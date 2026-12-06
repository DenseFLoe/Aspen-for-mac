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

BLUEPRINT = "12cb7656203d67a41f9d4b90f173af648cd3cc0146384b248c7927736cbe50a7"
IMAGE_BASE = 0x180000000
# Only the calculation, initialization, status and report routines are lowered.
# The compiler and Windows startup routines start at 0x1b350.
ROUTINES = {
    0x1000: "calculate_stage_profile",
    0x27c0: "dispatch_status",
    0x2820: "calculate_split_at_temperature",
    0x2de0: "transfer_solver_values",
    0x34c0: "run_flash",
    0x4400: "initialize_indices",
    0x4960: "calculate_weighted_k",
    0x4d90: "correct_k_values",
    0x4e80: "prepare_flash_work",
    0x5e10: "initialize_vector",
    0x6090: "update_k_values",
    0x6860: "simulate_fractionator",
    0xd370: "prepare_simulation",
    0xfcb0: "evaluate_stream_properties",
    0x11b90: "run_block",
    0x14160: "write_report",
    0x16e40: "publish_summary",
    0x19110: "initialize_block",
}
CODE_END = 0x1b350
READ_ONLY_START = 0x27580
READ_ONLY_END = 0x27dd0
REPORT_START = 0x2c000
REPORT_END = 0x2eed0
WORK_START = 0x2efc0
WORK_END = 0x32498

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

REGISTERS.update({reg: (root, 16) for reg, root in {
    "AX": "rax", "CX": "rcx", "DX": "rdx", "BX": "rbx",
}.items()})

CONDITIONS = {
    "JA": "!flags.carry && !flags.zero",
    "JAE": "!flags.carry",
    "JB": "flags.carry",
    "JBE": "flags.carry || flags.zero",
    "JP": "flags.parity",
    "JNP": "!flags.parity",
    "JS": "flags.sign",
    "JE": "flags.zero",
    "JNE": "!flags.zero",
    "JL": "flags.sign != flags.overflow",
    "JGE": "flags.sign == flags.overflow",
    "JLE": "flags.zero || flags.sign != flags.overflow",
    "JG": "!flags.zero && flags.sign == flags.overflow",
}

VECTORS = {f"XMM{i}" for i in range(16)}


def unsigned(value):
    return f"UINT64_C(0x{value & ((1 << 64) - 1):x})"


def memory(operand):
    match = re.fullmatch(r"(?:(\w+) ptr )?\[(.*?)\]", operand)
    if match:
        return (WIDTHS.get(match[1]), match[2])
    return None


def address(expression):
    if expression.startswith("rip+rva_"):
        rva = int(expression.removeprefix("rip+rva_"), 16)
        for start, end, name in (
            (READ_ONLY_START, READ_ONLY_END, "constant_data"),
            (REPORT_START, REPORT_END, "report_data"),
            (WORK_START, WORK_END, "module_data"),
        ):
            if start <= rva < end:
                pointer = f"&{name}" if name != "module_data" else name
                return f"(uintptr_t)((unsigned char *){pointer} + 0x{rva - start:x})"
        raise ValueError(f"unhandled module reference {expression}")
    words = re.findall(r"[^+-]+|[-+][^+-]+", expression)
    words = [word.removeprefix("+") for word in words]
    translated = []
    for term in words:
        register, *scale = term.split("*")
        register = register.upper() if register.upper() in REGISTERS else register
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
    if operand == "imported_address":
        return operand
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


def translate(row, iat, status_targets):
    op, _, operands = row["instruction"].partition(" ")
    values = operands.split(", ") if operands else []
    values = [value.upper() if value.upper() in REGISTERS or value.upper() in VECTORS
              else value for value in values]
    target = int(values[0][4:], 16) if values and values[0].startswith("rva_") else None

    if op == "NOP" or (op == "XCHG" and values[0] == values[1]):
        return []
    if op == "RET":
        return ["return true;"]
    if op == "INT3":
        return ["return invalid_path();"]
    if op == "PUSH":
        return ["r->rsp -= 8;", write("[RSP]", read(values[0]), 64)]
    if op == "POP":
        return [write(values[0], read("[RSP]", 64)), "r->rsp += 8;"]
    if op == "CALL":
        if values[0] == "SCFR_EUDL11":
            target = 0x27c0
        if target == 0x1b370:
            return ["r->rax = (uintptr_t)memset((void *)(uintptr_t)r->rcx,",
                    "                                   (int)(uint32_t)r->rdx, r->r8);"]
        if target == 0x1b440:
            return ["r->rax = (uintptr_t)memmove((void *)(uintptr_t)r->rcx,",
                    "                                    (const void *)(uintptr_t)r->rdx, r->r8);"]
        if target in ROUTINES:
            return ["r->rsp -= 8;", f"if (!{ROUTINES[target]}(r))", "    return false;",
                    "r->rsp += 8;"]
        name = values[0]
        if name in ("exp", "log"):
            return [f"r->xmm0.low = double_bits({name}(read_double(r->xmm0.low)));"]
        if name == "__powr8i8":
            return ["r->xmm0.low = double_bits(integer_power(read_double(r->xmm0.low), r->rdx));"]
        if name not in iat:
            raise ValueError(f"unknown call at {row['rva']}: {name}")
        return [f'if (!host_routine(r, "{name}", 0x{row["rva"]}))', "    return false;"]
    if op == "JMP":
        if row["rva"] == "13d72":
            table = address("rip+rva_27810")
            return [f"switch ((int64_t)(r->rax - ({table}))) {{",
                    *(f"case {item - 0x27810}: goto at_{item:x};" for item in sorted(set(status_targets))),
                    "default: return invalid_path();", "}"]
        if target is None and values[0] in iat:
            return [
                    f'return host_tail_routine(r, "{values[0]}", 0x{row["rva"]});']
        return [f"goto at_{target:x};"]
    if op in CONDITIONS:
        return [f"if ({CONDITIONS[op]})", f"    goto at_{target:x};"]

    dst, *src = values
    arg = src[0] if src else None
    if arg and (region := memory(arg)) and region[1].startswith("rip+iat_") and op != "MOV":
        name = region[1].removeprefix("rip+iat_")
        if name not in iat:
            raise ValueError(f"unknown data import {name}")
        operation = dict(row, instruction=row["instruction"].replace(arg, "imported_address", 1))
        return ["{", "    uint64_t imported_address;",
                f'    if (!host_data("{name}", &imported_address))', "        return false;",
                *(f"    {line}" for line in translate(operation, iat, status_targets)), "}"]
    if op == "LEA":
        return [write(dst, address(memory(arg)[1]))]
    if op in {"MOV", "MOVABS"}:
        if region := memory(arg):
            expression = region[1]
            if expression.startswith("rip+iat_"):
                name = expression.removeprefix("rip+iat_")
                if name not in iat:
                    raise ValueError(f"unknown data import {name}")
                return [f'if (!host_data("{name}", &r->{REGISTERS[dst][0]}))',
                        "    return false;"]
        return [write(dst, read(arg, size(dst)), size(arg))]
    if op == "MOVZX":
        return [write(dst, read(arg))]
    if op == "MOVSXD":
        return [write(dst, f"(uint64_t)(int64_t)(int32_t)({read(arg, 32)})")]
    if op in {"MOVAPS", "MOVAPD", "MOVUPS", "MOVUPD"}:
        if dst in VECTORS:
            vector = f"r->{arg.lower()}" if arg in VECTORS else (
                f"read_vector({address(memory(arg)[1])})")
            return [f"r->{dst.lower()} = {vector};"]
        return [f"write_vector({address(memory(dst)[1])}, r->{arg.lower()});"]
    if op in {"MOVSD", "MOVLPD"}:
        result = [write(dst, read(arg, 64), 64)]
        if op == "MOVSD" and dst.startswith("XMM") and memory(arg):
            result += [f"r->{dst.lower()}.high = 0;"]
        return result
    if op in {"XORPD", "XORPS", "ANDPD"}:
        source = f"r->{arg.lower()}" if arg in VECTORS else (
            f"read_vector({address(memory(arg)[1])})")
        operator = "&" if op == "ANDPD" else "^"
        return ["{", f"    Vector128 value = {source};",
                f"    r->{dst.lower()}.low {operator}= value.low;",
                f"    r->{dst.lower()}.high {operator}= value.high;", "}"]
    if op in {"ADDSD", "MULSD", "SUBSD", "DIVSD"}:
        sign = {"ADDSD": "+", "MULSD": "*", "SUBSD": "-", "DIVSD": "/"}[op]
        return [write(dst, f"double_bits(read_double({read(dst)}) {sign} "
                           f"read_double({read(arg, 64)}))")]
    if op in {"MINSD", "MAXSD"}:
        operator = "<" if op == "MINSD" else ">"
        return ["{", f"    uint64_t left = {read(dst)}, right = {read(arg, 64)};",
                f"    {write(dst, f'read_double(left) {operator} read_double(right) ? left : right')}",
                "}"]
    if op == "UCOMISD":
        return [f"flags = compare_double(read_double({read(dst)}), read_double({read(arg, 64)}));"]
    if op == "SQRTSD":
        return [write(dst, f"double_bits(sqrt(read_double({read(arg, 64)})))")]
    if op == "CVTSI2SD":
        return [write(dst, f"double_bits((double)(int{size(arg)}_t)({read(arg)}))")]
    if op == "CVTTSD2SI":
        if size(dst) != 64:
            raise ValueError(row)
        return [write(dst, f"truncate_to_word(read_double({read(arg, 64)}))")]
    if op.startswith("SET"):
        return [write(dst, CONDITIONS["J" + op[3:]], 8)]
    if op.startswith("CMOV"):
        return [f"if ({CONDITIONS['J' + op[4:]]})", f"    {write(dst, read(arg, size(dst)))}"]

    bits = size(dst) or (size(arg) if arg else None)
    left = read(dst, bits)
    if op == "BT":
        return [f"flags.carry = (({left} >> ({read(arg)} & {bits - 1})) & 1) != 0;"]
    if op == "NEG":
        return [f"flags = subtract_flags(0, {left}, {bits});",
                write(dst, f"UINT64_C(0) - ({left})")]
    if op == "SHL":
        if int(arg, 0) <= 0 or int(arg, 0) >= bits:
            raise ValueError(row)
        return [f"flags = shift_left_flags({left}, {arg}, {bits});",
                write(dst, f"(uint64_t)({left}) << {arg}")]
    if op == "IMUL":
        factor, multiplier = ((left, read(arg, bits)) if len(src) == 1 else
                              (read(arg, bits), read(src[1], bits)))
        return ["{", f"    uint64_t factor = {factor}, multiplier = {multiplier};",
                f"    flags = multiply_flags(factor, multiplier, {bits});",
                f"    {write(dst, 'factor * multiplier')}", "}"]
    if op in {"ADC", "SBB"}:
        plus = op == "ADC"
        return ["{", f"    uint64_t result = carry_operation(&flags, {left}, "
                f"{read(arg, bits)}, {bits}, {'true' if plus else 'false'});",
                f"    {write(dst, 'result')}", "}"]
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


def read_blueprint(archive):
    """Read complete editable instruction rows and verify the separate listing."""
    source = archive.read("zescfrac.dll.s").decode()
    code_base = 0x1000
    code_end = CODE_END
    rows = []
    image = bytearray()
    for line in source.splitlines():
        match = re.fullmatch(r"\s+(.+?) # RVA ([0-9a-f]+) ([0-9a-f ]+)", line)
        if not match:
            continue
        instruction, rva, encoding = match.groups()
        offset = int(rva, 16)
        if not code_base <= offset < code_end:
            continue
        if offset != code_base + len(image):
            raise ValueError(f"noncontiguous business instructions at {rva}")
        image.extend(bytes.fromhex(encoding))
        # REX and displacement annotations affect encoding, not operations.
        instruction = re.sub(r"\{[^}]+\} ", "", instruction.rsplit("; ", 1)[-1])
        op, sep, operands = instruction.partition(" ")
        rows.append({"rva": rva, "instruction": op.upper() + sep + operands})
    if code_base + len(image) != code_end:
        raise ValueError("incomplete business text")
    boundaries = {int(row["rva"], 16) for row in rows}
    listing = csv.DictReader(archive.read("evidence/listing.tsv").decode().splitlines(),
                             delimiter="\t")
    for row in listing:
        offset = int(row["rva"], 16)
        if code_base <= offset < code_end:
            encoding = bytes.fromhex(row["bytes"])
            if offset not in boundaries or encoding != image[offset - code_base:offset - code_base + len(encoding)]:
                raise ValueError(f"independent instruction readback differs at {offset:x}")
    analysis = json.loads(archive.read("evidence/pe-analysis.json"))
    imports = {row["name"]: row["iat_rva"] for row in analysis["imports"]}
    return rows, imports


def emit_code(rows, imports, status_targets):
    lines = ["/* Generated by translate_blueprint.py. Comments give the original RVA.",
             "   Each business instruction is lowered to native C statements. */", ""]
    lines.extend(f"static bool {name}(Registers *r);" for name in ROUTINES.values())
    ends = list(ROUTINES)[1:] + [CODE_END]
    for (start, name), end in zip(ROUTINES.items(), ends):
        body = [row for row in rows if start <= int(row["rva"], 16) < end]
        while body[-1]["instruction"] == "INT3":
            body.pop()
        labels = set()
        for row in body:
            op, _, dst = row["instruction"].partition(" ")
            if op in CONDITIONS or (op == "JMP" and dst.startswith("rva_")):
                labels.add(dst.removeprefix("rva_"))
        if start == 0x11b90:
            labels.update(f"{target:x}" for target in status_targets)
        if not labels <= {row["rva"] for row in body}:
            raise ValueError(f"cross-routine branch in {name}: {labels - {row['rva'] for row in body}}")
        lines += ["", f"static bool {name}(Registers *r)", "{",
                  "    Flags flags = {0};", "    (void)flags;", "    (void)r;"]
        for row in body:
            if row["rva"] in labels:
                lines.append(f"at_{row['rva']}:")
            try:
                statements = translate(row, imports, status_targets)
            except (TypeError, ValueError, KeyError) as error:
                raise ValueError(f"at {row['rva']}: {row['instruction']}: {error}") from error
            if statements:
                lines.append(f"    /* {row['rva']}  {row['instruction']} */")
                lines.extend(f"    {statement}" for statement in statements)
            elif row["rva"] in labels:
                lines.append("    ;")
        if body[-1]["instruction"].split()[0] not in {"RET", "JMP", "INT3"}:
            raise ValueError(f"unhandled ending for {name}")
        lines.append("}")
    return "\n".join(lines) + "\n"


def emit_constants(raw):
    """Emit the used read-only literals as doubles, integers, masks and text."""
    lines = ["_Alignas(16) static const struct {"]
    values = []
    report_attributes = (
        0x27940, 0x27970, 0x279a0, 0x279d0, 0x27a00, 0x27a30, 0x27a60,
        0x27a90, 0x27ac0, 0x27af0, 0x27b20, 0x27b50, 0x27b80, 0x27bc0,
    )
    position = READ_ONLY_START
    while position < READ_ONLY_END:
        key = f"at_{position:x}"
        size = 8
        offset = position - 0x27000
        if position == 0x27810:
            size = 24
            entries = struct.unpack_from("<6i", raw, offset)
            kind = f"int32_t {key}[6]"
            literal = "{" + ", ".join(map(str, entries)) + "}"
        elif position in report_attributes[:-1]:
            next_position = report_attributes[report_attributes.index(position) + 1]
            size = next_position - position
            message = raw[offset:offset + size].rstrip(b"\0").decode("ascii")
            kind = f"char {key}[{size}]"
            literal = json.dumps(message).replace(r"\u0000", r"\000")
        else:
            chunk = raw[offset:offset + size]
            exact = int.from_bytes(chunk, "little")
            fp = struct.unpack("<d", chunk)[0]
            if position in {0x275a0, 0x275a8, 0x275e0, 0x275e8}:
                kind, literal = f"uint64_t {key}", unsigned(exact)
            elif 2.0**-500 <= abs(fp) <= 2.0**500:
                kind, literal = f"double {key}", fp.hex()
            else:
                kind = f"int64_t {key}"
                literal = str(int.from_bytes(chunk, "little", signed=True))
        lines.append(f"    {kind};")
        values.append(f"    .{key} = {literal},")
        position += size
    return [*lines, "} constant_data = {", *values, "};",
            f'_Static_assert(sizeof(constant_data) == {READ_ONLY_END - READ_ONLY_START}, "constant offsets");']


def emit_report_data(raw):
    """Keep Fortran format descriptors (32-bit words) and text at source offsets."""
    raw = raw[:REPORT_END - REPORT_START]
    pattern = re.compile(rb"[\x20-\x7e]{4,}")
    text_by_offset = {m.start(): m.group() for m in pattern.finditer(raw)
                      if len(m.group().strip()) >= 3}
    fields, values = [], []
    cursor = 0
    while cursor < len(raw):
        address = REPORT_START + cursor
        # 0x2c300 begins five signed 64-bit status code words and three padding words.
        if 0x2c300 <= address < 0x2c348:
            element = raw[cursor:cursor + 8]
            fields.append(f"    int64_t at_{address:x};")
            values.append(f"    .at_{address:x} = {int.from_bytes(element, 'little', signed=True)},")
            cursor += 8
            continue
        if cursor in text_by_offset:
            message = text_by_offset[cursor]
            fields.append(f"    char text_{address:x}[{len(message)}];")
            values.append(f"    .text_{address:x} = {json.dumps(message.decode())},")
            cursor += len(message)
            continue
        next_text = min((offset for offset in text_by_offset if offset > cursor), default=len(raw))
        stop = min(cursor + (4 - cursor % 4), next_text)
        element = raw[cursor:stop]
        if len(element) == 4:
            fields.append(f"    uint32_t format_{address:x};")
            values.append(f"    .format_{address:x} = 0x{int.from_bytes(element, 'little'):08x},")
        else:
            fields.append(f"    unsigned char format_{address:x}[{len(element)}];")
            values.append(f"    .format_{address:x} = {{{', '.join(map(str, element))}}},")
        cursor = stop
    return ["_Alignas(16) static struct __attribute__((packed)) {", *fields,
            "} report_data = {", *values, "};",
            f'_Static_assert(sizeof(report_data) == {len(raw)}, "Fortran format offsets");']


def emit_data(archive):
    raw = archive.read("pe-data/data.bin")
    if any(raw[WORK_START - REPORT_START:]):
        raise ValueError("nonzero initializer in the business work area")
    return "\n".join([
        "/* Generated typed model constants and Fortran diagnostic/report descriptors.",
        "   The RVA-suffixed field names preserve source offsets for host pointers. */",
        "#pragma clang diagnostic push",
        '#pragma clang diagnostic ignored "-Wunterminated-string-initialization"',
        *emit_constants(archive.read("pe-data/rdata.bin")),
        "",
        *emit_report_data(raw),
        "#pragma clang diagnostic pop",
        "",
        f"_Alignas(16) static unsigned char module_data[0x{WORK_END - WORK_START:x}];",
        "",
    ])


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("zip", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    if sha256(args.zip.read_bytes()).hexdigest() != BLUEPRINT:
        raise ValueError("Windows source ZIP SHA-256 mismatch")
    with ZipFile(args.zip) as archive:
        rows, imports = read_blueprint(archive)
        raw = archive.read("pe-data/rdata.bin")
        status_targets = [0x27810 + offset for offset in struct.unpack_from("<5i", raw, 0x810)]
        data, code = emit_data(archive), emit_code(rows, imports, status_targets)
    args.output.mkdir(parents=True, exist_ok=True)
    (args.output / "business_data.inc").write_text(data, encoding="utf-8")
    (args.output / "business_code.inc").write_text(code, encoding="utf-8")


if __name__ == "__main__":
    main()
