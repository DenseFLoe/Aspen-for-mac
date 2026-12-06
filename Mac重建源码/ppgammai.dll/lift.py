#!/usr/bin/env python3
"""Compile the edited business-instruction listing to static C control flow."""

import re
import sys
from pathlib import Path

from data_layout import CSMOSI_CASE_TARGETS, CSMOSI_TABLE_RVA, DATA_END, DATA_START, module_data


FUNCTIONS = (0x1000, 0x1A40, 0x25F0, 0x2F30, 0x35E0, 0x4060, 0x44E0,
             0x4830, 0x51B0, 0x53F0, 0x5A60, 0x5C80, 0x6460, 0x64B0)
DATA_SLOTS = ("DMS_GLOBAL", "DMS_PPRIV", "DMS_ERROUT", "DMS_ERRTWO", "DMS_IPOFF1",
              "DMS_RGLOB", "DMS_PLEX", "DMS_NCOMP", "DMS_IPOFF4")
PROCEDURES = {
    "DMS_IRRCHK": 8,
    "DMS_ERRPRT": 1,
    "PPUTL_GOPSET": 2,
    "PPMON_PRGAS": 2,
    "PPES_ES32B": 8,
    "for_write_int_fmt": 5,
    "for_write_int_fmt_xmit": 3,
    "for_write_seq_fmt": 6,
    "for_write_seq_fmt_xmit": 3,
}
CONDITIONS = {
    "a": "!flag_c && !flag_z", "ae": "!flag_c", "b": "flag_c",
    "be": "flag_c || flag_z", "e": "flag_z", "ne": "!flag_z",
    "g": "!flag_z && flag_s == flag_o", "ge": "flag_s == flag_o",
    "l": "flag_s != flag_o", "le": "flag_z || flag_s != flag_o",
    "p": "flag_p", "np": "!flag_p",
}
FLAGS = dict(zip("czsop", ("CARRY", "ZERO", "SIGN", "FLAG_OVERFLOW", "PARITY")))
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
FIXED_DATA_WIDTHS = {
    "movapd": 128, "movaps": 128,
    "movsd": 64, "movlpd": 64, "ucomisd": 64,
    "addsd": 64, "subsd": 64, "mulsd": 64, "divsd": 64, "sqrtsd": 64, "cvttsd2si": 64,
    "movsxd": 32,
}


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


def rip_data_rva(operand):
    match = memory(operand)
    if match and match[1].startswith("rip+rva_"):
        return int(match[1][8:], 16)
    return None


def check_data_references(rva, op, operands, accesses):
    for operand in operands:
        target = rip_data_rva(operand)
        if target is None:
            continue
        if target not in accesses:
            raise ValueError(f"{rva:x}: undefined module data reference {operand}")
        if op == "lea":
            continue
        bits = FIXED_DATA_WIDTHS.get(op) or width(operand)
        if bits is None and op != "movzx":
            bits = next((size for other in operands if (size := width(other))), None)
        if bits not in accesses[target]:
            raise ValueError(f"{rva:x}: {bits}-bit access does not match module data reference {operand}")


def addr(operand):
    rva = rip_data_rva(operand)
    if rva is not None:
        return f"address(s, 0x{rva:x})"
    _, expression = memory(operand)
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
    if operand == "bound_pointer" and bits == 64:
        return operand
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


def vector(operand):
    index = int(operand.removeprefix("xmm"))
    if not operand.startswith("xmm") or not 0 <= index < 16:
        raise ValueError(f"invalid vector register {operand}")
    return f"s->v[{index}]"


def float_bits(operand):
    return f"{vector(operand)}.lo" if operand.startswith("xmm") else f"load64({addr(operand)})"


def flag_condition(cc):
    return "(" + re.sub(r"flag_(\w)", lambda m: f"((s->flags & {FLAGS[m[1]]}) != 0)",
                        CONDITIONS[cc]) + ")"


def translate(op, operands):
    dst = operands[0] if operands else None
    src = operands[1] if len(operands) > 1 else None
    bits = width(dst) or width(src)
    if op == "mov":
        return scalar_write(dst, scalar_read(src, bits), bits)
    if op == "lea":
        return scalar_write(dst, addr(src), bits)
    if op in ("movzx", "movsxd"):
        source_width = 32 if op == "movsxd" else width(src)
        value = scalar_read(src, source_width)
        if op == "movsxd":
            value = f"(int64_t)(int32_t){value}"
        return scalar_write(dst, value, bits)
    if op in ("push", "pop"):
        stack = "s->r[RSP]"
        if op == "push":
            return f"{stack} -= 8; store64({stack}, {scalar_read(dst, 64)});"
        return scalar_write(dst, f"load64({stack})", 64) + f" {stack} += 8;"
    if op in ("movapd", "movaps"):
        value = vector(src) if src.startswith("xmm") else f"load128({addr(src)})"
        if dst.startswith("xmm"):
            return f"{vector(dst)} = {value};"
        return f"store128({addr(dst)}, {value});"
    if op in ("movsd", "movlpd"):
        value = float_bits(src)
        if dst.startswith("xmm"):
            if src.startswith("xmm"):
                return f"{vector(dst)}.lo = {value};"
            return f"{vector(dst)} = (Vector){{{value}, 0}};"
        return f"store64({addr(dst)}, {value});"
    if op in ("andpd", "xorpd", "xorps"):
        a = vector(dst)
        b = vector(src)
        symbol = "&" if op == "andpd" else "^"
        return f"{a}.lo {symbol}= {b}.lo; {a}.hi {symbol}= {b}.hi;"
    if op == "ucomisd":
        return f"s->flags = float_compare(double_bits({float_bits(dst)}), double_bits({float_bits(src)}));"
    if op in ("addsd", "subsd", "mulsd", "divsd", "sqrtsd", "cvtsi2sd", "cvttsd2si"):
        if op == "cvttsd2si":
            return scalar_write(dst, f"truncate_i64(double_bits({float_bits(src)}))", bits)
        if op == "cvtsi2sd":
            value = f"(double)(int{width(src)}_t){scalar_read(src, width(src))}"
        elif op == "sqrtsd":
            value = f"sqrt(double_bits({float_bits(src)}))"
        else:
            symbol = {"addsd": "+", "subsd": "-", "mulsd": "*", "divsd": "/"}[op]
            value = f"double_bits({float_bits(dst)}) {symbol} double_bits({float_bits(src)})"
        return f"{vector(dst)}.lo = bits_double({value});"
    if op.startswith("set"):
        return scalar_write(dst, flag_condition(op[3:]), bits)
    if op == "ret":
        return "return;"
    if op == "jmp" and dst == "rdi":
        arms = " ".join(f"case {target - CSMOSI_TABLE_RVA}: goto at_{target:x};"
                        for target in CSMOSI_CASE_TARGETS)
        return (f"switch ((int64_t)(s->r[RDI] - address(s, 0x{CSMOSI_TABLE_RVA:x}))) {{" + arms +
                " default: s->status = PPGMI_INVALID_BRANCH; return; }")
    if op.startswith("j"):
        if not re.fullmatch(r"rva_[0-9a-f]+", dst):
            raise ValueError(f"unexpected jump target {dst}")
        jump = "goto at_" + dst[4:] + ";"
        return jump if op == "jmp" else f"if {flag_condition(op[1:])} {jump}"
    if op == "call":
        if dst == "rva_6460":
            return "algorithm_6460(s); if (s->status != PPGMI_OK) return;"
        if dst in ("log", "pow"):
            args = "double_bits(s->v[0].lo)" + (", double_bits(s->v[1].lo)" if dst == "pow" else "")
            return f"s->v[0] = (Vector){{bits_double({dst}({args})), 0}};"
        return f"if (!invoke(s, PPGMI_{dst.upper()}, {PROCEDURES[dst]})) return;"
    if op == "bt":
        left, right = (scalar_read(operand, bits) for operand in operands)
        return (f"s->flags = (s->flags & ~CARRY) | "
                f"(({left} >> ({right} & {bits - 1})) & 1);")
    if op in ("inc", "dec", "neg"):
        left = scalar_read(dst, bits)
        if op == "neg":
            return scalar_write(dst, f"sub_flags(s, 0, {left}, {bits}, 0)", bits)
        value = (f"add_flags(s, {left}, 1, {bits})" if op == "inc" else
                 f"sub_flags(s, {left}, 1, {bits}, 0)")
        return ("{ unsigned carry = s->flags & CARRY; " + scalar_write(dst, value, bits) +
                " s->flags = (s->flags & ~CARRY) | carry; }")
    if op in ("add", "sub", "sbb", "cmp", "and", "or", "xor", "test", "shl", "imul"):
        if op == "imul" and len(operands) == 3:
            left, right = (scalar_read(operand, bits) for operand in operands[1:])
        else:
            left, right = (scalar_read(operand, bits) for operand in operands)
        if op in ("and", "or", "xor", "test"):
            symbol = {"and": "&", "or": "|", "xor": "^", "test": "&"}[op]
            value = f"({left} {symbol} {right})"
            if op == "test":
                return f"s->flags = result_flags({value}, {bits});"
            return (f"{{ uint64_t result = {value}; " + scalar_write(dst, "result", bits) +
                    f" s->flags = result_flags(result, {bits}); }}")
        if op in ("sub", "sbb", "cmp"):
            borrow = "(s->flags & CARRY)" if op == "sbb" else "0"
            value = f"sub_flags(s, {left}, {right}, {bits}, {borrow})"
            return value + ";" if op == "cmp" else scalar_write(dst, value, bits)
        operation = {"add": "add_flags", "shl": "shift_flags", "imul": "multiply_flags"}[op]
        return scalar_write(dst, f"{operation}(s, {left}, {right}, {bits})", bits)
    raise ValueError(f"unsupported instruction {op} {operands}")


def compile_listing(source, output):
    layout = module_data()
    lines = []
    for line in (source / "algorithms.asm").read_text().splitlines():
        if line and not line.startswith("#"):
            addr_text, instruction = line.split(maxsplit=1)
            op, _, tail = instruction.partition(" ")
            args = tail.split(", ") if tail else []
            rva = int(addr_text, 16)
            check_data_references(rva, op, args, layout.accesses)
            lines.append((rva, op, args))
    if any(x[0] >= y[0] for x, y in zip(lines, lines[1:])):
        raise ValueError("instruction RVAs must be strictly increasing")
    with output.open("w") as out:
        def put(text):
            print(text, file=out)

        put(f'_Static_assert(FIRST_RVA == 0x{DATA_START:x} && DATA_END == 0x{DATA_END:x}, '
            '"context data bounds must match the lifted layout");')
        put("static const unsigned char initial_data[DATA_END - FIRST_RVA] = {")
        for rva, field in layout.fields.items():
            if not any(field.initial):
                continue
            put(f"    /* {field.name} */")
            for start in range(0, len(field.initial), 16):
                chunk = field.initial[start:start + 16]
                if any(chunk):
                    sequence = ", ".join(f"0x{byte:02x}" for byte in chunk)
                    put(f"    [0x{rva + start:x} - FIRST_RVA] = {sequence},")
        put("};\nstatic const char *const binding_names[PPGMI_BINDING_COUNT] = {")
        for name in (*DATA_SLOTS, *PROCEDURES):
            put(f'    [PPGMI_{name.upper()}] = "{name}",')
        put("};")
        for entry in FUNCTIONS:
            put(f"static void algorithm_{entry:x}(Frame *s);")
        for index, entry in enumerate(FUNCTIONS):
            end = FUNCTIONS[index + 1] if index + 1 < len(FUNCTIONS) else 0x6F21
            instructions = [(rva, op, args) for rva, op, args in lines if entry <= rva < end]
            if not instructions or instructions[0][0] != entry or instructions[-1][1] not in ("ret", "jmp"):
                raise ValueError(f"incomplete function starting at {entry:x}")
            labels = {int(args[0][4:], 16) for _, op, args in instructions
                      if op.startswith("j") and args[0].startswith("rva_")}
            if any(op == "jmp" and args == ["rdi"] for _, op, args in instructions):
                labels.update(CSMOSI_CASE_TARGETS)
            if not labels.issubset({rva for rva, _, _ in instructions}):
                raise ValueError(f"unresolved branch in {entry:x}")
            put(f"\nstatic void algorithm_{entry:x}(Frame *s) {{")
            for rva, op, args in instructions:
                if rva in labels:
                    put(f"at_{rva:x}:;")
                try:
                    imports = [(i, m[1]) for i, arg in enumerate(args)
                               if (m := re.fullmatch(r"\[rip\+iat_(\w+)\]", arg))]
                    if imports:
                        [(position, name)] = imports
                        if name not in DATA_SLOTS or position != 1:
                            raise ValueError(f"unexpected data import {name}")
                        args[position] = "bound_pointer"
                        body = translate(op, args)
                        put(f"    /* {rva:x} */ {{ uintptr_t bound_pointer = import_data(s, PPGMI_{name});"
                            f" if (s->status != PPGMI_OK) return; {body} }}")
                    else:
                        put(f"    /* {rva:x} */ {translate(op, args)}")
                except (KeyError, TypeError, ValueError) as error:
                    raise ValueError(f"{rva:x} {op} {args}: {error}") from error
            put("}")


if __name__ == "__main__":
    compile_listing(Path(sys.argv[1]), Path(sys.argv[2]))
