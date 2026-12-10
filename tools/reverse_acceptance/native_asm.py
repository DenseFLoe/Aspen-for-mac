"""Rebuild ordinary native x86/x64 PE code from restricted, editable assembly."""

import hashlib
import os
import re
import struct
import subprocess
import tempfile
from pathlib import Path

import pefile
from iced_x86 import Decoder, FlowControl, Mnemonic, OpKind

import coff


SCOPE = "native PE instruction reassembly and executable coverage"
PROFILE = "native-pe-zig-att-v1"
FOLDER = "native-asm"
TEMPLATE = f"{FOLDER}/image-without-code.bin"
MAX_IMAGE = 64 << 20
MAX_CODE = 2 << 20
MAX_SECTIONS = 8
MAX_LINES = 65536
MACHINES = {0x14C: (32, 0x10B, "x86-windows-gnu"), 0x8664: (64, 0x20B, "x86_64-windows-gnu")}
LABEL = r"\.L[A-Za-z0-9_]{1,64}"
MNEMONICS = coff.MNEMONICS | set("""
    int3 calll jmpq jmpl jnb jnae jbe jnbe jnle jnl js jns jo jno jnp jpe jpo jc jnc
    pushl popl leave leaveq movzbl movzwl movzbq movzwq movslq subss addss cmpq nopw
    loop loope loopne loopz loopnz jcxz jecxz jrcxz
    shlb shlw shll shrl shrq sarb sarw sarl sall salq imull imulq
""".split())
BRANCH = re.compile(r"(?:call[lq]?|j[a-z]+|loop(?:e|ne|z|nz)?)")
STATEMENT = re.compile(r"([a-z][a-z0-9]{0,15})(?:[ \t]+(.+))?")


def _layout(original):
    if len(original) > MAX_IMAGE:
        raise ValueError("PE exceeds the image limit")
    with pefile.PE(data=original, fast_load=True) as pe:
        machine = pe.FILE_HEADER.Machine
        bits, magic, target = MACHINES[machine]
        header = pe.OPTIONAL_HEADER
        if (header.Magic != magic or not 0 < pe.FILE_HEADER.NumberOfSections == len(pe.sections)
                or len(header.DATA_DIRECTORY) < 15 or not 0 < header.SizeOfHeaders <= len(original)):
            raise ValueError("unsupported PE headers")
        if any(header.DATA_DIRECTORY[i].VirtualAddress or header.DATA_DIRECTORY[i].Size for i in (9, 14)):
            raise ValueError("TLS callbacks and CLR payloads require separate whole-item evidence")

        stored, mapped, code = [], [], []
        for index, sec in enumerate(pe.sections, 1):
            start, size = sec.PointerToRawData, sec.SizeOfRawData
            rva, virtual = sec.VirtualAddress, sec.Misc_VirtualSize
            span = max(size, virtual)
            if span:
                if rva < header.SizeOfHeaders or not rva + span <= header.SizeOfImage:
                    raise ValueError("section's virtual bounds exceed the image")
                mapped.append((rva, rva + span))
            if size:
                if start < header.SizeOfHeaders or start + size > len(original):
                    raise ValueError("section's file bounds exceed the image")
                stored.append((start, start + size))
            if not sec.Characteristics & (0x20000000 | 0x20):
                continue
            if not sec.Characteristics & 0x20000000 or not 0 < virtual <= size:
                raise ValueError("code section is not entirely backed by stored executable bytes")
            if any(value not in (0, 0xCC) for value in original[start + virtual:start + size]):
                raise ValueError("executable section has unclassified data after its virtual end")
            code.append((index, start, virtual, rva))

        for ranges in (stored, mapped):
            ranges.sort()
            if any(end > next_start for (_, end), (next_start, _) in zip(ranges, ranges[1:])):
                raise ValueError("overlapping PE sections")
        if not 0 < len(code) <= MAX_SECTIONS or sum(size for _, _, size, _ in code) > MAX_CODE:
            raise ValueError("executable layout is empty or exceeds the profile limit")

        def bytes_at(rva, size):
            for sec in pe.sections:
                delta = rva - sec.VirtualAddress
                if 0 <= delta and delta + size <= min(sec.SizeOfRawData, sec.Misc_VirtualSize):
                    off = sec.PointerToRawData + delta
                    return original[off:off + size]
            raise ValueError("PE directory refers to data outside mapped section contents")

        roots = {header.AddressOfEntryPoint} - {0}
        export = header.DATA_DIRECTORY[0]
        if export.VirtualAddress or export.Size:
            if not export.VirtualAddress or export.Size < 40:
                raise ValueError("incomplete export directory")
            directory = bytes_at(export.VirtualAddress, export.Size)
            count, _, address = struct.unpack_from("<III", directory, 20)
            if count > 65536:
                raise ValueError("export table exceeds the limit")
            for (rva,) in struct.iter_unpack("<I", bytes_at(address, count * 4) if count else b""):
                if not rva or export.VirtualAddress <= rva < export.VirtualAddress + export.Size:
                    continue
                if any(start <= rva < start + size for _, _, size, start in code):
                    roots.add(rva)
                elif not any(start <= rva < end for start, end in mapped):
                    raise ValueError("export does not refer to mapped data or code")

        functions = []
        exception = header.DATA_DIRECTORY[3]
        if exception.VirtualAddress or exception.Size:
            if bits != 64 or not exception.VirtualAddress or not 0 < exception.Size <= 12 * 65536 or exception.Size % 12:
                raise ValueError("unsupported exception directory")
            records = bytes_at(exception.VirtualAddress, exception.Size)
            for start, end, _ in struct.iter_unpack("<III", records):
                if not any(rva <= start < end <= rva + size for _, _, size, rva in code):
                    raise ValueError("runtime function lies outside reconstructed code")
                functions.append((start, end))
                roots.add(start)

    return machine, bits, target, code, roots, functions


def _source(data):
    instructions, vetted = 0, []
    for line_number, raw in enumerate(data.split(b"\n"), 1):
        if line_number > MAX_LINES or len(raw) > 512:
            raise ValueError("assembly exceeds the line limit")
        code = raw.partition(b"#")[0].strip(b" \t\r").decode("ascii")
        if not code:
            continue
        if re.fullmatch(LABEL + ":", code):
            vetted.append(code)
            continue
        row = STATEMENT.fullmatch(code)
        if not row or row[1] not in MNEMONICS:
            raise ValueError(f"line {line_number}: expected a single supported instruction, not a directive")
        operands = row[2]
        if BRANCH.fullmatch(row[1]):
            if not operands or not re.fullmatch(LABEL, operands):
                raise ValueError(f"line {line_number}: expected a direct branch to a local label")
        elif operands and not coff.ARGUMENTS.fullmatch(operands):
            raise ValueError(f"line {line_number}: operands are outside the supported syntax")
        instructions += 1
        vetted.append(code)
    if not instructions:
        raise ValueError("no editable instructions were supplied")
    return (".text\n" + "\n".join(vetted) + "\n").encode("ascii"), instructions


def _assemble(source, compiler, machine, target, scratch):
    (scratch / "code.s").write_bytes(source)
    output = scratch / "code.obj"
    env = {k: v for k, v in os.environ.items() if k.upper() in {"SYSTEMROOT", "WINDIR", "LOCALAPPDATA", "USERPROFILE", "TEMP", "TMP"}}
    run = subprocess.run([str(compiler), "cc", f"--target={target}", "-x", "assembler", "-g0", "-c", "code.s", "-o", "code.obj"],
                         cwd=scratch, env=env, stdin=subprocess.DEVNULL, capture_output=True, timeout=90)
    if run.returncode:
        raise ValueError("Zig could not assemble the instruction source: " + run.stderr[-1000:].decode("utf-8", "replace"))
    with output.open("rb") as stream:
        sections, _, _, relocations = coff._parse(stream.read(coff.MAX_OBJECT + 1), machine)
    if any(relocations.values()) or any(payload[0] for name, payload in sections.items() if name != ".text"):
        raise ValueError("assembly emitted residual relocations or non-code sections")
    return sections[".text"][2]


def _coverage(instructions, roots):
    if not roots:
        raise ValueError("no independently identified PE entry point, export or unwind function")
    reached = set()
    pending = list(roots)
    while pending:
        start = pending.pop()
        if start in reached:
            continue
        if start not in instructions:
            raise ValueError(f"control transfer to unverified code at RVA 0x{start:x}")
        reached.add(start)
        instruction = instructions[start]
        flow = instruction.flow_control
        if flow in (FlowControl.CALL, FlowControl.CONDITIONAL_BRANCH, FlowControl.UNCONDITIONAL_BRANCH):
            if instruction.op0_kind not in (OpKind.NEAR_BRANCH32, OpKind.NEAR_BRANCH64):
                raise ValueError(f"unresolved transfer at RVA 0x{start:x}")
            pending.append(instruction.near_branch_target)
        elif flow not in (FlowControl.NEXT, FlowControl.RETURN):
            raise ValueError(f"unsupported control transfer at RVA 0x{start:x}")
        if flow in (FlowControl.NEXT, FlowControl.CALL, FlowControl.CONDITIONAL_BRANCH):
            pending.append(instruction.next_ip)
    return reached


def check(original, files, assembler, delivery):
    metrics = {"profile": PROFILE, "artifact_sha256": {}}

    def result(status, code=None, **detail):
        findings = [{"code": code, **detail}] if code else []
        return {"scope": SCOPE, "status": status, "findings": findings, "metrics": metrics}

    try:
        machine, bits, target, sections, roots, functions = _layout(original)
    except (OSError, ValueError, KeyError, struct.error, pefile.PEFormatError) as exc:
        return result("inconclusive", "native_asm_unsupported_layout", reason=str(exc))

    required = [TEMPLATE, *(f"{FOLDER}/section-{index}.s" for index, *_ in sections)]
    missing = sorted(set(required) - files.keys())
    if missing:
        return result("inconclusive", "native_asm_missing_evidence", paths=missing)

    def read(name, limit):
        with files[name].open("rb") as stream:
            data = stream.read(limit + 1)
        if len(data) > limit:
            raise ValueError(f"{name} exceeds the profile limit")
        metrics["artifact_sha256"][name] = hashlib.sha256(data).hexdigest()
        return data

    try:
        rebuilt = bytearray(read(TEMPLATE, MAX_IMAGE))
        if len(rebuilt) != len(original):
            return result("inconclusive", "native_asm_template_size")
        sources = []
        for index, start, size, rva in sections:
            if any(rebuilt[start:start + size]):
                return result("inconclusive", "native_asm_template_contains_code", section=index)
            vetted, count = _source(read(f"{FOLDER}/section-{index}.s", coff.MAX_SOURCE))
            sources.append((start, size, rva, vetted, count))

        if assembler is None:
            return result("inconclusive", "native_asm_pinned_assembler_required")
        compiler = Path(assembler).resolve(strict=True)
        if compiler.name.casefold() != "zig.exe" or compiler.is_relative_to(delivery.resolve()):
            return result("inconclusive", "native_asm_pinned_assembler_required")
        with compiler.open("rb") as stream:
            metrics["assembler_sha256"] = hashlib.file_digest(stream, "sha256").hexdigest()
        if metrics["assembler_sha256"] != coff.ZIG_SHA256:
            return result("inconclusive", "native_asm_pinned_assembler_required")

        instructions, pad = {}, set()
        with tempfile.TemporaryDirectory(prefix="aspen-native-asm-") as temp:
            for start, size, rva, vetted, count in sources:
                scratch = Path(temp, f"section-{rva:x}")
                scratch.mkdir()
                encoded = _assemble(vetted, compiler, machine, target, scratch)
                expected = original[start:start + size]
                if expected != encoded:
                    common = min(len(expected), len(encoded))
                    offset = next((i for i in range(common) if expected[i] != encoded[i]), common)
                    return result("inconclusive", "native_asm_code_differs", rva=rva, first_difference_rva=rva + offset,
                                  original_bytes=len(expected), reassembled_bytes=len(encoded),
                                  original_byte=expected[offset] if offset < len(expected) else None,
                                  reassembled_byte=encoded[offset] if offset < len(encoded) else None)
                decoded = list(Decoder(bits, expected, ip=rva))
                if len(decoded) != count or any(i.is_invalid for i in decoded):
                    return result("inconclusive", "native_asm_instruction_boundaries_unverified", rva=rva)
                instructions.update((i.ip, i) for i in decoded)
                pad.update(i.ip for i in decoded if i.mnemonic == Mnemonic.NOP or
                           expected[i.ip-rva:i.next_ip-rva] == b"\xcc")
                rebuilt[start:start + size] = encoded

        ends = {i.next_ip for i in instructions.values()}
        if any(end not in ends for _, end in functions):
            return result("inconclusive", "native_asm_unwind_boundary_unverified")
        reached = _coverage(instructions, roots)
        unreachable = instructions.keys() - reached - pad
        if unreachable:
            return result("inconclusive", "native_asm_code_coverage_incomplete", first_rva=min(unreachable), count=len(unreachable))
        if rebuilt != original:
            return result("inconclusive", "native_asm_noncode_image_differs")
    except (OSError, ValueError, KeyError, struct.error, subprocess.TimeoutExpired) as exc:
        return result("inconclusive", "native_asm_evidence_unverified", reason=str(exc))

    metrics.update(executable_sections=len(sections), reassembled_bytes=sum(size for _, _, size, _ in sections),
                   coverage_roots=len(roots), reachable_instructions=len(reached), padding_instructions=len(pad - reached),
                   reassembled_sha256=hashlib.sha256(rebuilt).hexdigest())
    return result("pass")
