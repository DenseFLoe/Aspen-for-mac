"""Rebuild ordinary native x86/x64 PE code from restricted, editable assembly."""

from array import array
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
import native_ix


SCOPE = "native PE instruction reassembly and executable coverage"
PROFILE = "native-pe-zig-att-v1"
FOLDER = "native-asm"
TEMPLATE = f"{FOLDER}/image-without-code.bin"
MAX_IMAGE = 256 << 20
MAX_CODE = 32 << 20
MAX_SOURCE = 256 << 20
MAX_OBJECT = 64 << 20
MAX_SECTIONS = 8
MAX_RUNTIME_FUNCTIONS = 262_144
MAX_TLS_IMPORT_THUNKS = 1_000_000
MAX_TLS_CALLBACKS = 4096
MAX_LINES = 16_000_000
MAX_LINE_BYTES = 512
ASSEMBLER_TIMEOUT = 300
INSTRUCTION_START = native_ix.INSTRUCTION_START
PADDING = native_ix.PADDING
REACHED = native_ix.REACHED
MACHINES = {0x14C: (32, 0x10B, "x86-windows-gnu"), 0x8664: (64, 0x20B, "x86_64-windows-gnu")}
LABEL = r"\.L[A-Za-z0-9_]{1,64}"
LOCAL_LABEL = re.compile(LABEL)
LABEL_DEFINITION = re.compile(LABEL + ":")
MNEMONICS = coff.MNEMONICS | set("""
    int3 calll jmpq jmpl jnb jnae jbe jnbe jnle jnl js jns jo jno jnp jpe jpo jc jnc
    pushl popl leave leaveq movzbl movzwl movzbq movzwq movslq subss addss cmpq nopw
    loop loope loopne loopz loopnz jcxz jecxz jrcxz
    shlb shlw shll shrl shrq sarb sarw sarl sall salq imull imulq
""".split())
BRANCH = re.compile(r"(?:call[lq]?|j[a-z]+|loop(?:e|ne|z|nz)?)")
IMPORT_OPERAND = re.compile(r"\*-?(?:0x[0-9a-fA-F]{1,8}|[0-9]{1,10})(?:\(%rip\))?")
STATEMENT = re.compile(r"([a-z][a-z0-9]{0,15})(?:[ \t]+(.+))?")


def _overlaps(start, end, other_start, other_end):
    return start < other_end and other_start < end


def _relocation_sites(data, bits, image_size):
    width = bits // 8
    pointer_type = 10 if bits == 64 else 3  # DIR64 or HIGHLOW
    offset = 0
    while offset < len(data):
        if len(data) - offset < 8:
            raise ValueError("truncated base relocation block")
        page, size = struct.unpack_from("<II", data, offset)
        if page % 4096 or size < 8 or size % 4 or offset + size > len(data):
            raise ValueError("invalid base relocation block")
        for (entry,) in struct.iter_unpack("<H", data[offset + 8:offset + size]):
            kind, rva = entry >> 12, page + (entry & 0xFFF)
            if not kind:  # ABSOLUTE padding
                continue
            if kind != pointer_type or rva + width > image_size:
                raise ValueError("unsupported base relocation")
            yield rva
        offset += size


def _check_tls_relocations(data, bits, image_size, directory_rva, directory_size, callbacks_rva, callback_count=0):
    width = bits // 8
    directory_end = directory_rva + directory_size
    terminator = callbacks_rva + callback_count * width
    pointer_relocations = set()
    for rva in _relocation_sites(data, bits, image_size):
        if _overlaps(rva, rva + width, callbacks_rva, terminator + width):
            if rva >= terminator or rva < callbacks_rva or (rva - callbacks_rva) % width:
                raise ValueError("base relocation overlaps the empty TLS callback slot or a partial table entry")
            if rva in pointer_relocations:
                raise ValueError("duplicate base relocation for a TLS callback pointer")
            pointer_relocations.add(rva)
        if _overlaps(rva, rva + width, directory_rva, directory_end):
            field = rva - directory_rva
            if not 0 <= field < 4 * width or field % width:
                raise ValueError("base relocation overlaps a non-pointer field in the TLS directory")
            if rva in pointer_relocations:
                raise ValueError("duplicate base relocation for a TLS directory pointer")
            pointer_relocations.add(rva)
    return pointer_relocations


def _check_tls_imports(header, bits, section_at, data_at):
    imports, iat = header.DATA_DIRECTORY[1], header.DATA_DIRECTORY[12]
    if not imports.VirtualAddress and not imports.Size:
        return
    if not imports.VirtualAddress or imports.Size < 20 or not iat.VirtualAddress or not iat.Size:
        raise ValueError("cannot bound import writes to the IAT in an image with TLS")
    width = bits // 8
    pointer = "<Q" if bits == 64 else "<I"
    descriptors = data_at(imports.VirtualAddress, imports.Size)
    iat_end = iat.VirtualAddress + iat.Size
    remaining = MAX_TLS_IMPORT_THUNKS
    for offset in range(0, len(descriptors) - 19, 20):
        lookup, timestamp, chain, name, first = struct.unpack_from("<IIIII", descriptors, offset)
        if not (lookup or timestamp or chain or name or first):
            return
        lookup = lookup or first
        section = section_at(lookup, width, file_backed=True)
        if not iat.VirtualAddress <= first < iat_end or section is None:
            raise ValueError("import thunk is outside the declared IAT or file-backed lookup table")
        lookup_end = section.VirtualAddress + min(section.Misc_VirtualSize, section.SizeOfRawData)
        slots = min((iat_end - first) // width, (lookup_end - lookup) // width, remaining)
        for (value,) in struct.iter_unpack(pointer, data_at(lookup, slots * width)):
            remaining -= 1
            if value == 0:
                break
        else:
            raise ValueError("import lookup table is not terminated within the declared IAT range and audit limit")
    raise ValueError("unterminated import descriptor table in an image with TLS")


def _check_tls_load_config(pe, bits, data_at, protected):
    header = pe.OPTIONAL_HEADER
    directory = header.DATA_DIRECTORY[10]
    if not directory.VirtualAddress and not directory.Size:
        return
    layout = (pe.__IMAGE_LOAD_CONFIG_DIRECTORY64_format__ if bits == 64
              else pe.__IMAGE_LOAD_CONFIG_DIRECTORY_format__)
    config = pefile.Structure(layout)
    if not directory.VirtualAddress or not 4 <= directory.Size <= config.sizeof():
        raise ValueError("unknown load configuration size")
    contents = data_at(directory.VirtualAddress, directory.Size)
    declared_size, = struct.unpack_from("<I", contents)
    field_boundaries = {config.get_field_relative_offset(field.partition(",")[2]) for field in layout[1]}
    field_boundaries.add(config.sizeof())
    if (not 4 <= declared_size <= directory.Size or declared_size not in field_boundaries
            or any(contents[declared_size:])):
        raise ValueError("inconsistent load configuration size")
    config.__unpack__(bytes(contents[:declared_size]).ljust(config.sizeof(), b"\0"))
    if any(getattr(config, field) for field in (
            "DynamicValueRelocTable", "DynamicValueRelocTableOffset", "DynamicValueRelocTableSection",
            "CHPEMetadataPointer", "HotPatchTableOffset", "LockPrefixTable")):
        raise ValueError("load configuration can change the PE layout of static evidence")

    width = bits // 8
    for field in ("SecurityCookie", "GuardCFCheckFunctionPointer", "GuardCFDispatchFunctionPointer",
                  "GuardRFFailureRoutineFunctionPointer", "GuardRFVerifyStackPointerFunctionPointer",
                  "GuardXFGCheckFunctionPointer", "GuardXFGDispatchFunctionPointer",
                  "GuardXFGTableDispatchFunctionPointer", "CastGuardOsDeterminedFailureMode",
                  "GuardMemcpyFunctionPointer"):
        address = getattr(config, field)
        if address:
            rva = address - header.ImageBase
            if any(_overlaps(rva, rva + width, start, end) for start, end in protected):
                raise ValueError(f"static evidence overlaps a loader-written {field} slot")


def _check_static_loader(proof):
    """Exclude loader writes that could invalidate a new data or import proof."""
    if not (proof.imports or proof.data):
        return
    with pefile.PE(data=proof.original, fast_load=True) as pe:
        header = pe.OPTIONAL_HEADER
        dirs = header.DATA_DIRECTORY

        def data_at(rva, size):
            for section in pe.sections:
                delta = rva - section.VirtualAddress
                if (0 <= delta and delta + size <= min(section.Misc_VirtualSize, section.SizeOfRawData)
                        and not section.Characteristics & (0x20000000 | 0x20)):
                    start = section.PointerToRawData + delta
                    return memoryview(proof.original)[start:start + size]
            raise ValueError("loader directory outside backed non-code section")

        if dirs[13].VirtualAddress or dirs[13].Size:
            raise native_ix.ProfileLimit("delay-load writes are outside the static data profile")
        protected = [(a, a + (8 if kind == "U64" else 4)) for a, (kind, _) in proof.data.items()]
        if proof.imports:
            protected.append(proof.iat)
        try:
            _check_tls_load_config(pe, proof.bits, data_at, protected)
            reloc = dirs[5]
            if reloc.VirtualAddress or reloc.Size:
                if not reloc.VirtualAddress or not reloc.Size:
                    raise ValueError("incomplete relocation directory")
                records = data_at(reloc.VirtualAddress, reloc.Size)
                for site in _relocation_sites(records, proof.bits, header.SizeOfImage):
                    end = site + proof.bits // 8
                    if ((proof.imports and _overlaps(site, end, *proof.iat))
                            or (proof.data and proof.data_overlap(site, end))):
                        raise ValueError("base relocation overlaps a static import or inline data")
        except ValueError as exc:
            raise native_ix.ProfileLimit(str(exc)) from exc


def _tls_directory(pe, bits, section_at, bytes_at, code):
    header = pe.OPTIONAL_HEADER
    directory = header.DATA_DIRECTORY[9]
    if not directory.VirtualAddress and not directory.Size:
        return None
    layout = struct.Struct("<QQQQII" if bits == 64 else "<IIIIII")
    width = bits // 8
    if not directory.VirtualAddress or directory.Size != layout.size:
        raise ValueError("incomplete or unsupported TLS directory")

    def data_at(rva, size):
        section = section_at(rva, size, file_backed=True)
        if section is None or section.Characteristics & (0x20000000 | 0x20):
            raise ValueError("TLS data is outside file-backed non-executable section contents")
        return bytes_at(rva, size)

    start, end, index, callbacks, _, flags = layout.unpack(data_at(directory.VirtualAddress, directory.Size))
    if flags & ~0x00F00000 or (flags & 0x00F00000) == 0x00F00000:
        raise ValueError("unsupported TLS alignment or reserved bits")
    base = header.ImageBase
    if start or end:
        if not base <= start <= end:
            raise ValueError("invalid TLS initialization data range")
        data_at(start - base, end - start)

    index_rva, callbacks_rva = index - base, callbacks - base
    index_section = section_at(index_rva, 4)
    if (not index or index_rva % 4 or index_section is None
            or index_section.Characteristics & (0x20000000 | 0x20)
            or not index_section.Characteristics & 0x80000000):
        raise ValueError("TLS index slot is outside writable non-executable section contents")
    if not callbacks or callbacks_rva % width:
        raise ValueError("TLS callback table is missing or unaligned")
    callback_section = section_at(callbacks_rva, width, file_backed=True)
    if callback_section is None:
        raise ValueError("TLS callback table is outside file-backed section contents")
    backed_end = callback_section.VirtualAddress + min(callback_section.Misc_VirtualSize, callback_section.SizeOfRawData)
    slots = min((backed_end - callbacks_rva) // width, MAX_TLS_CALLBACKS + 1)
    table = data_at(callbacks_rva, slots * width)
    callback_roots = []
    for (address,) in struct.iter_unpack("<Q" if bits == 64 else "<I", table):
        if address == 0:
            break
        rva = address - base
        if not any(start <= rva < start + size for _, _, size, start in code):
            raise ValueError(f"TLS callback is outside reconstructed executable code (VA 0x{address:x})")
        callback_roots.append(rva)
    else:
        raise ValueError("TLS callback table is not terminated within its file-backed section and audit limit")

    directory_rva = directory.VirtualAddress
    table_end = callbacks_rva + (len(callback_roots) + 1) * width
    protected = ((directory_rva, directory_rva + directory.Size), (callbacks_rva, table_end))
    iat = header.DATA_DIRECTORY[12]
    for target, end_rva in protected:
        if (_overlaps(index_rva, index_rva + 4, target, end_rva)
                or (iat.Size and _overlaps(iat.VirtualAddress, iat.VirtualAddress + iat.Size, target, end_rva))):
            raise ValueError("TLS directory or callback table overlaps loader-written data")
    if _overlaps(*protected[0], *protected[1]):
        raise ValueError("TLS callback table overlaps its directory")
    _check_tls_imports(header, bits, section_at, data_at)
    _check_tls_load_config(pe, bits, data_at, protected)

    relocations = header.DATA_DIRECTORY[5]
    relocated = set()
    if relocations.VirtualAddress or relocations.Size:
        if not relocations.VirtualAddress or not relocations.Size:
            raise ValueError("incomplete TLS base relocation directory")
        records = data_at(relocations.VirtualAddress, relocations.Size)
        relocated = _check_tls_relocations(records, bits, header.SizeOfImage, directory_rva, directory.Size,
                                           callbacks_rva, len(callback_roots))
    if callback_roots and (relocations.Size or header.DllCharacteristics & 0x40):
        required = {directory_rva + 3 * width, *range(callbacks_rva, table_end - width, width)}
        if not required <= relocated:
            raise ValueError("TLS callback pointer relocations are incomplete")
    return directory_rva, callback_roots


def _layout(original):
    if len(original) > MAX_IMAGE:
        raise ValueError(f"PE exceeds the image limit ({MAX_IMAGE} bytes)")
    with pefile.PE(data=original, fast_load=True) as pe:
        machine = pe.FILE_HEADER.Machine
        bits, magic, target = MACHINES[machine]
        header = pe.OPTIONAL_HEADER
        if (header.Magic != magic or not 0 < pe.FILE_HEADER.NumberOfSections == len(pe.sections)
                or len(header.DATA_DIRECTORY) < 15 or not 0 < header.SizeOfHeaders <= len(original)):
            raise ValueError("unsupported PE headers")
        if header.DATA_DIRECTORY[14].VirtualAddress or header.DATA_DIRECTORY[14].Size:
            raise ValueError("CLR payloads require separate whole-item evidence")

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
        if not 0 < len(code) <= MAX_SECTIONS:
            raise ValueError(f"executable layout must contain 1 to {MAX_SECTIONS} sections")
        if sum(size for _, _, size, _ in code) > MAX_CODE:
            raise ValueError(f"executable sections exceed the code limit ({MAX_CODE} bytes)")

        def section_at(rva, size, *, file_backed=False):
            for sec in pe.sections:
                delta = rva - sec.VirtualAddress
                span = min(sec.SizeOfRawData, sec.Misc_VirtualSize) if file_backed else sec.Misc_VirtualSize
                if 0 <= delta and delta + size <= span:
                    return sec
            return None

        image = memoryview(original)

        def bytes_at(rva, size):
            sec = section_at(rva, size, file_backed=True)
            if sec is None:
                raise ValueError("PE directory refers to data outside mapped section contents")
            off = sec.PointerToRawData + rva - sec.VirtualAddress
            return image[off:off + size]

        tls = _tls_directory(pe, bits, section_at, bytes_at, code)

        roots = {header.AddressOfEntryPoint} - {0}
        if tls is not None:
            roots.update(tls[1])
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
            if (bits != 64 or not exception.VirtualAddress or not 0 < exception.Size <= 12 * MAX_RUNTIME_FUNCTIONS
                    or exception.Size % 12):
                raise ValueError("unsupported exception directory")
            records = bytes_at(exception.VirtualAddress, exception.Size)
            for start, end, _ in struct.iter_unpack("<III", records):
                if not any(rva <= start < end <= rva + size for _, _, size, rva in code):
                    raise ValueError("runtime function lies outside reconstructed code")
                functions.append((start, end))
                roots.add(start)

    return machine, bits, target, code, roots, functions, tls


def _source(path, output):
    digest = hashlib.sha256()
    instructions = source_bytes = 0
    with path.open("rb") as source, output.open("wb") as vetted:
        vetted.write(b".text\n")
        lines = iter(lambda: source.readline(MAX_LINE_BYTES + 2), b"")
        for line_number, raw in enumerate(lines, 1):
            source_bytes += len(raw)
            if source_bytes > MAX_SOURCE:
                raise ValueError(f"{path.name} exceeds the assembly source limit ({MAX_SOURCE} bytes)")
            line = raw.removesuffix(b"\n")
            if line_number > MAX_LINES or len(line) > MAX_LINE_BYTES:
                raise ValueError(f"assembly exceeds the line limit ({MAX_LINES} lines, {MAX_LINE_BYTES} bytes per line)")
            digest.update(raw)
            code = line.partition(b"#")[0].strip(b" \t\r").decode("ascii")
            if not code:
                continue
            if not LABEL_DEFINITION.fullmatch(code):
                row = STATEMENT.fullmatch(code)
                if not row:
                    raise ValueError(f"line {line_number}: expected a single supported instruction, not a directive")
                if row[1] not in MNEMONICS:
                    raise native_ix.ProfileLimit(f"line {line_number}: unsupported AT&T mnemonic {row[1]}")
                operands = row[2]
                if BRANCH.fullmatch(row[1]):
                    direct = operands and LOCAL_LABEL.fullmatch(operands)
                    imported = (operands and row[1] in {"call", "calll", "callq", "jmp", "jmpl", "jmpq"}
                                and IMPORT_OPERAND.fullmatch(operands))
                    if not (direct or imported):
                        raise ValueError(f"line {line_number}: expected a local label or static import operand")
                elif operands and not coff.ARGUMENTS.fullmatch(operands):
                    raise ValueError(f"line {line_number}: operands are outside the supported syntax")
                instructions += 1
            vetted.write((code + "\n").encode("ascii"))
    if not instructions:
        raise ValueError("no editable instructions were supplied")
    return instructions, digest.hexdigest()


def _assemble(compiler, machine, target, scratch):
    output = scratch / "code.obj"
    env = {k: v for k, v in os.environ.items() if k.upper() in {"SYSTEMROOT", "WINDIR", "LOCALAPPDATA", "USERPROFILE", "TEMP", "TMP"}}
    command = [str(compiler), "cc", f"--target={target}", "-x", "assembler", "-g0", "-c", "code.s", "-o", "code.obj"]
    with tempfile.TemporaryFile(dir=scratch) as log:
        run = subprocess.run(command, cwd=scratch, env=env, stdin=subprocess.DEVNULL,
                             stdout=log, stderr=subprocess.STDOUT, timeout=ASSEMBLER_TIMEOUT)
        if run.returncode:
            end = log.seek(0, os.SEEK_END)
            log.seek(max(0, end - 1000))
            raise ValueError("Zig could not assemble the instruction source: " + log.read().decode("utf-8", "replace"))
    with output.open("rb") as stream:
        sections, _, _, relocations = coff._parse(stream.read(MAX_OBJECT + 1), machine, max_size=MAX_OBJECT)
    if any(relocations.values()) or any(payload[0] for name, payload in sections.items() if name != ".text"):
        raise ValueError("assembly emitted residual relocations or non-code sections")
    return sections[".text"][2]


def _instruction_starts(decoder, code, count):
    # One byte per section byte, including instruction bodies and padding.
    starts = bytearray(len(code))
    decoded = 0
    for instruction in decoder:
        if instruction.is_invalid:
            return None
        offset = decoder.position - instruction.len
        padding = instruction.mnemonic == Mnemonic.NOP or (instruction.len == 1 and code[offset] == 0xCC)
        starts[offset] = INSTRUCTION_START | (PADDING if padding else 0)
        decoded += 1
    return starts if decoded == count else None


def _coverage(sections, roots, proof=None):
    if not roots:
        raise ValueError("no independently identified PE entry point, export or unwind function")
    reached = 0
    pending = array("Q", roots)
    while pending:
        start = pending.pop()
        for rva, decoder, starts in sections:
            if rva <= start < rva + len(starts):
                break
        else:
            raise ValueError(f"control transfer to unverified code at RVA 0x{start:x}")
        decoder.position = start - rva
        decoder.ip = start
        if proof is not None:
            if starts[start - rva] & native_ix.GUARDED:
                raise ValueError(f"alternate entry into switch at RVA 0x{start:x}")
            starts[start - rva] |= native_ix.TARGET
        while decoder.can_decode:
            offset = decoder.position
            mark = starts[offset]
            if mark & REACHED:
                break
            if not mark & INSTRUCTION_START:
                raise ValueError(f"control transfer to unverified code at RVA 0x{decoder.ip:x}")
            starts[offset] = mark | REACHED
            reached += 1
            instruction = decoder.decode()
            flow = instruction.flow_control
            if proof is not None and (proof.data or proof.iat[0] < proof.iat[1]):
                proof.check_write(instruction)
                if proof.data:
                    proof.read_literal(instruction)
            if flow in (FlowControl.CALL, FlowControl.CONDITIONAL_BRANCH, FlowControl.UNCONDITIONAL_BRANCH):
                if instruction.op0_kind not in (OpKind.NEAR_BRANCH32, OpKind.NEAR_BRANCH64):
                    raise ValueError(f"unresolved transfer at RVA 0x{instruction.ip:x}")
                pending.append(instruction.near_branch_target)
            elif proof is not None and flow in (FlowControl.INDIRECT_CALL, FlowControl.INDIRECT_BRANCH):
                if proof.imported(instruction):
                    if flow == FlowControl.INDIRECT_BRANCH:
                        break
                else:
                    targets = (proof.switch(decoder, starts, rva, offset)
                               if flow == FlowControl.INDIRECT_BRANCH else None)
                    if not targets:
                        raise native_ix.UnprovedTransfer(f"unproved indirect transfer at RVA 0x{instruction.ip:x}")
                    pending.extend(targets)
                    break
            elif flow not in (FlowControl.NEXT, FlowControl.RETURN):
                raise ValueError(f"unsupported control transfer at RVA 0x{instruction.ip:x}")
            if flow in (FlowControl.UNCONDITIONAL_BRANCH, FlowControl.RETURN):
                break
        else:
            # A fallthrough at the section boundary still needs its own verified target.
            pending.append(decoder.ip)
    return reached


def check(original, files, assembler, delivery):
    metrics = {"profile": PROFILE, "artifact_sha256": {}}

    def result(status, code=None, **detail):
        findings = [{"code": code, **detail}] if code else []
        return {"scope": SCOPE, "status": status, "findings": findings, "metrics": metrics}

    try:
        machine, bits, target, sections, roots, functions, tls = _layout(original)
    except (OSError, ValueError, KeyError, struct.error, pefile.PEFormatError) as exc:
        return result("inconclusive", "native_asm_unsupported_layout", reason=str(exc))
    if tls is not None:
        directory_rva, callback_roots = tls
        metrics.update(tls_directory_rva=directory_rva, tls_callback_rvas=callback_roots)
        if not callback_roots:
            metrics["empty_tls_directory_rva"] = directory_rva

    typed = any(name.startswith(FOLDER + "/") and name.endswith(".ix") for name in files)
    suffix = "ix" if typed else "s"
    if typed:
        metrics["profile"] = native_ix.PROFILE
    required = [TEMPLATE, *(f"{FOLDER}/section-{index}.{suffix}" for index, *_ in sections)]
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
        template = memoryview(read(TEMPLATE, MAX_IMAGE))
        if len(template) != len(original):
            return result("inconclusive", "native_asm_template_size")
        for index, start, size, _ in sections:
            if any(template[start:start + size]):
                return result("inconclusive", "native_asm_template_contains_code", section=index)
        source_image = memoryview(original)
        previous_end = 0
        noncode_matches = True
        for _, start, size, _ in sorted(sections, key=lambda section: section[1]):
            noncode_matches &= template[previous_end:start] == source_image[previous_end:start]
            previous_end = start + size
        noncode_matches &= template[previous_end:] == source_image[previous_end:]
        template.release()

        coverage = []
        proof = native_ix.Proof(original, bits)
        if typed:
            for index, start, size, rva in sections:
                name = f"{FOLDER}/section-{index}.ix"
                expected = original[start:start + size]
                starts, digest = native_ix.assemble(files[name], bits, rva, expected, proof,
                                                   MAX_LINE_BYTES, MAX_LINES, MAX_SOURCE)
                metrics["artifact_sha256"][name] = digest
                coverage.append((rva, Decoder(bits, expected, ip=rva), starts))
        else:
            coverage = _zig_sections(original, files, assembler, delivery, machine, bits, target, sections, metrics, result)
            if isinstance(coverage, dict):
                return coverage

        if any(not any(rva < end <= rva + len(starts) and
                       (end == rva + len(starts) or starts[end - rva])
                       for rva, _, starts in coverage) for _, end in functions):
            return result("inconclusive", "native_asm_unwind_boundary_unverified")
        reached = _coverage(coverage, roots, proof)
        proof.finish(metrics)
        _check_static_loader(proof)
        unreachable = sum(starts.count(INSTRUCTION_START) for _, _, starts in coverage)
        if unreachable:
            first = min(rva + starts.index(INSTRUCTION_START) for rva, _, starts in coverage if INSTRUCTION_START in starts)
            return result("inconclusive", "native_asm_code_coverage_incomplete", first_rva=first, count=unreachable)
        if not noncode_matches:
            return result("inconclusive", "native_asm_noncode_image_differs")
    except native_ix.Mismatch as exc:
        return result("fail", "native_asm_data_mismatch", reason=str(exc))
    except native_ix.UnprovedTransfer as exc:
        return result("inconclusive", "native_asm_unproved_transfer", reason=str(exc))
    except native_ix.ProfileLimit as exc:
        return result("inconclusive", "native_asm_profile_limit", reason=str(exc))
    except native_ix.EvidenceError as exc:
        return result("inconclusive", "native_asm_source_unverified", reason=str(exc))
    except MemoryError:
        return result("inconclusive", "native_asm_evidence_unverified", reason="insufficient memory for native reassembly")
    except (OSError, ValueError, KeyError, OverflowError, struct.error, pefile.PEFormatError, subprocess.TimeoutExpired) as exc:
        return result("inconclusive", "native_asm_evidence_unverified", reason=str(exc))

    metrics.update(executable_sections=len(sections), reassembled_bytes=sum(size for _, _, size, _ in sections),
                   coverage_roots=len(roots), reachable_instructions=reached,
                   padding_instructions=sum(starts.count(INSTRUCTION_START | PADDING) for _, _, starts in coverage),
                   reassembled_sha256=hashlib.sha256(original).hexdigest())
    return result("pass")


def _zig_sections(original, files, assembler, delivery, machine, bits, target, sections, metrics, result):
    coverage = []
    with tempfile.TemporaryDirectory(prefix="aspen-native-asm-") as temp:
        sources = []
        for index, start, size, rva in sections:
            scratch = Path(temp, f"section-{rva:x}")
            scratch.mkdir()
            name = f"{FOLDER}/section-{index}.s"
            count, digest = _source(files[name], scratch / "code.s")
            metrics["artifact_sha256"][name] = digest
            sources.append((start, size, rva, scratch, count))

        if assembler is None:
            return result("inconclusive", "native_asm_pinned_assembler_required")
        compiler = Path(assembler).resolve(strict=True)
        if compiler.name.casefold() != "zig.exe" or compiler.is_relative_to(delivery.resolve()):
            return result("inconclusive", "native_asm_pinned_assembler_required")
        with compiler.open("rb") as stream:
            metrics["assembler_sha256"] = hashlib.file_digest(stream, "sha256").hexdigest()
        if metrics["assembler_sha256"] != coff.ZIG_SHA256:
            return result("inconclusive", "native_asm_pinned_assembler_required")

        for start, size, rva, scratch, count in sources:
            encoded = _assemble(compiler, machine, target, scratch)
            expected = original[start:start + size]
            if expected != encoded:
                common = min(len(expected), len(encoded))
                offset = next((i for i in range(common) if expected[i] != encoded[i]), common)
                return result("inconclusive", "native_asm_code_differs", rva=rva, first_difference_rva=rva + offset,
                              original_bytes=len(expected), reassembled_bytes=len(encoded),
                              original_byte=expected[offset] if offset < len(expected) else None,
                              reassembled_byte=encoded[offset] if offset < len(encoded) else None)
            decoder = Decoder(bits, expected, ip=rva)
            starts = _instruction_starts(decoder, expected, count)
            if starts is None:
                return result("inconclusive", "native_asm_instruction_boundaries_unverified", rva=rva)
            coverage.append((rva, decoder, starts))

    return coverage
