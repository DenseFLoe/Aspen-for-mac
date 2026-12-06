#!/usr/bin/env python3
"""Regenerate the two editable C includes from the fixed Windows source ZIP."""

import argparse
import csv
from hashlib import sha256
import json
from pathlib import Path
import re
import struct
from zipfile import ZipFile

BLUEPRINT = "db068bbec8945c62a1606864c1421e52661620db80cd90b97c01e82d747cfee5"
IMAGE_BASE = 0x180000000
ROUTINES = {
    0x1000: "dispatch_status",
    0x1060: "initialize_indices",
    0x1170: "calculate_wash",
    0x4540: "run_block",
    0x5920: "write_report",
    0x6c30: "publish_results",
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
    "JC": "flags.carry",
    "JBE": "flags.carry || flags.zero",
    "JP": "flags.parity",
    "JNP": "!flags.parity",
    "JS": "flags.sign",
    "JZ": "flags.zero",
    "JNZ": "!flags.zero",
    "JL": "flags.sign != flags.overflow",
    "JGE": "flags.sign == flags.overflow",
    "JLE": "flags.zero || flags.sign != flags.overflow",
    "JG": "!flags.zero && flags.sign == flags.overflow",
}

# Largest outgoing stack spans for the respective import, in 64-bit slots.
# A provider reads only the arguments defined by its signature and call site.
STACK_WORDS = {
    "UU_STAT01": 3, "DMS_IRRCHK": 4, "SHS_LOCATS": 1, "SHS_TOTMAS": 1,
    "for_write_int_fmt": 1, "for_write_seq_fmt": 2, "PPRO_MXPACK2": 21,
    "PPRO_SOLIDPOLYMER2": 3, "SHS_SMIX": 5, "SHS_SETP": 2, "FLSH_FLASH": 16,
    "SHS_TOTENT": 1, "ZMTH_ROOT1N": 1, "FLSH_STNPKP": 1, "ZSTR_PEQST1": 3,
    "UU_SMIXT": 15, "UU_HSLOAD": 8, "UU_GFLSKD": 2, "DMS_BLAPRU": 5,
    "DMS_MSTAS1": 2, "UU_BALMAS": 4, "UU_MODR01": 20, "ZREP_RCONV1": 3,
    "AFSETVAL": 1, "ZREP_SUMVEC": 4,
}

VECTORS = {f"XMM{i}" for i in (0, 1, 2, 3, 6, 7, 8)}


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
        if 0x104b0 <= rva <= 0x10700:
            return f"(uintptr_t)((const unsigned char *)&constants + 0x{rva - 0x104b0:x})"
        if 0x14000 <= rva < 0x15420:
            return f"(uintptr_t)((const unsigned char *)&report_data + 0x{rva - 0x14000:x})"
        if 0x15500 <= rva <= 0x17200:
            return f"(uintptr_t)(module_data + 0x{rva - 0x15500:x})"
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
    if operand in VECTORS:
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
    if operand in VECTORS:
        return f"r->{operand.lower()}.low = {value};"
    bits, expression = memory(operand)
    return f"write_word({address(expression)}, {value}, {(bits or inferred) // 8});"


def size(operand):
    if operand in VECTORS:
        return 64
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
        if target == 0xcc10:
            return ["if (!check_workspace(r))", "    return false;"]
        if target == 0x6e90:
            return ["r->rax = (uintptr_t)memmove((void *)(uintptr_t)r->rcx,",
                    "                                    (const void *)(uintptr_t)r->rdx, r->r8);"]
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
        if row["rva"] == "11d5":
            return ["r->rax = r->wash_components;"]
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
    if op in {"MOVAPS", "MOVAPD", "MOVUPS"}:
        if dst in VECTORS:
            vector = f"r->{arg.lower()}" if arg in VECTORS else (
                f"read_vector({address(memory(arg)[1])})")
            return [f"r->{dst.lower()} = {vector};"]
        return [f"write_vector({address(memory(dst)[1])}, r->{arg.lower()});"]
    if op in {"MOVSD", "MOVLPD"}:
        result = [write(dst, read(arg), 64)]
        if op == "MOVSD" and dst.startswith("XMM") and memory(arg):
            result += [f"r->{dst.lower()}.high = 0;"]
        return result
    if op in {"XORPD", "ANDPD"}:
        source = f"r->{arg.lower()}" if arg in VECTORS else (
            f"read_vector({address(memory(arg)[1])})")
        operator = "^" if op == "XORPD" else "&"
        return ["{", f"    Vector128 value = {source};",
                f"    r->{dst.lower()}.low {operator}= value.low;",
                f"    r->{dst.lower()}.high {operator}= value.high;", "}"]
    if op in {"ADDSD", "MULSD", "SUBSD", "DIVSD"}:
        sign = {"ADDSD": "+", "MULSD": "*", "SUBSD": "-", "DIVSD": "/"}[op]
        return [write(dst, f"double_bits(read_double({read(dst)}) {sign} "
                           f"read_double({read(arg)}))")]
    if op in {"MINSD", "MAXSD"}:
        operator = "<" if op == "MINSD" else ">"
        return ["{", f"    uint64_t left = {read(dst)}, right = {read(arg)};",
                f"    {write(dst, f'read_double(left) {operator} read_double(right) ? left : right')}",
                "}"]
    if op == "UCOMISD":
        return [f"flags = compare_double(read_double({read(dst)}), read_double({read(arg)}));"]
    if op == "CVTTSD2SI":
        if size(dst) != 64:
            raise ValueError(row)
        return [write(dst, f"truncate_to_word(read_double({read(arg)}))")]
    if op.startswith("SET"):
        return [write(dst, CONDITIONS["J" + op[3:]])]
    if op.startswith("CMOV"):
        return [f"if ({CONDITIONS['J' + op[4:]]})", f"    {write(dst, read(arg))}"]

    bits = size(dst)
    left = read(dst)
    if op == "NOT":
        return [write(dst, f"~({left})")]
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
    raise ValueError(f"unsupported instruction at {row['rva']}: {row['instruction']}")


def emit_data(archive):
    """Preserve the offsets of typed numeric and Fortran report fields."""
    lines = ["/* Generated by translate_blueprint.py from the business references.",
             "   Offsets retain the Fortran layout of the recovered tables. */", "",
             "#pragma clang diagnostic push",
             "#pragma clang diagnostic ignored \"-Wunterminated-string-initialization\"", ""]

    class Structure:
        def __init__(self, base, raw):
            self.base = base
            self.raw = raw
            self.end = base
            self.fields = []
            self.values = []

        def field(self, rva, name, kind, count):
            size, fmt = {"char": (1, "s"), "int64_t": (8, "q"), "uint64_t": (8, "Q"),
                         "uint32_t": (4, "I"), "double": (8, "d")}[kind]
            if self.end < rva:
                gap = self.raw[self.end - self.base:rva - self.base]
                if any(gap):
                    raise ValueError(f"nonzero padding at {self.end:x}")
                self.fields.append(f"    unsigned char padding_{self.end:x}[{rva - self.end}];")
            if rva < self.end or (rva - self.base) % size:
                raise ValueError(f"field misaligned at {rva:x}")
            self.end = rva + size * count
            data = self.raw[rva - self.base:self.end - self.base]
            if len(data) != size * count:
                raise ValueError(f"short data at {rva:x}")
            self.fields.append(f"    {kind} {name}[{count}];")
            if kind == "char":
                literal = json.dumps(data.rstrip(b"\0").decode("ascii"))
                literal = literal.replace(r"\u0000", r"\000")
                self.values.append(f"    .{name} = {literal},")
                return
            values = struct.unpack(f"<{count}{fmt}", data)
            render = {"d": float.hex, "q": str, "Q": lambda v: f"UINT64_C({v:#x})",
                      "I": lambda v: f"{v:#x}"}[fmt]
            self.values.append(f"    .{name} = {{")
            for start in range(0, len(values), 8):
                self.values.append("        " + ", ".join(map(render, values[start:start + 8])) + ",")
            self.values.append("    },")

        def emit(self, name):
            lines.extend(["_Alignas(16) static const struct {", *self.fields,
                          f"}} {name} = {{", *self.values, "};", ""])

    constants = Structure(0x10000, archive.read("pe-data/rdata.bin"))
    constants.end = constants.base = 0x104b0
    constants.raw = constants.raw[0x4b0:]
    for row in (
        (0x104b0, "status_length", "int64_t", 1),
        (0x104b8, "limits_and_scale", "double", 3),
        (0x104d0, "absolute_value_masks", "uint64_t", 2),
        (0x104e0, "temperature_conversion", "double", 2),
        (0x104f0, "sign_masks", "uint64_t", 2),
        (0x10500, "iteration_limit", "double", 1),
        (0x10510, "convergence_message", "char", 40),
        (0x10540, "failure_message", "char", 48),
        (0x10570, "iteration_message", "char", 24),
        (0x10588, "stream_constants", "int64_t", 10),
        (0x105d8, "iteration_constants", "double", 2),
        (0x105e8, "report_constants", "int64_t", 9),
        (0x10630, "bypass_fraction_field", "char", 48),
        (0x10660, "heat_duty_field", "char", 48),
        (0x10690, "calculated_duty_field", "char", 48),
        (0x106c0, "temperature_field", "char", 40),
        (0x106e8, "summary_constants", "int64_t", 4),
    ):
        constants.field(*row)
    constants.emit("constants")

    report = Structure(0x14000, archive.read("pe-data/data.bin"))
    report.field(0x14000, "status_codes", "int64_t", 10)
    for offset, end in (
        (0x4060, 0x4090), (0x40e8, 0x4130), (0x4170, 0x41b8), (0x41f8, 0x4270),
        (0x4280, 0x42c8), (0x4308, 0x4378), (0x4390, 0x43d0), (0x4418, 0x4478),
        (0x44a0, 0x4500), (0x4528, 0x4580), (0x45c0, 0x4630), (0x4640, 0x46b0),
    ):
        report.field(0x10000 + offset, f"message_{offset:x}_length", "int64_t", 1)
        report.field(0x10008 + offset, f"message_{offset:x}_text", "char", end - offset - 8)
    report.field(0x146c0, "wash_block_name", "char", 16)
    format_offsets = (
        0x46d0, 0x47c0, 0x4854, 0x4938, 0x4a1c, 0x4a5c, 0x4aac,
        0x4af8, 0x4b68, 0x4c0c, 0x4c74, 0x4cb8, 0x4d0c, 0x4d60,
    )
    for start, end in zip(format_offsets, format_offsets[1:]):
        report.field(start + 0x10000, f"format_{start:x}", "uint32_t", (end - start) // 4)
    report.field(0x14d60, "washer_entry_name", "char", 16)
    report.field(0x14d70, "format_4d70", "uint32_t", 20)
    report.field(0x14dc0, "block_report_constants", "int64_t", 4)
    report.field(0x14de0, "block_results_name", "char", 16)
    format_offsets = (
        0x4df0, 0x4e44, 0x4e98, 0x4eec, 0x4f40, 0x4f88, 0x4fb8, 0x5008,
        0x5058, 0x50a8, 0x50f8, 0x5154, 0x51a8, 0x51fc, 0x5250, 0x52a4,
        0x52ec, 0x5334, 0x5380,
    )
    for start, end in zip(format_offsets, format_offsets[1:]):
        report.field(start + 0x10000, f"format_{start:x}", "uint32_t", (end - start) // 4)
    report.field(0x15380, "summary_unit_indices", "int64_t", 4)
    report.field(0x153a0, "summary_flags", "int64_t", 4)
    report.field(0x153c0, "summary_columns", "char", 96)
    report.emit("report_data")
    lines.extend(["#pragma clang diagnostic pop", "",
                  "_Alignas(16) static unsigned char module_data[0x1d08];"])
    return "\n".join(lines) + "\n"


def read_blueprint(archive):
    readback = json.loads(archive.read("evidence/readback.json"))
    imports = {entry["iat_rva"]: entry["name"] for entry in readback["imports"]}
    assembly = archive.read("zeswash.dll.s").decode().replace("\r\n", "\n")
    rows = list(csv.DictReader(archive.read("evidence/ghidra/listing.tsv").decode().splitlines(),
                               delimiter="\t"))
    refs = csv.DictReader(archive.read("evidence/ghidra/references.tsv").decode().splitlines(),
                          delimiter="\t")
    thunks = {}
    for ref in refs:
        if re.fullmatch("[0-9a-f]+", ref["dst_rva"]):
            src, dst = int(ref["src_rva"], 16), int(ref["dst_rva"], 16)
            if 0xca60 <= src < 0xcc00 and dst in imports:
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
        emitted_name = "calculate_wash_body" if owner == 0x1170 else name
        lines.extend(["", f"static bool {emitted_name}(Registers *r)", "{", "    Flags flags = {0};"])
        if not any(row["instruction"].split()[0] in CONDITIONS for row in body):
            lines.append("    (void)flags;")
        if owner == 0x1060:
            lines.append("    (void)r;")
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
