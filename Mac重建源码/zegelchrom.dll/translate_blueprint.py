#!/usr/bin/env python3
"""Regenerate the two editable C includes from the fixed Windows source ZIP."""

import argparse
import csv
from hashlib import sha256
import json
from pathlib import Path
import re
from zipfile import ZipFile

BLUEPRINT = "63c4243b5d006c55ba9281886f6ca693a72e17c76e0b7d28567889ef560c90a3"
IMAGE_BASE = 0x180000000
ROUTINES = {
    0x1000: "resolve_gel_and_solutes",
    0x2410: "run_euch01",
    0x2470: "report_plot",
    0x35F0: "simulate_chromatography",
    0x95E0: "run_uch01i",
    0xAEA0: "report_chromatography",
    0x11EE0: "report_summary",
    0x13F00: "run_zuch01",
}
CONSTANT_START, CONSTANT_END = 0x214E0, 0x21D88
DATA_START, DATA_END = 0x26000, 0x2AFB0
INITIALIZED_DATA_END = 0x29A18

# Intel dispatchers and libm functions replaced by native equivalents.
LOCAL_TARGETS = {
    0x14EF0: "fill_bytes",
    0x14FC0: "copy_bytes",
    0x1D6CA: "math_pow",
    0x1D6D0: "math_log",
    0x1D6D6: "math_exp",
    0x1D6DC: "math_pow_i64",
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

XMM = {f"XMM{i}" for i in range(16)}

CONDITIONS = {
    "JA": "!flags.carry && !flags.zero",
    "JBE": "flags.carry || flags.zero",
    "JC": "flags.carry",
    "JP": "flags.parity",
    "JNP": "!flags.parity",
    "JNS": "!flags.sign",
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
    "DMS_BLAPRU": 5, "DMS_IRRCHK": 4, "DMS_MSTAS1": 2,
    "FLSH_FLASH": 16, "PPMON_KVL": 8, "PPMON_VISCL": 5, "PPMON_VOLL": 7,
    "SHS_CATLOC": 2, "SHS_LOCATS": 1, "SHS_TOTENT": 1, "SHS_TOTMAS": 1,
    "UU_BALMAS": 4, "UU_BPSBAL": 7, "UU_STAT01": 3, "UU_SUMERR": 3,
    "UU_VLFLOW": 1, "ZMTH_ARCONS": 1,
    "ZREP_PLFILE": 19, "ZREP_PLLOGN": 11, "ZREP_PLEXEC": 32, "ZREP_PLTITL": 1,
    "ZREP_RCONV1": 3, "ZREP_SUMVEC": 4,
    "for_write_int_fmt": 1, "for_write_seq_fmt": 2,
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
        if CONSTANT_START <= rva < CONSTANT_END:
            return f"(uintptr_t)((const unsigned char *)constant_data + 0x{rva - CONSTANT_START:x})"
        if DATA_START <= rva < DATA_END:
            return f"(uintptr_t)(module_data + 0x{rva - DATA_START:x})"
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
    if operand in XMM:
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
    if operand in XMM:
        return f"r->{operand.lower()}.low = {value};"
    bits, expression = memory(operand)
    return f"write_word({address(expression)}, {value}, {(bits or inferred) // 8});"


def size(operand):
    if operand in REGISTERS:
        return REGISTERS[operand][1]
    if operand in XMM:
        return 64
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
        if target in LOCAL_TARGETS:
            return [f"{LOCAL_TARGETS[target]}(r);"]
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
    import_name = None
    if arg and (region := memory(arg)) and re.fullmatch(r"0x1800[0-9a-f]{5}", region[1]):
        import_name = iat.get(int(region[1], 16) - IMAGE_BASE)
    if import_name:
        if op == "MOV" and size(dst) == 64:
            return [f'if (!host_data("{import_name}", &r->{REGISTERS[dst][0]}))',
                    "    return false;"]
        if op == "ADD" and size(dst) == 64:
            return ["{", "    uint64_t data_address;",
                    f'    if (!host_data("{import_name}", &data_address))',
                    "        return false;",
                    f"    flags = add_flags({read(dst)}, data_address, 64);",
                    f"    {write(dst, f'{read(dst)} + data_address')}", "}"]
        raise ValueError(f"unexpected import operand at {row['rva']}")
    if op == "MOV":
        return [write(dst, read(arg, size(dst)), size(arg))]
    if op == "MOVZX":
        return [write(dst, read(arg))]
    if op in {"MOVAPS", "MOVAPD", "MOVUPD", "MOVUPS"}:
        if dst in XMM:
            vector = f"r->{arg.lower()}" if arg in XMM else f"read_vector({address(memory(arg)[1])})"
            return [f"r->{dst.lower()} = {vector};"]
        return [f"write_vector({address(memory(dst)[1])}, r->{arg.lower()});"]
    if op in {"MOVSD", "MOVLPD"}:
        result = [write(dst, read(arg), 64)]
        if op == "MOVSD" and dst in XMM and memory(arg):
            result += [f"r->{dst.lower()}.high = 0;"]
        return result
    if op in {"XORPD", "XORPS", "ANDPD"}:
        operator = "&" if op == "ANDPD" else "^"
        if arg in XMM:
            return [f"r->{dst.lower()}.low {operator}= r->{arg.lower()}.low;",
                    f"r->{dst.lower()}.high {operator}= r->{arg.lower()}.high;"]
        expression = address(memory(arg)[1])
        return ["{", f"    Vector128 source = read_vector({expression});",
                f"    r->{dst.lower()}.low {operator}= source.low;",
                f"    r->{dst.lower()}.high {operator}= source.high;", "}"]
    if op == "UNPCKLPD" and arg in XMM:
        return [f"r->{dst.lower()}.high = r->{arg.lower()}.low;"]
    if op in {"ADDSD", "MULSD", "SUBSD", "DIVSD"}:
        sign = {"ADDSD": "+", "MULSD": "*", "SUBSD": "-", "DIVSD": "/"}[op]
        return [write(dst, f"double_bits(read_double({read(dst)}) {sign} "
                           f"read_double({read(arg)}))")]
    if op in {"MAXSD", "MINSD"}:
        operator = ">" if op == "MAXSD" else "<"
        return [f"if (!(read_double({read(dst)}) {operator} read_double({read(arg)})))",
                f"    {write(dst, read(arg))}"]
    if op == "SQRTSD":
        return [write(dst, f"double_bits(sqrt(read_double({read(arg)})))")]
    if op == "UCOMISD":
        return [f"flags = compare_double(read_double({read(dst)}), read_double({read(arg)}));"]
    if op == "CVTSI2SD" and size(arg) == 64:
        return [write(dst, f"double_bits((double)(int64_t){read(arg)})")]
    if op == "CVTTSD2SI" and size(dst) == 64:
        return [write(dst, f"truncate_to_word(read_double({read(arg)}))")]
    if op.startswith("SET"):
        return [write(dst, CONDITIONS["J" + op[3:]])]
    if op.startswith("CMOV"):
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
    if op == "NEG":
        return [f"flags = subtract_flags(0, {left}, {bits});",
                write(dst, f"UINT64_C(0) - ({left})")]
    if op == "NOT":
        return [write(dst, f"~({left})")]
    if op == "SBB":
        return ["{", "    uint64_t borrow = flags.carry;",
                f"    flags = subtract_borrow_flags({left}, {right}, {bits}, borrow);",
                f"    {write(dst, f'({left}) - ({right}) - borrow')}", "}"]
    if op in {"IMUL", "MUL"} and bits == 64:
        if arg is None:
            signed = "true" if op == "IMUL" else "false"
            return [f"flags = multiply_accumulator(r, {left}, {signed});"]
        return [f"flags = multiply_flags({left}, {right});",
                write(dst, f"({left}) * ({right})")]
    if op in {"SHL", "SHR", "SAR", "SHLD"} and bits == 64:
        shift = int(values[-1], 0)
        if not 0 < shift < 64:
            raise ValueError(row)
        if op in {"SHL", "SHLD"}:
            carry = f"({left} >> {64 - shift}) & 1"
            result = f"{left} << {shift}"
            if op == "SHLD":
                result = f"({result}) | ({right} >> {64 - shift})"
        else:
            carry = f"({left} >> {shift - 1}) & 1"
            result = f"{left} >> {shift}" if op == "SHR" else f"(uint64_t)((int64_t){left} >> {shift})"
        return ["{", f"    bool carry = ({carry}) != 0;", f"    {write(dst, result)}",
                f"    flags = logic_flags({read(dst)}, {bits});", "    flags.carry = carry;",
                "}"]
    raise ValueError(f"unsupported instruction at {row['rva']}: {row['instruction']}")


def c_text(data):
    return '"' + "".join(
        chr(byte) if 32 <= byte <= 126 and byte not in (34, 92)
        else {34: r'\"', 92: r'\\'}.get(byte, f"\\{byte:03o}")
        for byte in data
    ) + '"'


def emit_data(archive):
    lines = [
        "/* Generated by translate_blueprint.py from chromatography constants and",
        "   data records. RVAs preserve the layout used by the business routines. */",
        "_Alignas(16) static const uint64_t constant_data[] = {",
    ]
    rdata = archive.read("pe-data/rdata.bin")
    for rva in range(CONSTANT_START, CONSTANT_END, 8):
        bits = int.from_bytes(rdata[rva - 0x21000:rva - 0x21000 + 8], "little")
        lines.append(f"    {unsigned(bits)}, /* {rva:x} */")
    lines.extend([
        "};", "",
        f"_Alignas(16) static unsigned char module_data[0x{DATA_END - DATA_START:x}];",
        "",
        "static void initialize_business_data(void)",
        "{",
        "    /* Record control words and fixed-width text remain adjacent for Fortran. */",
    ])
    raw = archive.read("pe-data/data.bin")
    limit = INITIALIZED_DATA_END - DATA_START
    for offset in range(0, limit, 24):
        chunk = raw[offset:min(offset + 24, limit)].rstrip(b"\0")
        if chunk:
            lines.append(f"    memcpy(module_data + 0x{offset:04x}, {c_text(chunk)}, {len(chunk)});")
    lines.extend(["}", ""])
    return "\n".join(lines)


def read_blueprint(archive):
    readback = json.loads(archive.read("evidence/pe-analysis.json"))
    imports = {entry["iat_rva"]: entry["name"] for entry in readback["imports"]}
    assembly = archive.read("zegelchrom.dll.s").decode().replace("\r\n", "\n")
    rows = list(csv.DictReader(archive.read("evidence/listing.tsv").decode().splitlines(),
                               delimiter="\t"))
    refs = csv.DictReader(archive.read("evidence/references.tsv").decode().splitlines(),
                          delimiter="\t")
    thunks = {}
    for ref in refs:
        if re.fullmatch("[0-9a-f]+", ref["dst_rva"]):
            src, dst = int(ref["src_rva"], 16), int(ref["dst_rva"], 16)
            if 0x1d53e <= src <= 0x1d6dc and dst in imports:
                thunks[src] = imports[dst]
    windows_code = {}
    for match in re.finditer(r"# RVA ([0-9a-f]+)\s+([0-9a-f ]+)$", assembly, re.M):
        offset = int(match[1], 16)
        for index, byte in enumerate(bytes.fromhex(match[2])):
            if offset + index in windows_code:
                raise ValueError("overlapping Windows assembly rows")
            windows_code[offset + index] = byte
    # Relative table operands are encoded independently from instruction comments.
    for match in re.finditer(
        r"^data_([0-9a-f]+):\n +\.quad \(code_start\+0x([0-9a-f]+)\)-rva_([0-9a-f]+)$",
        assembly, re.M
    ):
        offset, base, target = (int(part, 16) for part in match.groups())
        data = (0x1000 + base - target).to_bytes(8, "little", signed=True)
        for index, byte in enumerate(data):
            if offset + index in windows_code:
                raise ValueError("overlapping Windows table rows")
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
