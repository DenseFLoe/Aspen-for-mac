#!/usr/bin/env python3
"""Compile the edited business-instruction listing to static C control flow."""

import json
import re
import sys
from pathlib import Path

from data_layout import DATA_START, DATA_END, module_data

NATIVE_REPLACEMENTS = {0x25D00: "pass_flag(s)", 0x25D30: "fill_bytes(s)"}
EXPORTS = {"PPFACT_CHKFCT": 0x1F3B0}
INDIRECT_JUMPS = {0x1CB0A: (0x2F340, "R14"), 0x25411: (0x2F878, None)}
CODE_END = 0x25CF9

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


def translate(rva, op, operands, branch, tables, procedures):
    dst = operands[0] if operands else None
    src = operands[1] if len(operands) > 1 else None
    bits = width(dst) or width(src)
    if op in ("mov", "movabs"):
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
    if op in ("movapd", "movaps", "movupd", "movups"):
        value = vector(src) if src.startswith("xmm") else f"load128({addr(src)})"
        if dst.startswith("xmm"):
            return f"{vector(dst)} = {value};"
        return f"store128({addr(dst)}, {value});"
    if op in ("movsd", "movlpd"):
        value = float_bits(src)
        if dst.startswith("xmm"):
            if op == "movlpd" or src.startswith("xmm"):
                return f"{vector(dst)}.lo = {value};"
            return f"{vector(dst)} = (Vector){{{value}, 0}};"
        return f"store64({addr(dst)}, {value});"
    if op in ("andpd", "xorpd", "xorps"):
        a = vector(dst)
        value = vector(src) if src.startswith("xmm") else f"load128({addr(src)})"
        symbol = "&" if op == "andpd" else "^"
        return f"{{ Vector source = {value}; {a}.lo {symbol}= source.lo; {a}.hi {symbol}= source.hi; }}"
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
        return scalar_write(dst, flag_condition(op[3:]), 8)
    if op.startswith("cmov"):
        value = scalar_read(src, bits)
        write = scalar_write(dst, "value", bits)
        alternative = f" else {scalar_write(dst, scalar_read(dst, 32), 32)}" if bits == 32 else ""
        return f"{{ uint64_t value = {value}; if {flag_condition(op[4:])} {write}{alternative} }}"
    if op == "nop":
        return "(void)0;"
    if op == "ret":
        return "return;"
    if rva in INDIRECT_JUMPS:
        base, base_register = INDIRECT_JUMPS[rva]
        rhs = f"s->r[{base_register}]" if base_register else f"address(s, 0x{base:x})"
        arms = " ".join(f"case {target - base}: goto at_{branch(target):x};"
                        for target in dict.fromkeys(tables[base]))
        return (f"switch ((int64_t)(s->r[RDX] - {rhs})) {{" + arms +
                f" default: fail(s, PPFACT_INVALID_BRANCH, NULL, 0x{rva:x}); return; }}")
    if op.startswith("j"):
        if not re.fullmatch(r"rva_[0-9a-f]+", dst):
            raise ValueError(f"unexpected jump target {dst}")
        jump = f"goto at_{branch(int(dst[4:], 16)):x};"
        return jump if op == "jmp" else f"if {flag_condition(op[1:])} {jump}"
    if op == "call":
        if dst == "__chkstk":
            # The C frame reserves the complete original stack in advance.
            return f"if (!probe_stack(s, 0x{rva:x})) return;"
        target = EXPORTS.get(dst)
        if dst.startswith("rva_"):
            target = int(dst[4:], 16)
        if target in NATIVE_REPLACEMENTS:
            return (f"{NATIVE_REPLACEMENTS[target]}; "
                    "if (s->error.status != PPFACT_OK) return;")
        if target is not None:
            return (f"s->r[RSP] -= 8; algorithm_{target:x}(s); s->r[RSP] += 8; "
                    "if (s->error.status != PPFACT_OK) return;")
        return f'if (!invoke(s, "{dst}", {procedures[dst]}, 0x{rva:x})) return;'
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
    layout, tables = module_data(source / "layout.json")
    abi = json.loads((source / "bindings.json").read_text())
    functions = [int(value, 16) for value in abi["functions"]]
    lines = []
    for line in (source / "algorithms.asm").read_text().splitlines():
        if line and not line.startswith("#"):
            addr_text, instruction = line.split(maxsplit=1)
            op, _, tail = instruction.partition(" ")
            args = tail.split(", ") if tail else []
            rva = int(addr_text, 16)
            for operand in args:
                target = rip_data_rva(operand)
                if target is not None and not DATA_START <= target < DATA_END:
                    raise ValueError(f"{rva:x}: module reference out of bounds: {operand}")
            lines.append((rva, op, args))
    if any(x[0] >= y[0] for x, y in zip(lines, lines[1:])):
        raise ValueError("instruction RVAs must be strictly increasing")

    with output.open("w") as out:
        def put(text):
            print(text, file=out)

        put(f'_Static_assert(FIRST_RVA == 0x{DATA_START:x} && DATA_END == 0x{DATA_END:x}, '
            '"context bounds must match the data layout");')
        put("static void initialize_data(unsigned char *data) {")
        for rva, kind, value in layout:
            # Writes are typed. Exact bytes are emitted only for the Intel
            # format fields specified in the declarative source.
            address = f"data + 0x{rva:x} - FIRST_RVA"
            if kind == "text":
                put(f"    memcpy({address}, {json.dumps(value)}, {len(value)});")
            elif kind == "double":
                put(f"    memcpy({address}, (const double[]){{{', '.join(value)}}}, {8*len(value)});")
            elif kind == "format":
                put(f"    memcpy({address}, (const uint16_t[]){{{', '.join(map(str, value))}}}, {2*len(value)});")
            else:
                c_type, width = {"u8": ("uint8_t", 1), "i64": ("uint64_t", 8), "i32": ("uint32_t", 4),
                                 "u32": ("uint32_t", 4), "u16": ("uint16_t", 2)}[kind]
                values = ", ".join(f"0x{word & ((1 << (8*width)) - 1):x}" for word in value)
                put(f"    memcpy({address}, (const {c_type}[]){{{values}}}, {width*len(value)});")
        put("}")
        for entry in functions:
            put(f"static void algorithm_{entry:x}(Frame *s);")
        for entry, end in zip(functions, [*functions[1:], CODE_END]):
            instructions = [(rva, op, args) for rva, op, args in lines if entry <= rva < end]
            if not instructions or instructions[0][0] != entry or instructions[-1][1] not in ("ret", "jmp"):
                raise ValueError(f"incomplete function starting at {entry:x}")
            addresses = {rva for rva, _, _ in instructions}

            def branch(target):
                if target not in addresses:
                    raise ValueError(f"unresolved branch from {entry:x} to {target:x}")
                return target

            labels = {branch(int(args[0][4:], 16)) for _, op, args in instructions
                      if op.startswith("j") and args[0].startswith("rva_")}
            for rva, _, _ in instructions:
                if rva in INDIRECT_JUMPS:
                    labels.update(branch(target) for target in tables[INDIRECT_JUMPS[rva][0]])
            put(f"\nstatic void algorithm_{entry:x}(Frame *s) {{")
            for rva, op, args in instructions:
                if rva in labels:
                    put(f"at_{rva:x}:;")
                try:
                    args = args.copy()
                    imports = [(i, m[1]) for i, arg in enumerate(args)
                               if (m := re.fullmatch(r"\[rip\+iat_(\w+)\]", arg))]
                    if imports:
                        [(position, name)] = imports
                        if name not in abi["data"] or position != 1:
                            raise ValueError(f"unexpected data import {name}")
                        args[position] = "bound_pointer"
                        body = translate(rva, op, args, branch, tables, abi["procedures"])
                        put(f'    /* {rva:x} */ {{ uintptr_t bound_pointer = import_data(s, "{name}", 0x{rva:x});'
                            f" if (s->error.status != PPFACT_OK) return; {body} }}")
                    else:
                        put(f"    /* {rva:x} */ {translate(rva, op, args, branch, tables, abi['procedures'])}")
                except (KeyError, TypeError, ValueError) as error:
                    raise ValueError(f"{rva:x} {op} {args}: {error}") from error
            put("}")


if __name__ == "__main__":
    compile_listing(Path(sys.argv[1]), Path(sys.argv[2]))
