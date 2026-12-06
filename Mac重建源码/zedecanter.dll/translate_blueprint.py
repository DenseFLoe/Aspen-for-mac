#!/usr/bin/env python3
"""Regenerate the two editable C includes from the fixed Windows source ZIP."""

import argparse
from hashlib import sha256
import json
import math
from pathlib import Path
import re
import struct
from zipfile import ZipFile

BLUEPRINT = "cef41109745bb3f166f444a125371c2ce580e0c77dc8c3e7d39b5fa34162c23e"
IMAGE_BASE = 0x180000000
# The public names come from the PE export directory. Private names use the
# original RVAs where the blueprint does not give a Fortran symbol.
ROUTINES = {
    0x1000: "run_liquid_split",
    0x6f40: "decanter_6f40",
    0x7f40: "decanter_7f40",
    0x8f60: "dispatch_status",
    0x8fc0: "initialize_indices",
    0x93b0: "decanter_93b0",
    0xa480: "run_block",
    0xd510: "report_block",
    0xfe20: "decanter_fe20",
    0x10140: "initialize_block",
    0x101b0: "check_eoform",
    0x10300: "inquire_phase",
    0x10340: "inquire_elv_flag",
    0x10410: "inquire_entrainment",
    0x106d0: "inquire_l2_components",
    0x10890: "check_input",
    0x10f00: "inquire_specs",
    0x11360: "update_block",
    0x11a70: "post_update",
    0x11f30: "utility_offsets",
    0x11f70: "utility_duty",
    0x120c0: "set_eon",
}
BUSINESS_END = 0x128b0
DATA_RANGES = (
    (0x1f700, 0x1fb60, "constants"),
    (0x24000, 0x27c90, "module_parameters"),
)
SWITCHES = {0x2228: (0x1f750, 4), 0x5cdc: (0x1f760, 6)}
CRT_CALLS = {0x128d0: "memmove", 0x129a0: "memset", 0x1b210: "stack_probe"}
# Owner, number of observed incoming machine words, mandatory nonnull pointers
# in the tested/observed entry path (one-based). Additional buffers are
# required by the selected Aspen branch.
ARGUMENTS = {
    0x8f60: (4, (1,)),
    0x8fc0: (0, ()),
    0xa480: (23, (3,)),
    0x10140: (19, (3, 16, 19)),
    0x101b0: (2, (2,)),
    0x10300: (2, (2,)),
    0x10340: (3, (3,)),
    0x10410: (4, ()),
    0x106d0: (4, (4,)),
    0x10890: (5, ()),
    0x10f00: (7, ()),
    0x11360: (13, ()),
    0x11a70: (1, ()),
    0x11f30: (7, (5, 6, 7)),
    0x11f70: (18, (9, 10, 11, 12, 16, 18)),
    0x120c0: (17, (1,)),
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
    if root[1:].isdigit():
        REGISTERS[root.upper() + "L"] = (root, 8)
REGISTERS.update({root[1:].upper(): (root, 16) for root in ("rax", "rdx", "rcx", "rbx")})

CONDITIONS = {
    "JAE": "!flags.carry", "JB": "flags.carry",
    "JE": "flags.zero", "JNE": "!flags.zero",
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
        for first, end, name in DATA_RANGES:
            if first <= rva < end:
                return f"(uintptr_t)((unsigned char *)&{name} + 0x{rva - first:x})"
        if 0x29200 <= rva < 0x294d8:
            return f"(uintptr_t)((unsigned char *)&DCNT_CUFL03 + 0x{rva - 0x29200:x})"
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
        if bits < 32:
            mask = (1 << bits) - 1
            return f"r->{reg} = (r->{reg} & ~UINT64_C({mask:#x})) | (uint{bits}_t)({value});"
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


def translate(row, iat, thunks, switches):
    op, values, target, site = row["op"], row["operands"], row["target"], row["rva"]

    if op == "NOP":
        return []
    if op == "INT3":
        return [f"return bad_control_flow(0x{site:x});"]
    if op == "RET":
        return ["return true;"]
    if op == "CDQE":
        return ["r->rax = (uint64_t)(int64_t)(int32_t)r->rax;"]
    if op == "PUSH":
        return ["r->rsp -= 8;", write("[RSP]", read(values[0]), 64)]
    if op == "POP":
        return [write(values[0], read("[RSP]", 64)), "r->rsp += 8;"]
    if op == "CALL":
        if CRT_CALLS.get(target) == "stack_probe":
            return ["if (!check_workspace(r))", "    return false;"]
        if CRT_CALLS.get(target) == "memset":
            return ["if (r->r8 != 0)", "    memset((void *)(uintptr_t)r->rcx, (int)(uint8_t)r->rdx, r->r8);",
                    "r->rax = r->rcx;"]
        if CRT_CALLS.get(target) == "memmove":
            return ["if (r->r8 != 0)", "    memmove((void *)(uintptr_t)r->rcx,",
                    "            (const void *)(uintptr_t)r->rdx, r->r8);",
                    "r->rax = r->rcx;"]
        if target in ROUTINES:
            return ["r->rsp -= 8;", f"if (!{ROUTINES[target]}(r))", "    return false;",
                    "r->rsp += 8;"]
        module, name = thunks[target]
        return [f'if (!host_routine(r, "{module}", "{name}", 0x{site:x}))',
                "    return false;"]
    if op == "JMP":
        if target is not None:
            return [f"goto at_{target:x};"]
        return ["switch (r->rax - (uintptr_t)&constants + UINT64_C(0x1f700)) {",
                *(f"case 0x{destination:x}: goto at_{destination:x};" for destination in switches[site]),
                f"default: return bad_control_flow(0x{site:x});", "}"]
    if op in CONDITIONS:
        return [f"if ({CONDITIONS[op]})", f"    goto at_{target:x};"]

    dst, *src = values
    arg = src[0] if src else None
    if op == "LEA":
        return [write(dst, address(memory(arg)[1]))]
    if op == "MOV":
        if (region := memory(arg)) and region[1].startswith("0x180"):
            imported = iat.get(int(region[1], 16) - IMAGE_BASE)
            if imported:
                return [f'if (!host_data("{imported[0]}", "{imported[1]}", &r->{REGISTERS[dst][0]}))',
                        "    return false;"]
        return [write(dst, read(arg, size(dst)), size(arg))]
    if op == "MOVZX":
        return [write(dst, read(arg))]
    if op == "MOVSXD":
        return [write(dst, f"(uint64_t)(int64_t)(int32_t){read(arg)}")]
    if op == "CVTSI2SD":
        return [write(dst, f"double_bits((double)(int64_t){read(arg)})")]
    if op in {"MOVAPS", "MOVAPD", "MOVUPS", "MOVUPD"}:
        if dst in VECTORS:
            vector = f"r->{arg.lower()}" if arg in VECTORS else (
                f"read_vector({address(memory(arg)[1])})")
            return [f"r->{dst.lower()} = {vector};"]
        return [f"write_vector({address(memory(dst)[1])}, r->{arg.lower()});"]
    if op in {"MOVSD", "MOVLPD", "MOVLPS"}:
        result = [write(dst, read(arg), 64)]
        if op == "MOVSD" and dst.startswith("XMM") and memory(arg):
            result += [f"r->{dst.lower()}.high = 0;"]
        return result
    if op in {"XORPD", "ANDPD", "ORPD", "XORPS"}:
        source = f"r->{arg.lower()}" if arg in VECTORS else (
            f"read_vector({address(memory(arg)[1])})")
        operator = {"XORPD": "^", "XORPS": "^", "ANDPD": "&", "ORPD": "|"}[op]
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
        condition = CONDITIONS["J" + op[4:]]
        return ["{", f"    uint64_t candidate = {read(arg)};",
                f"    {write(dst, f'({condition}) ? candidate : {read(dst)}')}", "}"]

    prefix = []
    if arg and (region := memory(arg)) and region[1].startswith("0x180"):
        imported = iat.get(int(region[1], 16) - IMAGE_BASE)
        if imported:
            prefix = [f'if (!host_data("{imported[0]}", "{imported[1]}", &r->import_address))',
                      "    return false;"]
            arg = "IMPORT_ADDRESS"
    bits = size(dst)
    left = read(dst)
    if op == "NOT":
        return [write(dst, f"~({left})")]
    right = read(arg, bits) if src else "1"
    if op == "IMUL":
        operands = (left, right) if len(src) == 1 else (right, read(src[1]))
        return ["{", "    int64_t result;",
                f"    flags.carry = __builtin_mul_overflow((int64_t){operands[0]}, (int64_t){operands[1]}, &result);",
                "    flags.overflow = flags.carry;",
                f"    {write(dst, '(uint64_t)result')}", "}"]
    if op == "SBB":
        if dst != arg:
            raise ValueError("only the observed self-subtract with borrow is supported")
        return [write(dst, "flags.carry ? UINT64_MAX : 0"),
                "{", "    bool carry = flags.carry;",
                f"    flags = logic_flags({read(dst)}, {bits});",
                "    flags.carry = carry;", "}"]
    if op == "NEG":
        return [f"flags = subtract_flags(0, {left}, {bits});",
                write(dst, f"UINT64_C(0) - {left}")]
    if op in {"SHL", "SAR"}:
        shift = int(arg, 0)
        if bits not in (32, 64) or not 0 < shift < bits:
            raise ValueError(row)
        expression = f"original << {shift}" if op == "SHL" else f"(uint64_t)((int{bits}_t)original >> {shift})"
        carry_bit = bits - shift if op == "SHL" else shift - 1
        result = ["{", f"    uint64_t original = {left};", f"    uint64_t value = {expression};",
                  f"    flags = logic_flags(value, {bits});",
                  f"    flags.carry = ((original >> {carry_bit}) & 1) != 0;"]
        if shift == 1 and op == "SHL":
            result.append("    flags.overflow = flags.sign != flags.carry;")
        return result + [f"    {write(dst, 'value')}", "}"]
    if prefix and op != "ADD":
        raise ValueError(f"unexpected arithmetic on an import at {site}")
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
    raise ValueError(f"unsupported instruction at {site:x}: {row['comment']}")


def emit_data(memory_image, rows):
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
                         "uint32_t": (4, "I"), "int32_t": (4, "i"), "double": (8, "d")}[kind]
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
                literal = re.sub(r"\\u00([0-9a-f]{2})", lambda match: "\\%03o" % int(match[1], 16), literal)
                self.values.append(f"    .{name} = {literal},")
                return
            values = struct.unpack(f"<{count}{fmt}", data)
            render = {"d": float.hex, "q": str, "Q": lambda v: f"UINT64_C({v:#x})",
                      "I": lambda v: f"{v:#x}", "i": str}[fmt]
            self.values.append(f"    .{name} = {{")
            for start in range(0, len(values), 8):
                self.values.append("        " + ", ".join(map(render, values[start:start + 8])) + ",")
            self.values.append("    },")

        def emit(self, name, writable):
            lines.extend(["_Alignas(16) static " + ("" if writable else "const ") + "struct {", *self.fields,
                          f"}} {name} = {{", *self.values, "};"])
            for field, offset in self.offsets:
                lines.append(f'_Static_assert(offsetof(__typeof__({name}), {field}) == {offset}, "layout");')
            lines.append("")


    scalar_names = {"MOVSD", "UCOMISD", "ADDSD", "SUBSD", "MULSD", "MAXSD", "DIVSD"}
    doubles = {row["direct_memory"] for row in rows if row["op"] in scalar_names}
    for first, last, name in DATA_RANGES:
        raw = memory_image[first:last]
        structure = Structure(first, raw)
        fields = {}
        for rva in sorted(doubles - {None}):
            if first <= rva <= last - 8:
                if rva % 8:
                    raise ValueError(f"misaligned scalar at {rva:x}")
                if not math.isfinite(struct.unpack_from("<d", memory_image, rva)[0]):
                    raise ValueError(f"non-finite stored floating constant at {rva:x}")
                fields[rva] = (f"real_{rva:x}", "double", 1)
        if name == "constants":
            for start, count in SWITCHES.values():
                fields[start] = (f"branch_deltas_{start:x}", "int32_t", count)
        else:
            fields[0x248c0] = ("status_codes", "int64_t", 16)
        for part in re.finditer(rb"[ -~]{8,}", raw):
            first_char = (first + part.start() + 3) & ~3
            last_char = (first + part.end()) & ~3
            if last_char - first_char < 8 or any(first_char < pos + 8 and pos < last_char for pos in fields):
                continue
            fields[first_char] = (f"text_{first_char:x}", "char", last_char - first_char)
        for rva, (field, kind, count) in [*sorted(fields.items()), (last, ("end", "char", 0))]:
            if structure.end < rva and any(memory_image[structure.end:rva]):
                if (rva - structure.end) % 4:
                    raise ValueError(f"unaligned control words at {structure.end:x}")
                structure.field(structure.end, f"words_{structure.end:x}", "uint32_t",
                                (rva - structure.end) // 4)
            if count:
                structure.field(rva, field, kind, count)
        if structure.end < last:
            structure.fields.append(f"    unsigned char padding_{structure.end:x}[{last-structure.end}];")
        structure.emit(name, writable=name != "constants")
        lines.append(f'_Static_assert(sizeof({name}) == 0x{last-first:x}, "data extent");')
    lines.append("#pragma clang diagnostic pop")
    return "\n".join(lines) + "\n"


def read_word_string(image, index):
    return image[index:image.index(0, index)].decode("ascii")


def read_image_data(archive):
    headers = json.loads(archive.read("headers.json"))
    image = bytearray(headers["optional"]["SizeOfImage"])
    for section_name in ("rdata", "data"):
        section = next(item for item in headers["sections"] if item["Name"] == "." + section_name)
        base = section["VirtualAddress"]
        for line in archive.read(section_name + ".txt").decode().splitlines():
            if line.startswith("#") or not line:
                continue
            offset, value = line.split()
            offset = int(offset, 16)
            data = bytes.fromhex(value)
            if offset + len(data) > section["SizeOfRawData"]:
                raise ValueError("initialized data exceeds section")
            image[base + offset:base + offset + len(data)] = data
    return image, headers


def read_imports(image, headers):
    table = headers["directories"][1]["rva_or_offset"]
    imports = {}
    for start in range(table, table + headers["directories"][1]["size"], 20):
        lookup, _, _, module_name, addresses = struct.unpack_from("<IIIII", image, start)
        if not lookup:
            break
        module = read_word_string(image, module_name)
        for i in range(4096):
            hint_and_name, = struct.unpack_from("<Q", image, lookup + i * 8)
            if not hint_and_name:
                break
            if hint_and_name >> 63:
                raise ValueError("name required for business imports")
            imports[addresses + i * 8] = (module, read_word_string(image, hint_and_name + 2))
        else:
            raise ValueError("unterminated import lookup")
    return imports


def read_exports(image, headers):
    exports = headers["directories"][0]["rva_or_offset"]
    symbols, names, funcs, name_rvas, ordinals = struct.unpack_from("<IIIII", image, exports + 20)
    result = {}
    for i in range(names):
        name_rva, = struct.unpack_from("<I", image, name_rvas + i * 4)
        ordinal, = struct.unpack_from("<H", image, ordinals + i * 2)
        if ordinal >= symbols:
            raise ValueError("export ordinal out of range")
        rva, = struct.unpack_from("<I", image, funcs + ordinal * 4)
        result[read_word_string(image, name_rva)] = rva
    return result


def typed_operand(kind, value, form, attributes):
    if kind == "REGISTER":
        return value
    if kind.startswith("IMMEDIATE"):
        return hex(int(value, 16))
    if kind != "MEMORY":
        raise ValueError(f"unsupported operand type {kind}")
    base, index = attributes["memory_base"], attributes["memory_index"]
    displacement = attributes["memory_displacement"]
    if base == "RIP":
        if not displacement.startswith("rva:"):
            raise ValueError("RIP operand lacks a module-relative address")
        terms = [hex(IMAGE_BASE + int(displacement[4:], 16))]
    else:
        terms = [base] if base != "NONE" else []
        if index != "NONE":
            terms.append(f"{index}*{attributes['memory_index_scale']}")
        offset = int(displacement, 16)
        if offset >= 1 << 63:
            offset -= 1 << 64
        if offset or not terms:
            terms.append(hex(offset))
    width = re.search(r"([0-9]+)$", form)
    prefix = {8: "byte", 16: "word", 32: "dword", 64: "qword", 128: "xmmword"}
    return (prefix[int(width[1])] + " ptr " if width else "") + "[" + " + ".join(terms) + "]"


def read_blueprint(archive):
    image, headers = read_image_data(archive)
    imports = read_imports(image, headers)
    exports = read_exports(image, headers)
    layout = json.loads(archive.read("pe-layout.json"))
    for data_export in layout["data_exports"]:
        section = next(item for item in headers["sections"] if item["Name"] == data_export["section"])
        exports[data_export["name"]] = section["VirtualAddress"] + data_export["offset_from_section"]
    if set(exports.values()) != set(ARGUMENTS) | {0x29200}:
        raise ValueError("unexpected PE export set")
    rows = []
    thunks = {}
    owner = None
    for line in archive.read("zedecanter.dll.x64.tsv").decode().splitlines():
        if line.startswith("# FUNC "):
            owner = int(line.split()[2], 16)
        if not line or line.startswith("#"):
            continue
        addr, length, form, operands, attrs, comment = line.split("\t")
        rva = int(addr, 16)
        attributes = json.loads(attrs)
        displacement = attributes.get("memory_displacement", "")
        direct_memory = int(displacement[4:], 16) if displacement.startswith("rva:") else None
        if rva >= BUSINESS_END:
            if owner == rva and form == "JMP_RM64" and direct_memory in imports:
                thunks[rva] = imports[direct_memory]
            continue
        fields = form.split("_")
        op = comment.split()[0].upper()
        op = "NOP" if fields[0].startswith("NOP") else op
        operands = json.loads(operands)
        target = None
        values = []
        if op not in {"NOP", "RET", "INT3"}:
            if attributes.keys() - {"memory_base", "memory_index", "memory_index_scale",
                                    "memory_displ_size", "memory_displacement", "force_rex"}:
                raise ValueError(f"unhandled instruction attributes at {rva:x}")
            for i, (kind, value) in enumerate(operands):
                if kind == "NEAR_BRANCH64":
                    target = int(value[4:], 16)
                else:
                    values.append(typed_operand(kind, value, fields[i + 1], attributes))
        rows.append(dict(rva=rva, length=int(length), owner=owner, op=op, operands=values,
                         target=target, direct_memory=direct_memory, comment=comment))
    return image, rows, imports, thunks, exports


def emit_code(image, rows, imports, thunks):
    switches = {site: tuple(start + offset for offset in struct.unpack_from(f"<{count}i", image, start))
                for site, (start, count) in SWITCHES.items()}
    lines = ["/* Generated by translate_blueprint.py from the fixed source package.",
             "   Native C operations and control flow retain the indicated PE RVAs. */", ""]
    for name in ROUTINES.values():
        lines.append(f"static bool {name}(Registers *r);")
    for owner, name in ROUTINES.items():
        body = [row for row in rows if row["owner"] == owner]
        while body[-1]["op"] == "INT3":
            body.pop()
        labels = {row["target"] for row in body
                  if row["op"].startswith("J") and row["target"] is not None}
        for row in body:
            if row["rva"] in switches:
                labels.update(switches[row["rva"]])
        if not labels <= {row["rva"] for row in body}:
            raise ValueError(f"unresolved branch in {name}: {labels - {row['rva'] for row in body}}")
        for row, following in zip(body, body[1:]):
            if row["rva"] + row["length"] != following["rva"]:
                raise ValueError(f'noncontiguous business range after {row["rva"]:x}')
        lines.extend(["", f"static bool {name}(Registers *r)", "{", "    Flags flags = {0};",
                      "    (void)flags;", "    (void)r;"])
        for row in body:
            if row["rva"] in labels:
                lines.append(f'at_{row["rva"]:x}:')
            statements = translate(row, imports, thunks, switches)
            if statements:
                lines.append(f'    /* {row["rva"]:05x}  {row["comment"]} */')
                lines.extend(f"    {statement}" for statement in statements)
            elif row["rva"] in labels:
                lines.append("    ;")
        lines.append("}")
    return "\n".join(lines) + "\n"


def emit_entrypoints(exports):
    header = ["/* Generated public entry declarations. See zedecanter.h for the ABI. */"]
    code = ["/* Generated entry declarations and forwarding to native functions. */"]
    for export, rva in exports.items():
        if rva == 0x29200:
            continue
        count, required = ARGUMENTS[rva]
        args = [f"arg{i + 1}" for i in range(count)]
        declaration = f"void {export}(" + ("\n".join(
            (" " * (len(export) + 6) if first else "") +
            ", ".join(f"uint64_t {arg}" for arg in args[first:first + 4]) +
            ("," if first + 4 < count else "")
            for first in range(0, count, 4)) if count else "void") + ")"
        header.append(declaration + ";")
        code.extend(["", declaration, "{"])
        if count:
            code.append("    const uint64_t args[] = {")
            for first in range(0, count, 8):
                code.append("        " + ", ".join(args[first:first + 8]) + ",")
            code.append("    };")
        valid = " && ".join(f"arg{i} != 0" for i in required) or "true"
        code.extend([f"    invoke({ROUTINES[rva]}, {'args' if count else 'NULL'}, {count}, {valid});", "}"])
    return "\n".join(header) + "\n", "\n".join(code) + "\n"


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("zip", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    if sha256(args.zip.read_bytes()).hexdigest() != BLUEPRINT:
        raise ValueError("Windows source ZIP SHA-256 mismatch")
    with ZipFile(args.zip) as archive:
        image, rows, imports, thunks, exports = read_blueprint(archive)
    declarations, entrypoints = emit_entrypoints(exports)
    output = {
        "business_data.inc": emit_data(image, rows),
        "business_code.inc": emit_code(image, rows, imports, thunks),
        "entry_declarations.inc": declarations,
        "entrypoints.inc": entrypoints,
    }
    args.output.mkdir(parents=True, exist_ok=True)
    for name, content in output.items():
        (args.output / name).write_text(content, encoding="utf-8")


if __name__ == "__main__":
    main()
