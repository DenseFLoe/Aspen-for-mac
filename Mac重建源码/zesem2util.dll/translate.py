"""Lower the three fixed SEM2 business routines to C for the arm64 compiler."""

from pathlib import Path
import re
import sys

from business_data import DATA_END, DATA_START, FORMAT_CALL_WORDS, INITIAL_VALUES, WORKSPACE_START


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
    "a": "!flags.carry && !flags.zero", "p": "flags.parity", "np": "!flags.parity",
}
ENTRIES = {"SEM2_CHSMPR": 0x1000, "SEM2_ACSMPR": 0x35C0, "SEM2_ADVSEM": 0x3E50}


def integer(token):
    return int(token, 0)


def literal(value):
    if value in FORMAT_CALL_WORDS:
        return FORMAT_CALL_WORDS[value]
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
        if at in INITIAL_VALUES:
            name, _ = INITIAL_VALUES[at]
            return f"(uintptr_t)(context->data + DATA_{name})"
        if WORKSPACE_START <= at < DATA_END:
            return f"(uintptr_t)(context->data + 0x{at - DATA_START:x})"
        raise ValueError(f"unmapped business data {operand}")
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


def lower(rva, instruction, imports):
    opcode, _, tail = instruction.partition(" ")
    args = tail.split(", ") if tail else []
    a = args[0] if args else ""
    b = args[1] if len(args) > 1 else ""
    if opcode == "nop" or (opcode == "xchg" and a == b == "ax"):
        return []
    if opcode == "ret":
        return ["return SEM2_OK;"]
    if opcode == "jmp":
        return [f"goto {a};"]
    if opcode.startswith("j"):
        return [f"if ({CONDITIONS[opcode[1:]]}) goto {a};"]
    if opcode.startswith("set"):
        return [write(a, 8, f"({CONDITIONS[opcode[3:]]})")]
    if opcode == "call":
        kind, _, count = imports[a]
        if kind != "FUNCTION":
            raise ValueError(f"unexpected data call {a}")
        return [f"status = dispatch(context, SEM2_IMPORT_{a}, {count}, 0x{rva:x}, &gpr, error);",
                "if (status != SEM2_OK) return status;"]
    if opcode == "push":
        return ["gpr.rsp -= 8;", f"store64(gpr.rsp, {read(a, 64)});"]
    if opcode == "pop":
        return [write(a, 64, "load64(gpr.rsp)"), "gpr.rsp += 8;"]
    if opcode == "lea":
        return [write(a, 64, address(b))]
    if opcode in ("mov", "movabs", "movzx"):
        iat = re.fullmatch(r"\[rip\+iat_(\w+)\]", b)
        if iat:
            symbol = iat[1]
            if imports[symbol][0] != "DATA" or operand_width(a) != 64:
                raise ValueError(f"unexpected IAT read {b}")
            return [f"status = get_data(context, SEM2_IMPORT_{symbol}, 0x{rva:x}, &gpr.{a}, error);",
                    "if (status != SEM2_OK) return status;"]
        width = operand_width(a) or operand_width(b)
        origin_width = operand_width(b) if opcode == "movzx" else width
        return [write(a, width, read(b, origin_width))]
    if opcode in ("movapd", "movupd", "movaps", "movups"):
        return [write(a, 128, read(b, 128))]
    if opcode == "movsd" and "[" in b:
        return [f"{a} = (Vector){{ .low = {read(b, 64)} }};"]
    if opcode == "movsd" and "[" in a:
        return [write(a, 64, f"{b}.low")]
    if opcode == "xorpd":
        return [f"{a}.low ^= {b}.low;", f"{a}.high ^= {b}.high;"]
    if opcode == "ucomisd":
        right = read(b, 64) if "[" in b else f"{b}.low"
        return [f"flags = compare_double({a}.low, {right});"]
    if opcode == "imul":
        width = operand_width(a)
        operands = [b, args[2]] if len(args) == 3 else [a, b]
        return [write(a, width, f"multiply(&flags, {read(operands[0], width)}, "
                                f"{read(operands[1], width)}, {width})")]
    if opcode == "mul":
        return [f"multiply_rax(&gpr, &flags, {read(a, 64)});"]
    if opcode in ("shr", "shl"):
        width = operand_width(a)
        count = integer(b) % (64 if width == 64 else 32)
        if count == 0:
            return []
        return [write(a, width, f"shift(&flags, {read(a, width)}, {count}, {width}, {int(opcode == 'shr')})")]
    if opcode in ("add", "sub", "cmp", "test", "xor", "or", "inc", "dec"):
        width = operand_width(a) or operand_width(b)
        rhs = "1" if opcode in ("inc", "dec") else read(b, width)
        operation = f"alu(&flags, {read(a, width)}, {rhs}, {width}, OP_{opcode.upper()})"
        return [f"(void){operation};" if opcode in ("cmp", "test") else write(a, width, operation)]
    raise ValueError(f"unsupported business instruction: {instruction}")


def write_initial_data(out):
    offsets = ["enum {", f"    DATA_SIZE = 0x{DATA_END - DATA_START:x},"]
    stream = ["static const unsigned char initial_data[DATA_SIZE] = {"]
    names = set()
    previous_end = DATA_START
    for position, (name, data) in INITIAL_VALUES.items():
        if name in names or not previous_end <= position < position + len(data) <= WORKSPACE_START:
            raise ValueError(f"invalid or overlapping initial value {name} at {position:x}")
        names.add(name)
        offsets.append(f"    DATA_{name} = 0x{position - DATA_START:x},")
        stream.append(f"    [DATA_{name}] =")
        for first in range(0, len(data), 16):
            values = ", ".join(f"0x{byte:02x}" for byte in data[first:first + 16])
            stream.append(f"        {values},")
        previous_end = position + len(data)
    offsets.append("};")
    stream.append("};")
    call_words = [f"static const uint64_t {name} = UINT64_C(0x{value:x});"
                  for value, name in FORMAT_CALL_WORDS.items()]
    (out / "initial_data.inc").write_text("\n".join([*offsets, "", *call_words, "", *stream, ""]))


def read_imports(source):
    """Read the X-macro contract that also defines the C enum and metadata."""
    row = re.compile(r'(FUNCTION|DATA)\((\w+),\s*"([^"]+)"(?:,\s*([1-9]\d*))?\)')
    imports = {}
    header = (source / "sem2_imports.h").read_text().splitlines()
    start = header.index("#define SEM2_IMPORTS(FUNCTION, DATA) \\")
    for line in header[start + 1:]:
        text = line.strip()
        match = row.fullmatch(text.removesuffix("\\").rstrip())
        if not match:
            raise ValueError(f"invalid host import definition: {line}")
        kind, symbol, provider, count = match.groups()
        if symbol in imports or (kind == "FUNCTION") != (count is not None):
            raise ValueError(f"invalid host import contract for {symbol}")
        imports[symbol] = (kind, provider, int(count or 0))
        if not text.endswith("\\"):
            return imports
    raise ValueError("unterminated host import contract")


def business_code(source, out):
    imports = read_imports(source)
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
    stream = []
    for name, body in functions.items():
        if next(iter(body)) != ENTRIES[name] or next(reversed(body.values())) != "ret":
            raise ValueError(f"unexpected start or end of {name}")
        targets = {int(match[1], 16) for instruction in body.values()
                   if (match := re.fullmatch(r"j\w+ rva_([0-9a-f]+)", instruction))}
        if targets - body.keys():
            raise ValueError(f"branch outside {name}")
        stream.extend([
            f"static SEM2_Status run_{name}(SEM2_Context *context, const uintptr_t args[6], SEM2_Error *error)",
            "{", "    _Alignas(16) unsigned char frame[0x600] = {0};",
            "    Registers gpr = entry_registers(args, frame + 0x588);",
            "    Flags flags = {0};", "    SEM2_Status status;",
        ])
        for register in sorted(set(re.findall(r"\bxmm[0-9]+\b", "\n".join(body.values())))):
            stream.append(f"    Vector {register} = {{0}};")
        stream.append("")
        for rva, instruction in body.items():
            try:
                statements = lower(rva, instruction, imports)
            except (KeyError, ValueError, TypeError) as exc:
                raise ValueError(f"{name} RVA {rva:04x}: {instruction}: {exc}") from exc
            if rva in targets:
                stream.append(f"rva_{rva:04x}:")
            if statements:
                stream.append(f"    /* {rva:04x} {instruction} */")
                stream.extend(f"    {statement}" for statement in statements)
        stream.extend(["}", ""])
    (out / "business.inc").write_text("\n".join(stream))


if __name__ == "__main__":
    root, output = (Path(arg) for arg in sys.argv[1:])
    write_initial_data(output)
    business_code(root, output)
