#!/usr/bin/env python3
"""Convert this component's address-labelled business instructions to native C."""

import json
import re
import sys
from pathlib import Path

FUNCTIONS = (0x1000, 0x10c0, 0x83b0, 0x9070, 0x9150, 0x9bb0)
DATA_START = 0x13290
DATA_END = 0x17f08
PROCEDURES = {
    "dmo_char": 4,
    "dmo_int": 2,
    "dmo_eucindex": 4,
    "dmo_eucdef": 6,
    "dmo_eucconv": 8,
    "dmo_dln": 1,
    "dmo_modlinit": 7,
}
CONDITIONS = {
    "a": "!flag_c && !flag_z", "c": "flag_c", "nc": "!flag_c",
    "z": "flag_z", "nz": "!flag_z",
    "l": "flag_s != flag_o", "le": "flag_z || flag_s != flag_o",
}
FLAGS = dict(zip("cszo", ("CARRY", "SIGN", "ZERO", "FLAG_OVERFLOW")))
REGISTER_FORMS = (
    ("rax", "eax", "ax", "al"), ("rbx", "ebx", "bx", "bl"),
    ("rcx", "ecx", "cx", "cl"), ("rdx", "edx", "dx", "dl"),
    ("rsi", "esi", "si", "sil"), ("rdi", "edi", "di", "dil"),
    ("rbp", "ebp", "bp", "bpl"), ("rsp", "esp", "sp", "spl"),
    *((f"r{i}", f"r{i}d", f"r{i}w", f"r{i}b") for i in range(8, 16)),
)
REGISTERS = {
    spelling: (f"s->r[{forms[0].upper()}]", bits)
    for forms in REGISTER_FORMS
    for spelling, bits in zip(forms, (64, 32, 16, 8))
}
PTR_SIZE = {"byte": 8, "word": 16, "dword": 32, "qword": 64, "xmmword": 128}


def memory(operand):
    match = re.fullmatch(r"(?:(\w+) ptr )?\[([^\]]+)\]", operand)
    return match.groups() if match else None


def width(operand):
    if operand is None:
        return None
    if operand in REGISTERS:
        return REGISTERS[operand][1]
    match = memory(operand)
    if match and match[0]:
        return PTR_SIZE[match[0]]
    return None


def addr(operand):
    _, expression = memory(operand)
    if expression.startswith("rip+rva_"):
        rva = int(expression[8:], 16)
        if not DATA_START <= rva < DATA_END:
            raise ValueError(f"RVA outside the business data {operand}")
        return f"address(s, 0x{rva:x})"
    terms = re.split(r"([+*-])", expression)
    for index in range(0, len(terms), 2):
        term = terms[index]
        if term in REGISTERS and width(term) == 64:
            terms[index] = REGISTERS[term][0]
        elif re.fullmatch(r"(0x[0-9a-fA-F]+|[0-9]+)", term):
            terms[index] = term
        else:
            raise ValueError(f"unsupported address term {term}")
    return "(" + " ".join(terms) + ")"


def scalar_read(operand, bits):
    if operand in REGISTERS:
        register, size = REGISTERS[operand]
        if size != bits:
            raise ValueError(f"unexpected integer width {operand}, {bits}")
        return register if size == 64 else f"(uint{bits}_t){register}"
    if memory(operand):
        return f"load{bits}({addr(operand)})"
    return f"UINT64_C(0x{int(operand, 0) & ((1 << bits) - 1):x})"


def scalar_write(operand, value, bits):
    if operand in REGISTERS:
        register, size = REGISTERS[operand]
        if size != bits:
            raise ValueError(f"unexpected destination width {operand}, {bits}")
        if bits in (64, 32):
            return f"{register} = (uint{bits}_t)({value});"
        return (f"{register} = ({register} & ~UINT64_C(0x{(1 << bits) - 1:x}))"
                f" | (uint{bits}_t)({value});")
    return f"store{bits}({addr(operand)}, (uint{bits}_t)({value}));"


def is_vector(operand):
    return re.fullmatch(r"xmm(?:[0-9]|1[0-5])", operand) is not None


def vector(operand):
    index = int(operand.removeprefix("xmm"))
    if not is_vector(operand) or not 0 <= index < 16:
        raise ValueError(f"invalid vector register {operand}")
    return f"s->v[{index}]"


def float_bits(operand):
    return f"{vector(operand)}.lo" if is_vector(operand) else f"load64({addr(operand)})"


def flag_condition(cc):
    return "(" + re.sub(r"flag_(\w)", lambda m: f"((s->flags & {FLAGS[m[1]]}) != 0)",
                        CONDITIONS[cc]) + ")"


def vector_value(operand):
    return vector(operand) if is_vector(operand) else f"load128({addr(operand)})"


def translate(op, operands, switch):
    dst = operands[0] if operands else None
    src = operands[1] if len(operands) > 1 else None
    bits = width(dst) or width(src)
    if op == "nop":
        return "(void)0;"
    if op == "mov":
        return scalar_write(dst, scalar_read(src, bits), bits)
    if op == "lea":
        return scalar_write(dst, addr(src), bits)
    if op in ("movzx", "movsxd"):
        value = scalar_read(src, width(src))
        if op == "movsxd":
            value = f"(int64_t)(int32_t){value}"
        return scalar_write(dst, value, bits)
    if op == "push":
        return f"s->r[RSP] -= 8; store64(s->r[RSP], {scalar_read(dst, 64)});"
    if op == "pop":
        return scalar_write(dst, "load64(s->r[RSP])", 64) + " s->r[RSP] += 8;"
    if op in ("movapd", "movaps", "movups"):
        value = vector_value(src)
        if is_vector(dst):
            return f"{vector(dst)} = {value};"
        return f"store128({addr(dst)}, {value});"
    if op in ("movsd", "movlpd"):
        value = float_bits(src)
        if not is_vector(dst):
            return f"store64({addr(dst)}, {value});"
        if is_vector(src) or op == "movlpd":
            return f"{vector(dst)}.lo = {value};"
        return f"{vector(dst)} = (Vector){{{value}, 0}};"
    if op == "movss":
        return f"{vector(dst)} = (Vector){{load32({addr(src)}), 0}};"
    if op == "cvtss2sd":
        return f"{vector(dst)}.lo = bits_double((double)float_bits((uint32_t){vector(src)}.lo));"
    if op == "xorpd":
        return (f"{{ Vector operand = {vector_value(src)};"
                f" {vector(dst)}.lo ^= operand.lo; {vector(dst)}.hi ^= operand.hi; }}")
    if op == "ucomisd":
        return f"s->flags = float_compare(double_bits({float_bits(dst)}), double_bits({float_bits(src)}));"
    if op in ("addsd", "subsd", "mulsd", "divsd"):
        symbol = {"addsd": "+", "subsd": "-", "mulsd": "*", "divsd": "/"}[op]
        value = f"double_bits({float_bits(dst)}) {symbol} double_bits({float_bits(src)})"
        return f"{vector(dst)}.lo = bits_double({value});"
    if op.startswith("set"):
        return scalar_write(dst, flag_condition(op[3:]), bits)
    if op.startswith("cmov"):
        return f"if {flag_condition(op[4:])} " + scalar_write(dst, scalar_read(src, bits), bits)
    if op == "ret":
        return "return;"
    if op == "jmp" and switch:
        table, targets = switch
        arms = " ".join(f"case {target - table}: goto at_{target:x};" for target in sorted(set(targets)))
        return (f"switch ((int64_t)({scalar_read(dst, 64)} - address(s, 0x{table:x}))) {{"
                + arms + " default: s->status = EOHCR_INVALID_BRANCH; return; }")
    if op.startswith("j"):
        if not re.fullmatch(r"rva_[0-9a-f]+", dst):
            raise ValueError(f"unexpected jump target {dst}")
        jump = "goto at_" + dst[4:] + ";"
        return jump if op == "jmp" else f"if {flag_condition(op[1:])} {jump}"
    if op == "call":
        if dst == "memcpy":
            return ("s->r[RAX] = (uintptr_t)memcpy((void *)(uintptr_t)s->r[RCX],"
                    " (const void *)(uintptr_t)s->r[RDX], (size_t)s->r[R8]);")
        if dst in ("log", "pow", "exp"):
            args = "double_bits(s->v[0].lo)" + (", double_bits(s->v[1].lo)" if dst == "pow" else "")
            return f"s->v[0] = (Vector){{bits_double({dst}({args})), 0}};"
        return f"if (!invoke(s, EOHCR_{dst.upper()}, {PROCEDURES[dst]})) return;"
    if op in ("inc", "dec"):
        operation = "add_flags" if op == "inc" else "sub_flags"
        value = f"{operation}(s, {scalar_read(dst, bits)}, 1, {bits})"
        return ("{ unsigned carry = s->flags & CARRY; " + scalar_write(dst, value, bits) +
                " s->flags = (s->flags & ~CARRY) | carry; }")
    if op in ("add", "sub", "cmp", "and", "xor", "test"):
        left, right = (scalar_read(operand, bits) for operand in operands)
        if op in ("and", "xor", "test"):
            symbol = "^" if op == "xor" else "&"
            value = f"({left} {symbol} {right})"
            if op == "test":
                return f"s->flags = result_flags({value}, {bits});"
            return (f"{{ uint64_t result = {value}; " + scalar_write(dst, "result", bits) +
                    f" s->flags = result_flags(result, {bits}); }}")
        operation = "add_flags" if op == "add" else "sub_flags"
        value = f"{operation}(s, {left}, {right}, {bits})"
        return value + ";" if op == "cmp" else scalar_write(dst, value, bits)
    raise ValueError(f"unsupported instruction {op} {operands}")


def write_data(put, data, switches):
    put("static void initialize_data(EohcrContext *context) {")
    for table, targets in switches.values():
        deltas = ", ".join(str(target - table) for target in targets)
        put(f"    const int32_t table_{table:x}[] = {{{deltas}}};")
        put(f"    memcpy(context->data + (0x{table:x} - FIRST_RVA), table_{table:x}, sizeof table_{table:x});")
    for kind, c_type in (("double", "double"), ("float", "float"), ("u64", "uint64_t")):
        for rva, value in data[kind].items():
            # Parse each literal before inserting it into C.
            literal = (float.fromhex(value).hex() if kind != "u64"
                       else f"UINT64_C(0x{int(value, 16):x})")
            suffix = "f" if kind == "float" else ""
            put(f"    const {c_type} data_{rva} = {literal}{suffix};")
            put(f"    memcpy(context->data + (0x{rva} - FIRST_RVA), &data_{rva}, sizeof data_{rva});")
    for addr_text, value in data["text"].items():
        rva = int(addr_text, 16)
        put(f"    memcpy(context->data + (0x{rva:x} - FIRST_RVA), {json.dumps(value)}, {len(value)});")
    put("}")


def compile_listing(source, output):
    data = json.loads((source / "constants.json").read_text())
    switches = {int(rva, 16): (int(table, 16), [int(target, 16) for target in targets])
                for rva, (table, targets) in data["switches"].items()}
    lines = []
    for line in (source / "business.asm").read_text().splitlines():
        if line and not line.startswith("#"):
            addr_text, instruction = line.split(maxsplit=1)
            op, _, tail = instruction.partition(" ")
            lines.append((int(addr_text, 16), op, tail.split(", ") if tail else []))
    if any(a[0] >= b[0] for a, b in zip(lines, lines[1:])):
        raise ValueError("instruction RVAs must strictly increase")
    with output.open("w") as out:
        def put(text):
            print(text, file=out)

        write_data(put, data, switches)
        for entry, end in zip(FUNCTIONS, (*FUNCTIONS[1:], 0xa7bf)):
            instructions = [(rva, op, args) for rva, op, args in lines if entry <= rva < end]
            if not instructions or instructions[0][0] != entry or instructions[-1][1] != "ret":
                raise ValueError(f"incomplete function at {entry:x}")
            labels = set()
            for rva, op, args in instructions:
                if rva in switches:
                    labels.update(switches[rva][1])
                elif op.startswith("j"):
                    labels.add(int(args[0].removeprefix("rva_"), 16))
            if not labels <= {rva for rva, _, _ in instructions}:
                raise ValueError(f"unresolved jump in {entry:x}")
            put(f"\nstatic void algorithm_{entry:x}(Frame *s) {{")
            for rva, op, args in instructions:
                if rva in labels:
                    put(f"at_{rva:x}:;")
                try:
                    put(f"    /* {rva:04x} */ {translate(op, args, switches.get(rva))}")
                except (KeyError, TypeError, ValueError) as error:
                    raise ValueError(f"{rva:x} {op} {args}: {error}") from error
            put("}")


if __name__ == "__main__":
    compile_listing(Path(sys.argv[1]), Path(sys.argv[2]))
