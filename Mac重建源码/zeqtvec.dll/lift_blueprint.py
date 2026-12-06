#!/usr/bin/env python3
"""Regenerate the C bodies for the two dense entry points from the fixed ZIP.

The emitted C consists of native loads, arithmetic, and direct control flow.
Register spelling and original RVAs make it possible to audit individual
operations against the accepted assembly. No decoder runs in the library.
"""
import argparse
from hashlib import sha256
from pathlib import Path
import re
from zipfile import ZipFile


BLUEPRINT_SHA256 = "e8d6d35bd6adda02ea1b29fc21bbabec7986508e29677fb3419cc99c2d798ff1"
INSTRUCTION = re.compile(r"^\s+([^#\n]+?)\s+# RVA ([0-9a-f]+)  ([0-9a-f]+)$", re.M)
REGISTER = {}
for stem in ("a", "b", "c", "d", "si", "di", "bp"):
    tail = stem + "x" if len(stem) == 1 else stem
    REGISTER.update({f"r{tail}": (f"r{tail}", 64), f"e{tail}": (f"r{tail}", 32),
                     f"{stem}l": (f"r{tail}", 8)})
for number in range(8, 16):
    stem = f"r{number}"
    REGISTER.update({stem: (stem, 64), stem + "d": (stem, 32), stem + "b": (stem, 8)})
REGISTER["rsp"] = ("rsp", 64)

CONDITION = {
    "e": "flags.zero", "ne": "!flags.zero", "a": "!flags.carry && !flags.zero",
    "ae": "!flags.carry", "b": "flags.carry", "be": "flags.carry || flags.zero",
    "p": "flags.parity", "np": "!flags.parity", "l": "flags.sign != flags.overflow",
    "le": "flags.zero || flags.sign != flags.overflow",
    "ge": "flags.sign == flags.overflow",
    "g": "!flags.zero && flags.sign == flags.overflow",
}

CALL_WORDS = {
    "UU_EOERR": 1, "UU_STAT01": 7, "DMS_BLKENT": 4, "SHS_LOCATS": 5, "SHS_HSINF": 9,
    "DMS_IRRCHK": 8, "for_write_int_fmt": 5, "DMS_ERRPRT": 1, "SHS_SMISS": 2,
    "SHS_SMIX": 9, "SHS_APSCPY": 3, "SHS_SDUMMY": 3, "UMOD_IUSRFL": 1,
    "DMS_ALLOCR": 3, "DMS_RCOPY": 3, "DMS_BLKEXT": 1, "DMS_MSTAS1": 6,
    "DMS_ATFREE": 1, "DMS_LOCATM": 4, "DMS_MBUFR": 1, "DMS_SUMOUT": 4,
    "UU_MODR01": 24, "ZREP_RPTHDR": 4, "for_write_seq_lis": 5,
    "for_write_seq_fmt": 6, "ZREP_RCONV1": 7, "for_write_seq_fmt_xmit": 3,
    "DMS_MSTAU": 1, "ZREP_MBUFS": 1, "QTV_USM05R": 19, "QTV_EUSM05": 4,
}

COMMENTS = {
    0x1085: "Reset scratch flags and select the report or simulation path.",
    0x118F: "Check the host run flag and enter the block.",
    0x1240: "Screen inlet heat streams against the first nonzero duty.",
    0x13F9: "Locate the output stream and obtain its vector storage.",
    0x16B1: "Obtain a dummy stream and its working-vector positions.",
    0x1743: "Search additional inlets for an eligible starting temperature.",
    0x18D6: "Apply the QTVEC customization flag and process the duty vector.",
    0x1A27: "Allocate working space and copy the vectors before editing.",
    0x2506: "Close the block, report its status, and free any working allocation.",
    0x261E: "Save report arguments and open the summary buffer.",
    0x26B2: "Set the report flag from the incoming block status.",
    0x27D6: "Dispatch the shared model report.",
    0x28B8: "Read the two initialized result positions and compare with RMISS.",
    0x2902: "Write the optional input report and convert the selected quantities.",
    0x2BF1: "Close report records and restore the summary buffer.",
}


def address(operand):
    expression = operand[operand.index("[") + 1:operand.index("]")]
    if expression.startswith("rip+"):
        symbol = expression[4:]
        if not symbol.startswith("rva_"):
            raise ValueError(f"unexpected literal address {operand}")
        rva = int(symbol[4:], 16)
        if 0x52F0 <= rva < 0x5398:
            return f"(word)(qtv_constants + 0x{rva - 0x52F0:x})"
        if 0x7000 <= rva < 0x7E88:
            return f"(word)(ctx->data + 0x{rva - 0x7000:x})"
        raise ValueError(f"literal address outside data ranges {operand}")
    if not re.fullmatch(r"(?:r(?:[a-z]{2}|[0-9]+))(?:[+*-](?:r(?:[a-z]{2}|[0-9]+)|0x[0-9a-f]+|[0-9]+))*",
                        expression, re.I):
        raise ValueError(f"unsupported address {operand}")
    return re.sub(r"([+*-])", r" \1 ", expression.lower())


def width(operand):
    if operand in REGISTER:
        return REGISTER[operand][1]
    return {"byte": 8, "word": 16, "dword": 32, "qword": 64}.get(operand.partition(" ")[0])


def read(operand, bits=64):
    if operand in REGISTER:
        name, size = REGISTER[operand]
        return name if size == 64 else f"(uint{size}_t){name}"
    if operand.startswith("xmm"):
        return f"{operand}.low"
    if "[rip+iat_" in operand:
        symbol = operand.split("iat_")[1][:-1]
        return f"(word)ctx->host.data[QTV_{symbol}].address"
    if "[" in operand:
        return f"load{bits}({address(operand)})"
    value = int(operand, 0) % (1 << bits)
    return f"UINT64_C(0x{value:x})" if value > 0x7FFFFFFF else str(value)


def write(operand, expression, bits=64):
    if operand in REGISTER:
        name, size = REGISTER[operand]
        if size == 64:
            return f"{name} = {expression};"
        if size == 32:
            return f"{name} = (uint32_t)({expression});"
        return f"{name} = with_low_byte({name}, {expression});"
    if operand.startswith("xmm"):
        return f"{operand}.low = {expression};"
    return f"store{bits}({address(operand)}, {expression});"


def call(target):
    arity = CALL_WORDS[target]
    words = ["rcx", "rdx", "r8", "r9"][:arity]
    words += [f"load64(rsp + 0x{0x20 + index * 8:x})" for index in range(max(0, arity - 4))]
    if target == "QTV_EUSM05":
        return "dispatch_status(ctx, (int64_t *)rcx, rdx, r8, r9);"
    lines = [", ".join(words[i:i + 4]) for i in range(0, len(words), 4)]
    prefix = "run_report(ctx, " if target == "QTV_USM05R" else f"rax = host_call(ctx, QTV_{target.upper()}, "
    if len(lines) == 1:
        return prefix + "(const word[]){" + lines[0] + "}" + (");" if target == "QTV_USM05R" else f", {arity});")
    return (prefix + "(const word[]){\n        " + ",\n        ".join(lines) +
            "\n    }" + (");" if target == "QTV_USM05R" else f", {arity});"))


def emit(instruction):
    op, _, arguments = instruction.partition(" ")
    operands = arguments.split(", ")
    first = operands[0]
    second = operands[1] if len(operands) > 1 else ""
    bits = width(first) or (width(second) if second else None) or 64
    if op == "mov":
        return write(first, read(second, bits), bits)
    if op == "movzx":
        return write(first, read(second, width(second)))
    if op == "lea":
        return write(first, address(second))
    if op in ("movsd", "movlpd"):
        if first.startswith("xmm") and "[" in second:
            return f"{first} = (vector){{{read(second)}, 0}};"
        return write(first, read(second))
    if op in ("movaps", "movapd", "movups", "movupd"):
        if "[" in first:
            return f"store_vector({address(first)}, {second});"
        return f"{first} = " + (f"load_vector({address(second)});" if "[" in second else second + ";")
    if op in ("xorpd", "xorps", "andpd"):
        value = f"load_vector({address(second)})" if "[" in second else second
        return f"{first} = {'vector_and' if op == 'andpd' else 'vector_xor'}({first}, {value});"
    if op in ("addsd", "subsd", "mulsd"):
        operator = {"addsd": "+", "subsd": "-", "mulsd": "*"}[op]
        return write(first, f"double_bits(as_double({read(first)}) {operator} as_double({read(second)}))")
    if op == "cvtsi2sd":
        return write(first, f"double_bits((double)(int{width(second)}_t){read(second)})")
    if op == "ucomisd":
        return f"flags = compare_double({read(first)}, {read(second)});"
    if op in ("cmp", "test"):
        function = "compare_integer" if op == "cmp" else "test_integer"
        return f"flags = {function}({read(first, bits)}, {read(second, bits)}, {bits});"
    if op in ("add", "sub", "inc", "dec", "neg", "and", "or", "xor"):
        a = "0" if op == "neg" else read(first, bits)
        b = ("1" if op in ("inc", "dec") else read(first, bits) if op == "neg"
             else read(second, bits))
        operator = {"add": "+", "inc": "+", "sub": "-", "dec": "-", "neg": "-",
                    "and": "&", "or": "|", "xor": "^"}[op]
        update = (f"arithmetic_flags(a, b, result, {bits}, {'true' if operator == '+' else 'false'})"
                  if operator in "+-" else f"test_integer(result, result, {bits})")
        save = "\n        bool carry = flags.carry;" if op in ("inc", "dec") else ""
        restore = "\n        flags.carry = carry;" if save else ""
        return ("{\n" + f"        word a = {a};\n        word b = {b};\n        word result = a {operator} b;"
                + save + f"\n        flags = {update};" + restore +
                f"\n        {write(first, 'result', bits)}\n    }}")
    if op.startswith("set"):
        return write(first, f"({CONDITION[op[3:]]})")
    if op == "cmovg":
        return f"if ({CONDITION['g']}) {write(first, read(second))}"
    if op == "jmp":
        return f"goto at_{first[4:]};"
    if op.startswith("j"):
        return f"if ({CONDITION[op[1:]]}) goto at_{first[4:]};"
    if op == "call":
        return call(first)
    if op == "nop" or (op == ".byte" and " nop " in instruction):
        return ";"
    if op == "ret":
        return "return;"
    raise ValueError(f"unsupported instruction {instruction}")


def function(instructions, name, start, stop, frame, argc, first, last, continuation_end=None):
    body = [(rva, ins) for rva, ins in instructions.items() if first <= rva <= last or rva == stop]
    assert all(re.match(r"push |sub rsp,|movap[ds] ", ins)
               for rva, ins in instructions.items() if start <= rva < first)
    assert all(re.match(r"pop |add rsp,|movaps ", ins)
               for rva, ins in instructions.items() if last < rva < stop)
    if continuation_end is not None:
        body.extend((rva, ins) for rva, ins in instructions.items() if stop < rva <= continuation_end)
    branch_targets = {int(ins.split("rva_")[1], 16) for _, ins in body if ins[0] == "j"}
    # The original frame epilogue can be a branch target. Control then returns.
    epilogue_targets = {rva for rva in branch_targets if last < rva < stop}
    general = sorted({REGISTER[reg][0] for _, ins in body
                      for reg in re.findall(r"\b[a-z0-9]+\b", ins) if reg in REGISTER} - {"rsp"})
    vectors = sorted({reg for _, ins in body for reg in re.findall(r"\bxmm\d+\b", ins)})
    lines = [f"static void {name}(qtv_context *ctx, const word args[{argc}])", "{",
             f"    _Alignas(16) unsigned char frame[0x{frame + 8 * argc + 8:x}] = {{0}};",
             "    const word rsp = (word)frame;",
             f"    seed_stack(rsp + 0x{frame:x}, args, {argc});",
             "    word rcx = args[0], rdx = args[1], r8 = args[2], r9 = args[3];"]
    work = [reg for reg in general if reg not in {"rcx", "rdx", "r8", "r9"}]
    for index in range(0, len(work), 4):
        lines.append("    word " + ", ".join(f"{reg} = 0" for reg in work[index:index + 4]) + ";")
    for index in range(0, len(vectors), 4):
        lines.append("    vector " + ", ".join(f"{reg} = {{0}}" for reg in vectors[index:index + 4]) + ";")
    lines.append("    condition_flags flags = {0};")
    for rva, instruction in body:
        if rva in COMMENTS:
            lines.extend(["", f"    /* {COMMENTS[rva]} */"])
        if rva == stop:
            lines.extend(f"at_{target:x}:" for target in sorted(epilogue_targets))
        if rva in branch_targets:
            lines.append(f"at_{rva:x}:")
        lines.append("    " + emit(instruction) + f"  /* {rva:04x} */")
    return "\n".join(lines + ["}", ""])


def bytes_array(declaration, data):
    lines = ["    " + ", ".join(f"0x{value:02x}" for value in data[index:index + 16]) + ","
             for index in range(0, len(data), 16)]
    return "\n".join([declaration + " = {", *lines, "};", ""])


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("blueprint_zip", type=Path)
    parser.add_argument("output_dir", type=Path)
    args = parser.parse_args()
    if sha256(args.blueprint_zip.read_bytes()).hexdigest() != BLUEPRINT_SHA256:
        raise SystemExit("unexpected blueprint ZIP fingerprint")
    with ZipFile(args.blueprint_zip) as archive:
        assembly = archive.read("zeqtvec.dll.s").decode().replace("\r\n", "\n")
        rdata = archive.read("pe-data/rdata.bin")
        data = archive.read("pe-data/data.bin")
    instructions = {int(rva, 16): re.sub(r"^\{\w+\}\s*", "", ins.strip())
                    for ins, rva, _ in INSTRUCTION.findall(assembly)}
    banner = "/* Generated by lift_blueprint.py. Original image-relative addresses are in hex. */\n"
    # The original simulation routine branches to instructions after its return.
    output = banner + function(instructions, "run_simulation", 0x1060, 0x25B5, 0x208, 21,
                               0x1085, 0x258D, continuation_end=0x25D4) + "\n"
    output += function(instructions, "run_report", 0x25E0, 0x2C8D, 0x218, 19, 0x261E, 0x2C4A)
    constants = bytes_array("_Alignas(16) static const unsigned char qtv_constants[]", rdata[0x2F0:0x398])
    initial = bytes_array("static const unsigned char qtv_initial_data[]", data[:0xA88])
    args.output_dir.mkdir(parents=True, exist_ok=True)
    (args.output_dir / "qtv_entries.inc").write_text(output, encoding="utf-8")
    (args.output_dir / "qtv_data.inc").write_text(banner + constants + "\n" + initial, encoding="utf-8")


if __name__ == "__main__":
    main()
