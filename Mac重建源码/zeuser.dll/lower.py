"""Statically lower the fixed ZEUSER business instructions to C for Apple clang."""

from pathlib import Path
import re
import sys

from business_data import DATA_END, DATA_START, OUTLET_FLASH_TABLE_RVA, OUTLET_FLASH_TARGETS, initial_data


REGISTER_FAMILIES = (
    ("rax", "eax", "ax", "al"), ("rbx", "ebx", "bx", "bl"),
    ("rcx", "ecx", "cx", "cl"), ("rdx", "edx", "dx", "dl"),
    ("rsi", "esi", "si", "sil"), ("rdi", "edi", "di", "dil"),
    ("rbp", "ebp", "bp", "bpl"), ("rsp", "esp", "sp", "spl"),
    *((f"r{n}", f"r{n}d", f"r{n}w", f"r{n}b") for n in range(8, 16)),
)
REGISTERS = {
    alias: (family[0], width)
    for family in REGISTER_FAMILIES
    for alias, width in zip(family, (64, 32, 16, 8), strict=True)
}
WIDTHS = {"byte": 8, "word": 16, "dword": 32, "qword": 64, "xmmword": 128}
CONDITIONS = {
    "e": "flags.zero", "ne": "!flags.zero",
    "l": "flags.sign != flags.overflow", "ge": "flags.sign == flags.overflow",
    "le": "flags.zero || flags.sign != flags.overflow",
    "g": "!flags.zero && flags.sign == flags.overflow",
    "a": "!flags.carry && !flags.zero", "ae": "!flags.carry",
    "b": "flags.carry", "be": "flags.carry || flags.zero",
    "s": "flags.sign", "ns": "!flags.sign",
}
ENTRIES = {"USR1_EUSER": 0x1000, "USR1_USERI": 0x1210, "USR1_IUSER": 0x3B70,
           "report_user": 0x3D00, "report_summary": 0x4DC0}
INTERNAL = {"rva_3d00": "report_user", "rva_4dc0": "report_summary", "USR1_EUSER": "USR1_EUSER"}


def integer(token):
    return int(token, 0)


def literal(value):
    return f"UINT64_C(0x{value % (1 << 64):x})"


def operand_width(operand):
    if operand in REGISTERS:
        return REGISTERS[operand][1]
    if re.fullmatch(r"xmm[0-9]+", operand):
        return 128
    return WIDTHS.get(operand.split()[0])


def address(operand):
    match = re.fullmatch(r"(?:\w+ ptr )?\[([\w+*\-]+)\]", operand)
    if match is None:
        raise ValueError(f"invalid memory operand {operand}")
    expr = match[1]
    rva = re.fullmatch(r"rip\+rva_([0-9a-f]+)", expr)
    if rva:
        at = int(rva[1], 16)
        if not DATA_START <= at < DATA_END:
            raise ValueError(f"address outside business data {operand}")
        return f"(uintptr_t)(context->data + 0x{at - DATA_START:x})"
    terms = []
    for raw_term in re.findall(r"[+-]?[^+-]+", expr):
        term = raw_term.lstrip("+-")
        register, sep, scale = term.partition("*")
        if register in REGISTERS and REGISTERS[register][1] == 64:
            val = f"gpr.{register}"
            if sep:
                if integer(scale) not in (1, 2, 4, 8):
                    raise ValueError(f"invalid scale {scale}")
                val += f" * {scale}"
        elif not sep:
            val = literal(integer(register))
        else:
            raise ValueError(f"invalid address term {term}")
        terms.append(("- " if raw_term.startswith("-") else "+ " if terms else "") + val)
    return " ".join(terms)


def read(operand, width):
    if operand in REGISTERS:
        reg, bits = REGISTERS[operand]
        if width != bits:
            raise ValueError(f"read width mismatch for {operand}")
        return f"gpr.{reg}" if bits == 64 else f"(uint{bits}_t)gpr.{reg}"
    if "[" in operand:
        return f"load{width}({address(operand)})"
    if re.fullmatch("xmm[0-9]+", operand):
        return operand
    return literal(integer(operand))


def write(operand, width, value):
    if operand in REGISTERS:
        reg, bits = REGISTERS[operand]
        if width != bits:
            raise ValueError(f"write width mismatch for {operand}")
        if bits < 32:
            preserve = literal(~((1 << bits) - 1))
            return f"gpr.{reg} = (gpr.{reg} & {preserve}) | (uint{bits}_t)({value});"
        return f"gpr.{reg} = (uint{bits}_t)({value});"
    if "[" in operand:
        return f"store{width}({address(operand)}, {value});"
    if width == 128 and re.fullmatch("xmm[0-9]+", operand):
        return f"{operand} = {value};"
    raise ValueError(f"invalid destination {operand}")


def vector_low(operand):
    return f"{operand}.low" if re.fullmatch(r"xmm[0-9]+", operand) else read(operand, 64)


def lower(rva, instruction, imports, switch):
    opcode, _, tail = instruction.partition(" ")
    args = tail.split(", ") if tail else []
    a = args[0] if args else ""
    b = args[1] if len(args) > 1 else ""
    if opcode == "nop" or (opcode == "xchg" and a == b == "ax"):
        return []
    if opcode == "ret":
        return ["return ZEU_OK;"]
    if rva == 0x32A0 and opcode == "jmp" and a == "rax":
        cases = [f"case 0x{target:x}: goto rva_{target:x};" for target in switch]
        return [f"switch (gpr.rax - (uintptr_t)(context->data + 0x{OUTLET_FLASH_TABLE_RVA - DATA_START:x}) + UINT64_C(0x{OUTLET_FLASH_TABLE_RVA:x})) {{",
                *cases, "default: return report(ZEU_INVALID_BRANCH, ZEU_SYMBOL_NONE, 0x32a0, error);", "}"]
    if opcode == "jmp":
        return [f"goto {a};"]
    if opcode.startswith("j"):
        return [f"if ({CONDITIONS[opcode[1:]]}) goto {a};"]
    if opcode.startswith("set"):
        return [write(a, 8, f"({CONDITIONS[opcode[3:]]})")]
    if opcode.startswith("cmov"):
        width = operand_width(a)
        return [f"if ({CONDITIONS[opcode[4:]]}) {{ {write(a, width, read(b, width))} }}"]
    if opcode == "call":
        if a == "rva_4f90":
            return ["memcpy((void *)gpr.rcx, (const void *)gpr.rdx, gpr.r8);",
                    "gpr.rax = gpr.rcx;"]
        if a in INTERNAL:
            return ["gpr.rsp -= 8;",
                    f"status = run_{INTERNAL[a]}(context, execution, error);",
                    "gpr.rsp += 8;",
                    "if (status != ZEU_OK) return status;"]
        kind, count = imports[a]
        if kind != "FUNCTION":
            raise ValueError(f"unexpected data call {a}")
        return [f"status = dispatch(context, ZEU_SYMBOL_{a}, {count}, 0x{rva:x}, &execution->gpr, error);",
                "if (status != ZEU_OK) return status;"]
    if opcode == "push":
        return ["gpr.rsp -= 8;", f"store64(gpr.rsp, {read(a, 64)});"]
    if opcode == "pop":
        return [write(a, 64, "load64(gpr.rsp)"), "gpr.rsp += 8;"]
    if opcode == "lea":
        return [write(a, 64, address(b))]
    if opcode in ("mov", "movabs", "movzx", "movsxd"):
        iat = re.fullmatch(r"\[rip\+iat_(\w+)\]", b)
        if iat:
            symbol = iat[1]
            if imports[symbol][0] != "DATA" or operand_width(a) != 64:
                raise ValueError(f"unexpected IAT read {b}")
            return [f"status = get_data(context, ZEU_SYMBOL_{symbol}, 0x{rva:x}, &gpr.{a}, error);",
                    "if (status != ZEU_OK) return status;"]
        width = operand_width(a) or operand_width(b)
        if opcode == "movsxd":
            return [write(a, 64, f"(int64_t)(int32_t){read(b, 32)}")]
        origin_width = operand_width(b) if opcode == "movzx" else width
        return [write(a, width, read(b, origin_width))]
    if opcode in ("movapd", "movupd", "movaps", "movups"):
        return [write(a, 128, read(b, 128))]
    if opcode == "movsd" and "[" in b:
        return [f"{a} = (Vector){{ .low = {read(b, 64)} }};"]
    if opcode == "movsd" and "[" in a:
        return [write(a, 64, f"{b}.low")]
    if opcode in ("xorpd", "andpd"):
        if opcode == "xorpd":
            return [f"{a}.low ^= {b}.low;", f"{a}.high ^= {b}.high;"]
        return [f"{a}.low &= ({read(b, 128)}).low;", f"{a}.high &= ({read(b, 128)}).high;"]
    if opcode in ("addsd", "subsd", "mulsd", "divsd"):
        operator = {"addsd": "+", "subsd": "-", "mulsd": "*", "divsd": "/"}[opcode]
        return [f"{a}.low = double_bits(bits_double({a}.low) {operator} bits_double({vector_low(b)}));"]
    if opcode == "ucomisd":
        right = read(b, 64) if "[" in b else f"{b}.low"
        return [f"flags = compare_double({a}.low, {right});"]
    if opcode == "imul":
        width = operand_width(a)
        if len(args) == 1 and width == 64:
            return [f"multiply_accumulator(&execution->gpr, &flags, {read(a, 64)});"]
        operands = [b, args[2]] if len(args) == 3 else [a, b]
        return [write(a, width, f"multiply(&flags, {read(operands[0], width)}, "
                                f"{read(operands[1], width)}, {width})")]
    if opcode in ("shr", "shl", "sar"):
        width = operand_width(a)
        count = integer(b) % (64 if width == 64 else 32)
        if count == 0:
            return []
        return [write(a, width, f"shift(&flags, {read(a, width)}, {count}, {width}, SHIFT_{opcode.upper()})")]
    if opcode in ("add", "sub", "cmp", "test", "xor", "or", "and", "inc", "dec", "neg"):
        width = operand_width(a) or operand_width(b)
        lhs = "0" if opcode == "neg" else read(a, width)
        rhs = {"neg": a, "inc": "1", "dec": "1"}.get(opcode, b)
        operation = f"alu(&flags, {lhs}, {read(rhs, width)}, {width}, OP_{'SUB' if opcode == 'neg' else opcode.upper()})"
        return [f"(void){operation};" if opcode in ("cmp", "test") else write(a, width, operation)]
    raise ValueError(f"unsupported business instruction: {instruction}")


def business_data(out):
    stream = ["static const unsigned char initial_data[DATA_SIZE] = {"]
    image = initial_data()
    for offset in range(0, len(image), 16):
        data = image[offset:offset + 16]
        if not any(data):
            continue
        values = ", ".join(f"0x{byte:02x}" for byte in data)
        stream.append(f"    [0x{offset:x}] = {values},")
    stream.append("};")
    (out / "initial_data.inc").write_text("\n".join(stream) + "\n")


def import_definitions(path):
    pattern = r'ZEU_(FUNCTION|DATA)\((\w+), "([^"]+)", (0x[0-9a-f]+)(?:, (\d+))?\)'
    imports = {}
    iat_addresses = set()
    for line in path.read_text().splitlines():
        line = line.strip()
        if not line or (line.startswith("/*") and line.endswith("*/")):
            continue
        match = re.fullmatch(pattern, line)
        if not match:
            raise ValueError(f"invalid import definition in {path.name}")
        kind, symbol, provider, address, count = match.groups()
        iat = int(address, 16)
        if (kind == "FUNCTION") != (count is not None) or symbol in imports or iat in iat_addresses:
            raise ValueError(f"invalid or duplicate import definition for {symbol}")
        imports[symbol] = (kind, provider, iat, int(count or 0))
        iat_addresses.add(iat)
    return imports


def business_code(source, out):
    imports = {symbol: (kind, count)
               for symbol, (kind, _, _, count) in import_definitions(source / "imports.inc").items()}
    functions = {}
    for line in (source / "business.asm").read_text().splitlines():
        if not line or line.startswith("#"):
            continue
        if line.endswith(":"):
            name = line[:-1]
            if name in functions:
                raise ValueError(f"duplicate export {name}")
            functions[name] = {}
            continue
        rva, instruction = line.split(maxsplit=1)
        rva = int(rva, 16)
        body = functions[name]
        if body and rva <= next(reversed(body)):
            raise ValueError(f"non-increasing RVA {rva:x}")
        body[rva] = instruction
    if set(functions) != set(ENTRIES):
        raise ValueError("unexpected set of exports")
    switch = tuple(OUTLET_FLASH_TARGETS.values())
    if tuple(OUTLET_FLASH_TARGETS) != (1, 2, 3, 4, 5) or len(set(switch)) != 5:
        raise ValueError("expected distinct USERI switch targets in specification order")

    signature = "(ZEU_Context *context, Execution *execution, ZEU_Error *error)"
    stream = [f"static ZEU_Status run_{name}{signature};" for name in functions]
    for name, body in functions.items():
        if next(iter(body)) != ENTRIES[name] or next(reversed(body.values())) != "ret":
            raise ValueError(f"unexpected start or end of {name}")
        targets = {int(match[1], 16) for instruction in body.values()
                   if (match := re.fullmatch(r"j\w+ rva_([0-9a-f]+)", instruction))}
        if name == "USR1_USERI":
            for rva, expected in [(0x3292, f"lea rcx, [rip+rva_{OUTLET_FLASH_TABLE_RVA:x}]"),
                                  (0x3299, "movsxd rax, [rcx+r15*4]"),
                                  (0x329d, "add rax, rcx"), (0x32a0, "jmp rax")]:
                if body.get(rva) != expected:
                    raise ValueError(f"unexpected indirect dispatch at {rva:x}")
            targets.update(switch)
        if targets - body.keys():
            raise ValueError(f"branch outside {name}")
        stream.extend(["", f"static ZEU_Status run_{name}{signature}", "{",
                       "    (void)execution;", "    (void)error;"])
        assembly = "\n".join(body.values())
        if "call " in assembly and name != "USR1_IUSER":
            stream.append("    ZEU_Status status;")
        stream.append("")
        for rva, instruction in body.items():
            try:
                statements = lower(rva, instruction, imports, switch)
            except (KeyError, ValueError, TypeError) as exc:
                raise ValueError(f"{name} RVA {rva:04x}: {instruction}: {exc}") from exc
            if rva in targets:
                stream.append(f"rva_{rva:04x}:")
            if statements:
                stream.append(f"    /* {rva:04x} {instruction} */")
                for statement in statements:
                    statement = re.sub(r"\bgpr\.", "execution->gpr.", statement)
                    statement = re.sub(r"\bflags\b", "execution->flags", statement)
                    statement = re.sub(r"\bxmm([0-9]+)\b", r"execution->vectors[\1]", statement)
                    stream.append(f"    {statement}")
        stream.extend(["}", ""])
    (out / "business.inc").write_text("\n".join(stream))


if __name__ == "__main__":
    root, output = (Path(arg) for arg in sys.argv[1:])
    business_data(output)
    business_code(root, output)
