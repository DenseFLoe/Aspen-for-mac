#!/usr/bin/env python3
"""Regenerate the two editable C includes from the fixed Windows source ZIP."""

import argparse
import csv
from hashlib import sha256
import json
from pathlib import Path
import re
from zipfile import ZipFile

BLUEPRINT = "58396a1547399039019ea168c725b257a9fe7dd4f385c4fcc1ed77580683cb0b"
IMAGE_BASE = 0x180000000
ROUTINES = {
    0x1000: "run_eusm03",
    0x1060: "run_usm03_streams",
    0x2000: "run_usm03i",
    0x2570: "run_zusm03",
    0x2690: "run_zusm03_streams",
}
WIDTHS = {"byte": 8, "word": 16, "dword": 32, "qword": 64, "xmmword": 128}
REGISTERS = {}
for root, names in {
    "rax": ("EAX", "AL"), "rbx": ("EBX", "BL"),
    "rcx": ("ECX", "CL"), "rdx": ("EDX", "DL"),
    "rsi": ("ESI", "SIL"), "rdi": ("EDI", "DIL"),
    "rbp": ("EBP", "BPL"), "rsp": ("ESP", "SPL"),
    **{f"r{i}": (f"R{i}D", f"R{i}B") for i in range(8, 16)},
}.items():
    REGISTERS.update({root.upper(): (root, 64), names[0]: (root, 32), names[1]: (root, 8)})

CONDITIONS = {
    "JA": "!flags.carry && !flags.zero",
    "JNC": "!flags.carry",
    "JS": "flags.sign",
    "JZ": "flags.zero",
    "JNZ": "!flags.zero",
    "JL": "flags.sign != flags.overflow",
    "JGE": "flags.sign == flags.overflow",
    "JLE": "flags.zero || flags.sign != flags.overflow",
    "JG": "!flags.zero && flags.sign == flags.overflow",
}

# Maximum stack words supplied by each original call site. Register words are
# always available separately. An import adapter chooses its own used slots.
STACK_WORDS = {
    "UU_STAT01": 3, "SHS_LOCATS": 1, "DMS_IRRCHK": 4, "for_write_int_fmt": 1,
    "IU_MAPPSD": 8, "UU_MODR01": 20, "DMS_BLAPRU": 5, "DMS_MSTAS1": 2,
    "UU_BALMAS": 4,
}


def unsigned(value):
    return f"UINT64_C(0x{value & ((1 << 64) - 1):x})"


def memory(operand):
    match = re.fullmatch(r"(?:(\w+) ptr )?\[(.*?)\]", operand)
    if match:
        return (WIDTHS.get(match[1]), match[2])
    return None


def address(expression):
    words = expression.split(" + ")
    if len(words) == 1 and words[0].startswith("0x18"):
        rva = int(words[0], 16) - IMAGE_BASE
        if 0x5350 <= rva < 0x5400:
            return f"(uintptr_t)(constant_data + 0x{rva - 0x5350:x})"
        if 0x7000 <= rva < 0x7928:
            return f"(uintptr_t)(module_data + 0x{rva - 0x7000:x})"
        raise ValueError(f"unhandled module reference {expression}")
    translated = []
    for term in words:
        register, *scale = term.split("*")
        if register in REGISTERS and REGISTERS[register][1] == 64:
            result = f"r->{REGISTERS[register][0]}"
            if scale:
                result += f" * {int(scale[0], 16)}"
            translated.append(result)
        elif not scale:
            value = int(term, 0)
            if translated and value < 0:
                translated[-1] += f" - 0x{-value:x}"
            else:
                translated.append(unsigned(value))
        else:
            raise ValueError(expression)
    return " + ".join(translated)


def read(operand, inferred=None):
    if operand in REGISTERS:
        reg, bits = REGISTERS[operand]
        return f"r->{reg}" if bits == 64 else f"(uint{bits}_t)r->{reg}"
    if operand in {"XMM0", "XMM6"}:
        return f"r->{operand.lower()}.low"
    if region := memory(operand):
        bits, expression = region
        return f"read_word({address(expression)}, {(bits or inferred) // 8})"
    return unsigned(int(operand, 0))


def write(operand, value, inferred=None):
    if operand in REGISTERS:
        reg, bits = REGISTERS[operand]
        if bits == 8:
            return f"r->{reg} = (r->{reg} & ~UINT64_C(0xff)) | (uint8_t)({value});"
        if bits == 32:
            return f"r->{reg} = (uint32_t)({value});"
        return f"r->{reg} = {value};"
    if operand in {"XMM0", "XMM6"}:
        return f"r->{operand.lower()}.low = {value};"
    bits, expression = memory(operand)
    return f"write_word({address(expression)}, {value}, {(bits or inferred) // 8});"


def size(operand):
    if operand in REGISTERS:
        return REGISTERS[operand][1]
    if region := memory(operand):
        return region[0]
    return None


def translate(row, iat, thunks):
    op, _, operands = row["instruction"].partition(" ")
    values = operands.split(",") if operands else []
    target = int(row["branch_targets"], 16) if row["branch_targets"] not in {"", "-"} else None

    if op == "NOP":
        return []
    if op == "RET":
        return ["return true;"]
    if op == "PUSH":
        return ["r->rsp -= 8;", write("[RSP]", read(values[0]), 64)]
    if op == "POP":
        return [write(values[0], read("[RSP]", 64)), "r->rsp += 8;"]
    if op == "CALL":
        if target in ROUTINES:
            return ["r->rsp -= 8;", f"if (!{ROUTINES[target]}(r))", "    return false;",
                    "r->rsp += 8;"]
        name = thunks[target]
        count = STACK_WORDS.get(name, 0)
        return [f'if (!host_routine(r, "{name}", 0x{row["rva"]}, {count}))',
                "    return false;"]
    if op == "JMP":
        return [f"goto at_{target:x};"]
    if op in CONDITIONS:
        return [f"if ({CONDITIONS[op]})", f"    goto at_{target:x};"]

    dst, *src = values
    arg = src[0] if src else None
    if op == "LEA":
        return [write(dst, address(memory(arg)[1]))]
    if op == "MOV":
        if region := memory(arg):
            expression = region[1]
            if expression.startswith("0x1800") and " + " not in expression:
                rva = int(expression, 16) - IMAGE_BASE
                if rva in iat:
                    return [f'if (!host_data("{iat[rva]}", &r->{REGISTERS[dst][0]}))',
                            "    return false;"]
        return [write(dst, read(arg, size(dst)), size(arg))]
    if op == "MOVZX":
        return [write(dst, read(arg))]
    if op in {"MOVAPS", "MOVAPD", "MOVUPD"}:
        if dst.startswith("XMM"):
            return [f"r->{dst.lower()} = read_vector({address(memory(arg)[1])});"]
        return [f"write_vector({address(memory(dst)[1])}, r->{arg.lower()});"]
    if op in {"MOVSD", "MOVLPD"}:
        result = [write(dst, read(arg), 64)]
        if op == "MOVSD" and dst.startswith("XMM") and memory(arg):
            result += [f"r->{dst.lower()}.high = 0;"]
        return result
    if op == "XORPD":
        return [f"r->{dst.lower()}.low ^= r->{arg.lower()}.low;",
                f"r->{dst.lower()}.high ^= r->{arg.lower()}.high;"]
    if op in {"ADDSD", "MULSD"}:
        sign = "+" if op == "ADDSD" else "*"
        return [write(dst, f"double_bits(read_double({read(dst)}) {sign} "
                           f"read_double({read(arg)}))")]
    if op == "UCOMISD":
        return [f"flags = compare_double(read_double({read(dst)}), read_double({read(arg)}));"]
    if op == "CVTTSD2SI":
        if size(dst) != 64:
            raise ValueError(row)
        return [write(dst, f"truncate_to_word(read_double({read(arg)}))")]
    if op in {"SETZ", "SETNZ"}:
        return [write(dst, CONDITIONS["J" + op[3:]])]
    if op in {"CMOVL", "CMOVZ", "CMOVNZ"}:
        return [f"if ({CONDITIONS['J' + op[4:]]})", f"    {write(dst, read(arg))}"]

    bits = size(dst)
    left = read(dst)
    right = read(arg, bits) if src else "1"
    if op == "TEST":
        return [f"flags = logic_flags(({left}) & ({right}), {bits});"]
    if op == "CMP":
        return [f"flags = subtract_flags({left}, {right}, {bits});"]
    if op in {"AND", "OR", "XOR"}:
        sign = {"AND": "&", "OR": "|", "XOR": "^"}[op]
        return [write(dst, f"({left}) {sign} ({right})"),
                f"flags = logic_flags({read(dst)}, {bits});"]
    if op in {"ADD", "SUB", "INC", "DEC"}:
        plus = op in {"ADD", "INC"}
        flag_function = "add_flags" if plus else "subtract_flags"
        sign = "+" if plus else "-"
        statements = [f"flags = {flag_function}({left}, {right}, {bits});",
                      write(dst, f"({left}) {sign} ({right})")]
        if op in {"INC", "DEC"}:
            statements = ["{", "    bool previous_carry = flags.carry;",
                          f"    {statements[0]}", "    flags.carry = previous_carry;",
                          f"    {statements[1]}", "}"]
        return statements
    if op == "SHL":
        shift = int(arg, 0)
        if bits != 64 or not 1 < shift < 64:
            raise ValueError(row)
        return ["{", f"    bool carry = (({left} >> {bits - shift}) & 1) != 0;",
                f"    {write(dst, f'{left} << {shift}')}",
                f"    flags = logic_flags({read(dst)}, {bits});",
                "    flags.carry = carry;", "}"]
    raise ValueError(f"unsupported instruction at {row['rva']}: {row['instruction']}")


def emit_data(archive):
    lines = ["/* Generated by translate_blueprint.py. Offsets retain the fixed PE layout. */"]
    for name, member, offset, length, capacity, qualifier in (
        ("constant_data", "rdata", 0x350, 0xb0, 0xb0, "const "),
        ("module_data", "data", 0, 0x540, 0x928, ""),
    ):
        raw = archive.read(f"pe-data/{member}.bin")
        lines.append(f"_Alignas(16) static {qualifier}unsigned char {name}[0x{capacity:x}] = {{")
        for start in range(offset, offset + length, 16):
            chunk = raw[start:start + 16]
            if any(chunk):
                values = ", ".join(f"0x{value:02x}" for value in chunk)
                lines.append(f"    [0x{start - offset:03x}] = {values},")
        lines.extend(["};", ""])
    return "\n".join(lines)


def read_blueprint(archive):
    readback = json.loads(archive.read("evidence/readback.json"))
    imports = {entry["iat_rva"]: entry["name"] for entry in readback["imports"]}
    assembly = archive.read("zeclchng.dll.s").decode().replace("\r\n", "\n")
    rows = list(csv.DictReader(archive.read("evidence/ghidra/listing.tsv").decode().splitlines(),
                               delimiter="\t"))
    refs = csv.DictReader(archive.read("evidence/ghidra/references.tsv").decode().splitlines(),
                          delimiter="\t")
    thunks = {}
    for ref in refs:
        if re.fullmatch("[0-9a-f]+", ref["dst_rva"]):
            src, dst = int(ref["src_rva"], 16), int(ref["dst_rva"], 16)
            if 0x3340 <= src <= 0x344e and dst in imports:
                thunks[src] = imports[dst]
    windows_code = {}
    for match in re.finditer(r"# RVA ([0-9a-f]+)\s+([0-9a-f ]+)$", assembly, re.M):
        offset = int(match[1], 16)
        for index, byte in enumerate(bytes.fromhex(match[2])):
            if offset + index in windows_code:
                raise ValueError("overlapping Windows assembly rows")
            windows_code[offset + index] = byte
    owners = {f"{owner:x}" for owner in ROUTINES}
    for row in rows:
        if row["owner"] not in owners:
            continue
        offset = int(row["rva"], 16)
        actual = bytes.fromhex(row["bytes"])
        if actual != bytes(windows_code[offset + index] for index in range(len(actual))):
            raise ValueError(f"assembly and listing differ at {offset:x}")
    return rows, imports, thunks, windows_code


def emit_code(rows, imports, thunks):
    lines = ["/* Generated by translate_blueprint.py. Comments refer to the fixed PE.",
             "   Each routine and branch is compiled to native ARM64 machine code. */", ""]
    for name in ROUTINES.values():
        lines.append(f"static bool {name}(Registers *r);")
    for owner, name in ROUTINES.items():
        body = [row for row in rows if row["owner"] == f"{owner:x}"]
        labels = {int(row["branch_targets"], 16) for row in body
                  if "JUMP" in row["flow"] and row["branch_targets"]}
        if not labels <= {int(row["rva"], 16) for row in body}:
            raise ValueError(f"branch outside {name}")
        for row, following in zip(body, body[1:]):
            if row["fallthrough"] not in {"", "-", following["rva"]}:
                raise ValueError(f"missing fallthrough after {row['rva']}")
        lines.extend(["", f"static bool {name}(Registers *r)", "{", "    Flags flags = {0};"])
        if not any(row["instruction"].split()[0] in CONDITIONS for row in body):
            lines.append("    (void)flags;")
        for row in body:
            if int(row["rva"], 16) in labels:
                lines.append(f'at_{row["rva"]}:')
            statements = translate(row, imports, thunks)
            if statements:
                lines.append(f'    /* {row["rva"]}  {row["instruction"]} */')
                lines.extend(f"    {statement}" for statement in statements)
        lines.append("}")
    return "\n".join(lines) + "\n"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("zip", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    if sha256(args.zip.read_bytes()).hexdigest() != BLUEPRINT:
        raise ValueError("Windows source ZIP SHA-256 mismatch")
    with ZipFile(args.zip) as archive:
        rows, imports, thunks, _ = read_blueprint(archive)
        data, code = emit_data(archive), emit_code(rows, imports, thunks)
    args.output.mkdir(parents=True, exist_ok=True)
    (args.output / "business_data.inc").write_text(data, encoding="utf-8")
    (args.output / "business_code.inc").write_text(code, encoding="utf-8")


if __name__ == "__main__":
    main()
