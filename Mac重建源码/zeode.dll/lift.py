"""Translate the documented numerical instructions to compilable C.

Usage: python3 lift.py <extracted source package> <generated-source directory>
The build uses the generated C and Mach-O assembly. The PE is only used by
the independent reference harness.
"""
import json
import re
import struct
import sys
from pathlib import Path

# Entry addresses from the frozen function listing. Two remaining calls in
# this domain are Intel CPU dispatch thunks for memcpy and memset.
FUNCTIONS = (
    0x1000, 0x14D0, 0x2E70, 0x57E0, 0x5AB0, 0x60D0, 0x6880, 0x6970,
    0xA610, 0xB340, 0xB690, 0xB7E0, 0xBA30, 0xBA80, 0x11B80, 0x11DD0,
    0x12550, 0x12A90, 0x12CC0, 0x136A0, 0x136F0,
)
TABLES = {
    0x15B6: (0x202E0, 5), 0x241F: (0x202F4, 8),
    0x2F51: (0x20368, 5), 0xBBAE: (0x204C0, 10),
}
REGISTERS = {}
for name, full in zip(("a", "c", "d", "b", "sp", "bp", "si", "di"),
                      ("rax", "rcx", "rdx", "rbx", "rsp", "rbp", "rsi", "rdi")):
    index = len(REGISTERS) // 4
    forms = (full, "e" + full[1:], (name+"x") if index < 4 else name,
             (name+"l") if index < 4 else name+"l")
    for width, form in zip((64, 32, 16, 8), forms):
        REGISTERS[form] = (full[1:].upper(), width)
for n in range(8, 16):
    for width, suffix in zip((64, 32, 16, 8), ("", "d", "w", "b")):
        REGISTERS[f"r{n}{suffix}"] = (f"R{n}", width)

CONDITIONS = {
    "a": "!m->carry && !m->zero", "ae": "!m->carry", "b": "m->carry",
    "be": "m->carry || m->zero", "e": "m->zero", "ne": "!m->zero",
    "g": "!m->zero && m->sign == m->overflow", "ge": "m->sign == m->overflow",
    "l": "m->sign != m->overflow", "le": "m->zero || m->sign != m->overflow",
    "s": "m->sign", "ns": "!m->sign", "p": "m->parity", "np": "!m->parity",
}
NATIVE = {
    "rva_13710": "copy", "rva_137e0": "clear", "exp": "exponential",
    "log": "logarithm", "pow": "power", "__powr8i8": "integer_power",
    "for_write_seq_fmt": "write_format", "for_write_seq_fmt_xmit": "write_items",
}
ENTRIES = {"ZODE_ODEIF": "1000", "ZODE_DRIVE": "14d0", "ZODE_PA02BD": "a610"}


def signed_hex(value):
    return f"UINT64_C(0x{value % (1 << 64):x})"


def register(operand):
    return f"m->r[{REGISTERS[operand][0]}]"


def vector(operand):
    return f"m->x[{int(operand[3:])}]"


def width(operand):
    if operand in REGISTERS:
        return REGISTERS[operand][1]
    for kind, bits in (("byte", 8), ("word", 16), ("dword", 32), ("qword", 64)):
        if operand.startswith(kind + " ptr "):
            return bits
    return 0


def address(operand):
    inner = re.search(r"\[([^\]]+)\]", operand)[1]
    if inner.startswith("rip+"):
        target = inner[4:]
        if target.startswith("rva_"):
            return f"storage(0x{target[4:]})"
        return f"import_data(m, {target[4:]}, SOURCE_RVA)"
    return re.sub(r"\b(?:[a-z][a-z0-9]*)\b", lambda m: register(m[0]), inner)


def read(operand, bits):
    if operand in REGISTERS:
        actual = width(operand)
        return register(operand) if actual == 64 else f"(uint{actual}_t){register(operand)}"
    if "[" in operand:
        return f"load{bits}({address(operand)})"
    return signed_hex(int(operand, 0))


def write(operand, bits, value):
    if operand in REGISTERS:
        reg = register(operand)
        if bits == 64:
            return f"{reg} = {value};"
        if bits == 32:
            return f"{reg} = (uint32_t)({value});"
        return f"{reg} = ({reg} & ~UINT64_C(0x{(1 << bits) - 1:x})) | (uint{bits}_t)({value});"
    return f"store{bits}({address(operand)}, {value});"


def simd_read(operand, bits):
    if operand.startswith("xmm"):
        return vector(operand) if bits == 128 else vector(operand) + ".lo"
    return read(operand, bits)


def simd_write(operand, bits, value, zero_high=False):
    if operand.startswith("xmm"):
        reg = vector(operand)
        if bits == 128:
            return f"{reg} = {value};"
        if zero_high:
            return f"{reg} = (Vector){{{value}, 0}};"
        return f"{reg}.lo = {value};"
    return write(operand, bits, value)


def lift(rva, text, constants):
    op, _, args = text.partition(" ")
    a, b, c = (args.split(", ") + ["", "", ""])[:3]
    bits = width(a) or width(b)
    if op == "nop":
        return ""
    if op == "ret":
        return "m->r[SP] += 8; return;"
    if op == "int3":
        return f"fault(m, ZODE_TRANSLATION_FAULT, 0x{rva:x});"
    if op in ("mov", "movabs"):
        return write(a, bits, read(b, bits))
    if op in ("movzx", "movsxd"):
        source_width = 32 if op == "movsxd" else width(b)
        value = read(b, source_width)
        if op == "movsxd":
            value = f"(uint64_t)(int64_t)(int32_t){value}"
        return write(a, bits, value)
    if op == "lea":
        return write(a, bits, address(b))
    if op == "push":
        return f"push(m, {read(a, 64)});"
    if op == "pop":
        return f"{register(a)} = pop(m);"
    if op in ("cmp", "test"):
        operation = "subtract" if op == "cmp" else "bit_and"
        return f"(void)integer_op(m, {operation}, {bits}, {read(a, bits)}, {read(b, bits)});"
    if op in ("add", "adc", "sub", "xor", "and", "or", "inc", "dec", "neg", "shl", "shr", "sar"):
        names = {"add": "add", "adc": "add_carry", "sub": "subtract",
                 "xor": "bit_xor", "and": "bit_and", "or": "bit_or",
                 "inc": "increment", "dec": "decrement", "neg": "negate",
                 "shl": "shift_left", "shr": "shift_right", "sar": "shift_signed"}
        value = f"integer_op(m, {names[op]}, {bits}, {read(a, bits)}, {read(b, bits) if b else 1})"
        return write(a, bits, value)
    if op == "not":
        return write(a, bits, f"~{read(a, bits)}")
    if op == "imul":
        if b:
            return write(a, bits, f"multiply(m, {bits}, {read(b if c else a, bits)}, {read(c or b, bits)})")
        return f"multiply_wide(m, {read(a, 64)});"
    if op == "xchg":
        return "{ uint64_t temp = " + read(a, bits) + "; " + write(a, bits, read(b, bits)) + " " + write(b, bits, "temp") + " }"
    if op == "jmp":
        if rva in TABLES:
            base, count = TABLES[rva]
            offsets = struct.unpack_from("<" + "i" * count, constants, base - 0x20000)
            cases = " ".join(f"case 0x{base+d:x}: goto L_{base+d:x};" for d in sorted(set(offsets)))
            return f"switch ({read(a, 64)} - storage(0x20000) + 0x20000) {{ {cases} default: fault(m, ZODE_TRANSLATION_FAULT, 0x{rva:x}); }}"
        return f"goto L_{a[4:]};"
    if op.startswith("j"):
        return f"if ({CONDITIONS[op[1:]]}) goto L_{a[4:]};"
    if op.startswith("set"):
        return write(a, 8, CONDITIONS[op[3:]])
    if op.startswith("cmov"):
        return f"if ({CONDITIONS[op[4:]]}) " + write(a, bits, read(b, bits))
    if op == "call":
        if a in NATIVE:
            return f"native_call(m, {NATIVE[a]}, 0x{rva:x});"
        target = ENTRIES.get(a, a.removeprefix("rva_"))
        if int(target, 16) not in FUNCTIONS[:-1]:
            raise ValueError(f"Unresolved call {a}")
        return f"push(m, 0); f_{target}(m);"
    if op in ("movapd", "movaps"):
        return simd_write(a, 128, simd_read(b, 128))
    if op in ("movsd", "movlpd", "movlps"):
        return simd_write(a, 64, simd_read(b, 64), op == "movsd" and "[" in b)
    if op in ("xorps", "xorpd", "andpd"):
        helper = "vector_and" if op == "andpd" else "vector_xor"
        return simd_write(a, 128, f"{helper}({simd_read(a,128)}, {simd_read(b,128)})")
    if op == "ucomisd":
        return f"compare_double(m, {simd_read(a,64)}, {simd_read(b,64)});"
    if op == "cvtsi2sd":
        return simd_write(a, 64, f"double_bits((double)(int{width(b)}_t){read(b, width(b))})")
    if op == "cvtss2sd":
        return simd_write(a, 64, f"double_bits((double)bits_float({simd_read(b, 32)}))")
    if op in ("minsd", "maxsd"):
        helper = "minimum" if op == "minsd" else "maximum"
        return simd_write(a, 64, f"{helper}({simd_read(a,64)}, {simd_read(b,64)})")
    if op == "sqrtsd":
        return simd_write(a, 64, f"double_bits(sqrt(bits_double({simd_read(b,64)})))")
    if op in ("addsd", "subsd", "mulsd", "divsd"):
        operator = {"addsd": "+", "subsd": "-", "mulsd": "*", "divsd": "/"}[op]
        return simd_write(a, 64, f"double_bits(bits_double({simd_read(a,64)}) {operator} bits_double({simd_read(b,64)}))")
    raise ValueError("Unimplemented instruction " + text)


def lift_functions(lines, constants, out):
    instructions = {}
    for line in lines:
        match = re.fullmatch(r"\s+(.+?)\s+# RVA ([a-f0-9]+)\s+[a-f0-9]+\s*", line)
        if not match:
            continue
        text, location = match.groups()
        rva = int(location, 16)
        if not FUNCTIONS[0] <= rva < FUNCTIONS[-1]:
            continue
        text = re.sub(r"^\.byte [^;]+;\s*", "", text)
        text = re.sub(r"\{[^}]+\}\s*|^rex\.W ", "", text)
        try:
            instructions[rva] = (text, lift(rva, text, constants).replace("SOURCE_RVA", f"0x{rva:x}"))
        except (ValueError, KeyError, TypeError) as error:
            raise ValueError(f"0x{rva:x}: {text}: {error}") from error
    with (out / "numerical.inc").open("w") as stream:
        print("/* Generated by lift.py from the frozen instruction listing. */", file=stream)
        for start in FUNCTIONS[:-1]:
            print(f"static void f_{start:x}(Machine *m);", file=stream)
        for start, end in zip(FUNCTIONS, FUNCTIONS[1:]):
            code = [(rva, *pair) for rva, pair in instructions.items() if start <= rva < end]
            targets = {int(label, 16) for _, _, stmt in code for label in re.findall(r"goto L_([0-9a-f]+)", stmt)}
            if unknown := targets.difference(rva for rva, _, _ in code):
                raise ValueError(f"Unresolved local branch in {start:x}: {unknown}")
            print(f"\nstatic void f_{start:x}(Machine *m)\n{{", file=stream)
            for rva, text, stmt in code:
                if rva in targets:
                    print(f"L_{rva:x}: ;", file=stream)
                if stmt:
                    print(f"    {stmt} /* {rva:05x}: {text} */", file=stream)
            print("}", file=stream)


def emit_numeric_data(constants, out):
    # Branch destinations are already emitted as C switches. Keep the
    # already referenced table slots in the numerical address space.
    tables = {base + 4*i: (base, i) for base, count in TABLES.values() for i in range(count)}
    doubles = {0x202b0, 0x202b8, 0x202c0, 0x202c8, 0x202d0, 0x202d8,
               *range(0x20318, 0x20368, 8), *range(0x20390, 0x203c0, 8),
               *range(0x20498, 0x204c0, 8), 0x20778, 0x20780}
    vectors = {0x20290, 0x20298, 0x202a0, 0x202a8, 0x20490, 0x20790, 0x20798}
    with (out / "constants.s").open("w") as stream:
        print("/* Numerical constants and diagnostic message text. */\n"
              ".section __TEXT,__const\n.p2align 4\n"
              ".globl _zode_constants\n.private_extern _zode_constants\n_zode_constants:", file=stream)
        index = 0x20280
        while index < 0x207a0:
            if index in tables:
                base, _ = tables[index]
                delta, = struct.unpack_from("<i", constants, index - 0x20000)
                print(f"    .long 0x{base+delta:x} - 0x{base:x}  // branch destination", file=stream)
                index += 4
            elif index in doubles:
                value, = struct.unpack_from("<d", constants, index - 0x20000)
                print(f"    .quad 0x{struct.unpack('<Q', struct.pack('<d', value))[0]:016x}  // {value.hex()}", file=stream)
                index += 8
            elif index in vectors:
                value, = struct.unpack_from("<Q", constants, index - 0x20000)
                print(f"    .quad 0x{value:016x}  // vector mask or lane", file=stream)
                index += 8
            elif constants[index - 0x20000] == 0:
                print("    .space 1", file=stream)
                index += 1
            else:
                match = re.match(rb"[ -~]+", constants[index - 0x20000:])
                if not match:
                    raise ValueError(f"Unclassified constant at {index:x}")
                data = match[0]
                print("    .ascii " + json.dumps(data.decode("ascii")), file=stream)
                index += len(data)
        # Mach-O data exports share the numerical workspace at their original
        # relative positions. No Windows executable or PE headers are mapped.
        print("\n.bss\n.p2align 4\n.globl _zode_workspace\n"
              ".private_extern _zode_workspace\n_zode_workspace:", file=stream)
        exports = {0x262e0: "EPCO14", 0x26320: "EPCM11", 0x26f40: "EPCO13",
                   0x26f80: "CODE03", 0x369a0: "ODE3I", 0x38280: "EPCM10"}
        cursor = 0x26200
        for pos, name in exports.items():
            print(f"    .space {pos - cursor}\n.globl _ZODE_{name}\n_ZODE_{name}:", file=stream)
            cursor = pos
        print(f"    .space {0x38500 - cursor}", file=stream)



def emit_formats(lines, data, out):
    # Translate the referenced Intel FORMAT programs to directive and literal
    # source. Unreferenced PE values and padding are omitted.
    starts = set()
    for line in lines:
        match = re.search(r"lea.+\[rip\+rva_(2[456][a-f0-9]{3})\].*# RVA ([a-f0-9]+)", line)
        if match and int(match[2], 16) < FUNCTIONS[-1] and int(match[1], 16) < 0x26200:
            starts.add(int(match[1], 16) - 0x24000)
    one_word = {0x36, 0x37, 0x38, 0x39, 0x47, 0x48}
    three_words = {0x0a, 0x0e, 0x1d, 0x1e, 0x1f, 0x22, 0x24}
    with (out / "formats.s").open("w") as stream:
        print("/* Intel Fortran format operations consumed by the host writer. */\n"
              ".section __TEXT,__const\n.p2align 4\n"
              ".globl _zode_formats\n.private_extern _zode_formats\n_zode_formats:", file=stream)
        cursor = 0
        for start in sorted(starts):
            if cursor > start:
                raise ValueError(f"Overlapping format at {0x24000+start:x}")
            if cursor < start:
                print(f"    .space {start-cursor}", file=stream)
            print(f"// FORMAT at 0x{0x24000+start:x}", file=stream)
            cursor = start
            while True:
                operation, parameter = struct.unpack_from("<HH", data, cursor)
                cursor += 4
                if operation == 0x1c:
                    literal = data[cursor:cursor+parameter].decode("ascii")
                    print(f"    .short 0x1c, {len(literal)}", file=stream)
                    print("    .ascii " + json.dumps(literal), file=stream)
                    padding = -parameter % 4
                    if padding:
                        assert data[cursor+parameter:cursor+parameter+padding] == bytes(padding)
                        print(f"    .space {padding}", file=stream)
                    cursor += parameter + padding
                elif operation in one_word:
                    print(f"    .short 0x{operation:x}, {parameter}", file=stream)
                elif operation in three_words:
                    repeat, field = struct.unpack_from("<II", data, cursor)
                    cursor += 8
                    print(f"    .short 0x{operation:x}, {parameter}\n    .long {repeat}, {field}", file=stream)
                else:
                    raise ValueError(f"Unknown format operation 0x{operation:x} at {0x24000+cursor-4:x}")
                if operation == 0x37:
                    break


def main():
    src, out = (Path(arg) for arg in sys.argv[1:])
    constants = (src / "pe-data/rdata.bin").read_bytes()
    lines = (src / "zeode.dll.s").read_text().splitlines()
    lift_functions(lines, constants, out)
    emit_numeric_data(constants, out)
    emit_formats(lines, (src / "pe-data/data.bin").read_bytes(), out)


if __name__ == "__main__":
    main()
