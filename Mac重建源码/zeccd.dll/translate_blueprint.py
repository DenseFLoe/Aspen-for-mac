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

BLUEPRINT = "e3d1b74f3fd0a87f8a5f2796dff5a6354bd3fcfc4235acb10421357da9beada5"
IMAGE_BASE = 0x180000000
ROUTINES = {
    0x1000: "dispatch_status",
    0x1060: "initialize_indices",
    0x1400: "report_stage_balances",
    0x20b0: "calculate_stages",
    0xb240: "run_block",
    0xf210: "prepare_and_report",
    0x148b0: "report_pseudo_streams",
    0x15000: "validate_block",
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
    "JNS": "!flags.sign",
    "JZ": "flags.zero",
    "JNZ": "!flags.zero",
    "JL": "flags.sign != flags.overflow",
    "JGE": "flags.sign == flags.overflow",
    "JLE": "flags.zero || flags.sign != flags.overflow",
    "JG": "!flags.zero && flags.sign == flags.overflow",
}

# XMM0 may carry a scalar argument or function result. XMM6 through XMM15
# are nonvolatile under the source ABI.
VECTORS = {f"XMM{i}" for i in range(16)}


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
        if 0x22580 <= rva < 0x22ed0:
            return f"(uintptr_t)((const unsigned char *)&constants + 0x{rva - 0x22580:x})"
        if 0x27000 <= rva < 0x29e60:
            return f"(uintptr_t)((const unsigned char *)&report_data + 0x{rva - 0x27000:x})"
        if 0x29f40 <= rva < 0x2cb60:
            return f"(uintptr_t)(module_data + 0x{rva - 0x29f40:x})"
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
    if operand == "IMPORT_ADDRESS":
        return "r->import_address"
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
        if target == 0x1e4a0:
            return ["if (!check_workspace(r))", "    return false;"]
        if target == 0x15c10:
            return ["if (r->r8 != 0)", "    memset((void *)(uintptr_t)r->rcx, (int)(uint8_t)r->rdx, r->r8);",
                    "r->rax = r->rcx;"]
        if target in {0x15ce0, 0x2114c}:
            return ["if (r->r8 != 0)", "    memmove((void *)(uintptr_t)r->rcx,",
                    "            (const void *)(uintptr_t)r->rdx, r->r8);",
                    "r->rax = r->rcx;"]
        if target in ROUTINES:
            return ["r->rsp -= 8;", f"if (!{ROUTINES[target]}(r))", "    return false;",
                    "r->rsp += 8;"]
        name = thunks[target]
        return [f'if (!host_routine(r, "{name}", 0x{row["rva"]}))',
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
        if row["rva"] == "b272":
            return ["r->rax = (uintptr_t)&r->component_count;"]
        if row["rva"] == "b29f":
            return ["r->r9 = r->workspace_argument_count;"]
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
    if op == "SQRTSD":
        return [write(dst, f"double_bits(sqrt(read_double({read(arg)})))")]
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

    prefix = []
    if arg and (region := memory(arg)):
        expression = region[1]
        if re.fullmatch("0x1800[0-9a-f]+", expression):
            imported = iat.get(int(expression, 16) - IMAGE_BASE)
            if imported:
                prefix = [f'if (!host_data("{imported}", &r->import_address))',
                          "    return false;"]
                arg = "IMPORT_ADDRESS"
    bits = size(dst)
    left = read(dst)
    if op == "NOT":
        return [write(dst, f"~({left})")]
    right = read(arg, bits) if src else "1"
    if op == "IMUL":
        if bits != 64 or len(src) != 1:
            raise ValueError(row)
        return ["{", "    int64_t result;",
                f"    flags.carry = __builtin_mul_overflow((int64_t){left}, (int64_t){right}, &result);",
                "    flags.overflow = flags.carry;",
                f"    {write(dst, '(uint64_t)result')}", "}"]
    if op == "NEG":
        return [f"flags = subtract_flags(0, {left}, {bits});",
                write(dst, f"UINT64_C(0) - {left}")]
    if op in {"SHL", "SAR"}:
        shift = int(arg, 0)
        if bits != 64 or not 0 < shift < 64:
            raise ValueError(row)
        expression = f"original << {shift}" if op == "SHL" else f"(uint64_t)((int64_t)original >> {shift})"
        carry_bit = 64 - shift if op == "SHL" else shift - 1
        result = ["{", f"    uint64_t original = {left};", f"    uint64_t value = {expression};",
                  "    flags = logic_flags(value, 64);",
                  f"    flags.carry = ((original >> {carry_bit}) & 1) != 0;"]
        if shift == 1 and op == "SHL":
            result.append("    flags.overflow = flags.sign != flags.carry;")
        return result + [f"    {write(dst, 'value')}", "}"]
    if prefix and op != "ADD":
        raise ValueError(f"unexpected arithmetic on an import at {row['rva']}")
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
        return prefix + statements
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
            self.offsets = []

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
            self.offsets.append((name, rva - self.base))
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
                          f"}} {name} = {{", *self.values, "};"])
            for field, offset in self.offsets:
                lines.append(f'_Static_assert(offsetof(__typeof__({name}), {field}) == {offset}, "layout");')
            lines.append("")

    constants = Structure(0x22580, archive.read("pe-data/rdata.bin")[0x580:0xed0])
    constants.field(0x22580, "status_count", "uint64_t", 1)
    for rva in range(0x225a0, 0x22750, 0x30):
        constants.field(rva, f"hierarchy_field_{rva:x}", "char", 48)
    for rva, name, kind, count in (
        (0x22760, "stage_report_selectors", "int64_t", 26),
        (0x22830, "balance_constants", "double", 2),
        (0x22840, "sign_mask", "uint64_t", 2),
        (0x22850, "energy_balance_heading", "char", 48),
        (0x22880, "stage_and_stream_headings", "char", 96),
        (0x228e0, "first_stage_labels", "char", 48),
        (0x22910, "stage_labels", "char", 48),
        (0x22940, "mass_balance_heading", "char", 40),
        (0x22968, "stream_report_selectors", "int64_t", 40),
        (0x22ab0, "absolute_value_mask", "uint64_t", 2),
        (0x22ac0, "iteration_constants", "double", 3),
        (0x22ae0, "stream_headings", "char", 48),
        (0x22b10, "report_selectors", "int64_t", 4),
        (0x22b30, "iteration_tolerance", "double", 1),
        (0x22b38, "report_dimensions", "int64_t", 15),
    ):
        constants.field(rva, name, kind, count)
    for rva in range(0x22bb0, 0x22e20, 0x30):
        constants.field(rva, f"hierarchy_field_{rva:x}", "char", 48)
    constants.field(0x22e20, "hierarchy_field_22e20", "char", 40)
    constants.field(0x22e48, "validation_selectors", "int64_t", 17)
    constants.emit("constants")

    image_data = archive.read("pe-data/data.bin")
    report = Structure(0x27000, image_data[:0x2e60])
    report.field(0x27000, "status_codes", "int64_t", 10)
    report.field(0x27050, "status_alignment", "uint64_t", 2)
    # Intel Fortran diagnostic and report formats interleave 32-bit format
    # words with fixed-length text. Retain the four-byte format alignment and
    # describe printable fields as C strings so the report text stays editable.
    start = 0x60
    for part in re.finditer(rb"[ -~]{8,}", report.raw[start:]):
        left = (start + part.start() + 3) & ~3
        right = (start + part.end()) & ~3
        if right - left >= 8:
            first = report.end - report.base
            if left > first:
                report.field(report.end, f"format_words_{report.end:x}", "uint32_t", (left - first) // 4)
            report.field(report.base + left, f"report_text_{report.base + left:x}", "char", right - left)
    report.field(report.end, f"format_words_{report.end:x}", "uint32_t", (0x29e60 - report.end) // 4)
    report.emit("report_data")
    if any(image_data[0x2f40:]):
        raise ValueError("CCD mutable workspace has non-zero initializers")
    lines.extend(["#pragma clang diagnostic pop", "",
                  "_Alignas(16) static unsigned char module_data[0x2c28];"])
    return "\n".join(lines) + "\n"


def read_blueprint(archive):
    readback = json.loads(archive.read("evidence/pe-analysis.json"))
    imports = {entry["iat_rva"]: entry["name"] for entry in readback["imports"]}
    assembly = archive.read("zeccd.dll.s").decode().replace("\r\n", "\n")
    rows = list(csv.DictReader(archive.read("evidence/listing.tsv").decode().splitlines(),
                               delimiter="\t"))
    refs = csv.DictReader(archive.read("evidence/references.tsv").decode().splitlines(),
                          delimiter="\t")
    thunks = {}
    for ref in refs:
        if re.fullmatch("[0-9a-f]+", ref["dst_rva"]):
            src, dst = int(ref["src_rva"], 16), int(ref["dst_rva"], 16)
            if 0x1e26c <= src < 0x1e490 and dst in imports:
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
