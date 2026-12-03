"""Reconstruct the assigned DLL as editable AMD64 instructions and PE layout."""
import hashlib
import json
import re
import struct
import sys
from pathlib import Path

import iced_x86 as x86
import pefile


ROOT = Path(__file__).resolve().parent
WORK = ROOT / "work"
ASSIGNMENT = ROOT / "assignment-8fca6cab-56ee275e.json"
HISTORICAL_HASH = "a086e7c08263b00909e352414a08aebf6a66b12d7c81477487fc39db923f24d8"

# Each interval follows the original RIP-based LEA and indexed SUB.
# A bounded table can include unused reserved entries before the following code.
TABLES = (
    (0x16920, 0x16A20, 0x165C0, 0x165E0),
    (0x16A20, 0x17220, 0x1674A, 0x16751),
    (0x17220, 0x17630, 0x16599, 0x165B4),
    (0x17900, 0x17B00, 0x17677, 0x17697),
    (0x17B00, 0x18B00, 0x177DF, 0x177E6),
    (0x18B00, 0x18F00, 0x17655, 0x17671),
    (0x1B470, 0x1B570, 0x1ADB0, 0x1ADD6),
    (0x1B570, 0x1BD70, 0x1B079, 0x1B080),
    (0x1BD70, 0x1C578, 0x1AD94, 0x1AD9B),
    (0x1CAC0, 0x1CCC0, 0x1C5E7, 0x1C60D),
    (0x1CCC0, 0x1DCC0, 0x1C946, 0x1C94D),
    (0x1DCC0, 0x1E0C0, 0x1C5C4, 0x1C5E0),
)

CODE, REGISTER, KIND = (
    {value: name for name, value in vars(enum).items() if name.isupper()}
    for enum in (x86.Code, x86.Register, x86.OpKind)
)
FORMAT = x86.Formatter(x86.FormatterSyntax.NASM)
FORMAT.hex_prefix, FORMAT.hex_suffix = "0x", ""
FORMAT.space_after_operand_separator = True


def sha(data):
    return hashlib.sha256(data).hexdigest()


def require(condition, description):
    if not condition:
        raise ValueError(description)


def write_json(path, value):
    path.write_text(json.dumps(value, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")


def instruction_row(ins, original, assembler):
    operands = []
    for index in range(ins.op_count):
        kind = KIND[ins.op_kind(index)]
        value = None
        if kind == "REGISTER":
            value = REGISTER[ins.op_register(index)]
        elif kind.startswith("IMMEDIATE"):
            value = ins.immediate(index)
        elif kind.startswith("NEAR_BRANCH"):
            value = ins.near_branch_target
        elif kind == "MEMORY":
            value = [REGISTER[ins.memory_base], REGISTER[ins.memory_index], ins.memory_index_scale,
                     ins.memory_displacement, ins.memory_displ_size]
        else:
            require(kind.startswith("MEMORY_"), f"Unrecognized operand {kind}")
        operands.append([kind, value])

    flags = {key: getattr(ins, key) for key in sorted(assembler.BOOL_FLAGS | assembler.ENUM_FLAGS.keys())
             if getattr(ins, key)}
    form = CODE[ins.code]
    encoded, _ = assembler.assemble_instruction(x86, ins.ip, form, operands, flags)
    if encoded != original:
        extra = len(original) - len(encoded)
        if ins.mnemonic == x86.Mnemonic.NOP and 0 < extra <= 10:
            flags["padding66"] = extra
        elif extra == 1 and ins.mnemonic in {x86.Mnemonic.PUSH, x86.Mnemonic.JMP}:
            flags["prefix"] = "redundant_rex" if ins.mnemonic == x86.Mnemonic.PUSH else "redundant_rex_w"
        elif extra == 0 and ins.mnemonic == x86.Mnemonic.JMP and encoded.startswith(b"\x41"):
            flags["prefix"] = "register_jump_w"
        encoded, _ = assembler.assemble_instruction(x86, ins.ip, form, operands, flags)
    require(encoded == original,
            f"{form} {FORMAT.format(ins)} encodes as {encoded.hex()}, expected {original.hex()}")
    return [form, operands, flags, FORMAT.format(ins)]


def text_source(pe, section, historical, functions, out, assembler):
    base = pe.OPTIONAL_HEADER.ImageBase
    start = section.VirtualAddress
    end = start + section.Misc_VirtualSize
    data = section.get_data()

    def decode(rva):
        offset = rva - start
        return x86.Decoder(64, data[offset:offset + 15], ip=base + rva).decode()

    tables, table_evidence = {}, []
    errors = []
    for first, stop, setup_rva, sub_rva in TABLES:
        try:
            setup, sub = decode(setup_rva), decode(sub_rva)
            require(setup.mnemonic == x86.Mnemonic.LEA and setup.is_ip_rel_memory_operand,
                    f"Invalid table base instruction at {setup_rva:#x}")
            require(sub.mnemonic == x86.Mnemonic.SUB and sub.memory_base == setup.op0_register
                    and sub.memory_index_scale == 8, f"Invalid table index at {sub_rva:#x}")
            anchor = setup.ip_rel_memory_address - base
            displacement = struct.unpack("<q", struct.pack("<Q", sub.memory_displacement))[0]
            require(anchor == first and anchor + displacement == first,
                    f"Unsupported table base {anchor:#x} plus {displacement} for {first:#x}")
            targets = [anchor - value for value, in struct.iter_unpack("<q", data[first-start:stop-start])]
            unseen = sorted(set(targets) - historical.keys())
            require(not unseen, f"Targets without historical boundary {list(map(hex, unseen))}")
            tables[first] = (stop, targets)
            table_evidence.append(dict(start_rva=hex(first), end_rva=hex(stop), entries=len(targets),
                                       lea=[hex(setup_rva), FORMAT.format(setup)],
                                       sub=[hex(sub_rva), FORMAT.format(sub)],
                                       distinct_targets=list(map(hex, sorted(set(targets))))))
        except ValueError as error:
            errors.append([hex(first), str(error)])

    rows, starts, unlisted = [], {}, []
    rva = start
    while rva < end:
        if rva in functions:
            rows.append("# " + functions[rva])
        if rva in tables:
            stop, targets = tables[rva]
            for index in range(0, len(targets), 16):
                rows.append([hex(rva + index * 8), "dispatch_offsets", hex(rva),
                             *map(hex, targets[index:index + 16])])
            rva = stop
            continue
        ins = decode(rva)
        following = rva + ins.len
        original = data[rva-start:following-start]
        try:
            require(not ins.is_invalid and following <= end, "Invalid or truncated decode")
            rows.append([hex(rva), *instruction_row(ins, original, assembler)])
            starts[rva] = ins.len
            if rva not in historical and ins.mnemonic not in {x86.Mnemonic.INT3, x86.Mnemonic.NOP}:
                unlisted.append([hex(rva), FORMAT.format(ins)])
        except (ValueError, RuntimeError) as error:
            errors.append([hex(rva), str(error)])
        rva = max(rva + 1, following)

    padding = data[end-start:]
    require(not any(padding), "Nonzero data in the executable raw tail")
    if padding:
        rows.append([hex(end), "alignment_zero", len(padding)])
    historical_starts = {rva for rva, line in historical.items() if line.split()[0] not in {"align", "dq", "dd", "db"}}
    required = (historical_starts | functions.keys() | {pe.OPTIONAL_HEADER.AddressOfEntryPoint}
                | {entry.struct.BeginAddress for entry in pe.DIRECTORY_ENTRY_EXCEPTION}
                | {symbol.address for symbol in pe.DIRECTORY_ENTRY_EXPORT.symbols
                   if not symbol.forwarder and start <= symbol.address < end})
    missing = sorted(required - starts.keys())
    write_json(WORK / "source-coverage.json",
               dict(instructions=len(starts), instruction_bytes=sum(starts.values()), raw_bytes=len(data),
                    zero_tail_bytes=len(padding), table_evidence=table_evidence, historical_functions=len(functions),
                    historical_instruction_entries=len(historical_starts), required_starts=len(required),
                    missing_starts=list(map(hex, missing)), unlisted_instructions=unlisted, errors=errors))
    require(not missing and not errors,
            f"Source coverage has {len(missing)} missing starts, {len(errors)} errors, {len(unlisted)} unlisted instructions")
    require(sum(starts.values()) + sum(stop - first for first, (stop, _) in tables.items()) + len(padding) == len(data),
            "Executable coverage is incomplete")
    rows = (row if isinstance(row, str) else json.dumps(row, separators=(",", ":")) for row in rows)
    (out / "pppetroprop.dll.x64.asm.jsonl").write_text("\n".join(rows) + "\n", encoding="utf-8")
    return starts


def layout_source(pe, raw, starts, out, assembler):
    base = pe.OPTIONAL_HEADER.ImageBase
    head = pe.OPTIONAL_HEADER.SizeOfHeaders
    header = bytearray(raw[:head])
    stub = pe.DOS_HEADER.e_cparhdr * 16 + pe.DOS_HEADER.e_cs * 16 + pe.DOS_HEADER.e_ip
    checksum = pe.OPTIONAL_HEADER.get_field_absolute_offset("CheckSum")
    security = pe.OPTIONAL_HEADER.DATA_DIRECTORY[4].get_file_offset()
    for offset, size in ((stub, 14), (checksum, 4), (security, 8)):
        header[offset:offset + size] = bytes(size)
    (out / "unsigned-pe-header.bin").write_bytes(header)

    sections, absolute = [], []
    for section in pe.sections:
        name = section.Name.rstrip(b"\x00").decode("ascii")
        sections.append(dict(name=name, rva=section.VirtualAddress, file_offset=section.PointerToRawData,
                             file_bytes=section.SizeOfRawData, virtual_bytes=section.Misc_VirtualSize,
                             characteristics=section.Characteristics))
        if name in assembler.DATA:
            (out / assembler.DATA[name]).write_bytes(section.get_data())
        if name == "_RDATA":
            absolute = [va - base if va else None for va, in struct.iter_unpack("<Q", section.get_data())]
            require(all(rva is None or rva in starts for rva in absolute), "Unmapped absolute table target")

    runtime = [[r.struct.BeginAddress, r.struct.EndAddress, r.struct.UnwindData]
               for r in pe.DIRECTORY_ENTRY_EXCEPTION]
    relocations = []
    for block in pe.DIRECTORY_ENTRY_BASERELOC:
        offset = block.struct.get_file_offset()
        page, size = struct.unpack_from("<II", raw, offset)
        words = [v for v, in struct.iter_unpack("<H", raw[offset + 8:offset + size])]
        relocations.append([page, words])

    resource_base = pe.get_offset_from_rva(pe.OPTIONAL_HEADER.DATA_DIRECTORY[2].VirtualAddress)
    directories, resources = [], []

    def visit(directory, parents=()):
        fields = directory.struct
        offset = fields.get_file_offset() - resource_base
        entries = []
        require(not fields.NumberOfNamedEntries, "This package expects numeric resource identifiers")
        directories.append(dict(offset=offset,
                                header=[fields.Characteristics, fields.TimeDateStamp,
                                        fields.MajorVersion, fields.MinorVersion], entries=entries))
        for node in directory.entries:
            ids = parents + (node.id,)
            if hasattr(node, "directory"):
                target = 0x80000000 | visit(node.directory, ids)
            else:
                require(len(ids) == 3, "Unexpected resource depth")
                leaf = node.data.struct
                target = leaf.get_file_offset() - resource_base
                name = "pppetroprop.dll.resource-" + "-".join(map(str, ids)) + ".bin"
                payload = pe.get_data(leaf.OffsetToData, leaf.Size)
                require(len(payload) == leaf.Size, f"Truncated resource {ids}")
                (out / name).write_bytes(payload)
                resources.append(dict(ids=ids, entry_offset=target, rva=leaf.OffsetToData,
                                      code_page=leaf.CodePage, reserved=leaf.Reserved, file=name))
            entries.append([node.id, target])
        return offset

    require(visit(pe.DIRECTORY_ENTRY_RESOURCE) == 0, "Resource tree does not start at its declared base")
    write_json(out / "pppetroprop.dll.layout.json",
               dict(machine=pe.FILE_HEADER.Machine, image_base=base,
                    entry_rva=pe.OPTIONAL_HEADER.AddressOfEntryPoint, dos_stub_range=[stub, stub + 14],
                    checksum_offset=checksum, sections=sections, runtime_functions=runtime,
                    relocations=relocations, resource_directories=directories, resources=resources,
                    absolute_dispatch_targets=absolute))


def main():
    assignment = json.loads(ASSIGNMENT.read_text(encoding="utf-8-sig"))
    raw = Path(assignment["original"]).read_bytes()
    require(sha(raw) == assignment["sha256"] and len(raw) == assignment["size"], "Original identity mismatch")
    verifier = Path(assignment["verifierEntry"])
    require(sha(verifier.read_bytes()) == assignment["verifierEntrySHA256"], "Verifier identity mismatch")
    sys.path.insert(0, str(verifier.parent))
    import native_source_x64_v1 as assembler

    historical = (WORK / "pppetroprop.dll.asm.txt").read_bytes()
    require(sha(historical) == HISTORICAL_HASH, "Historical listing identity mismatch")
    listing = historical.decode("utf-8-sig")
    pe = pefile.PE(data=raw)
    base = pe.OPTIONAL_HEADER.ImageBase
    lines = {int(addr, 16) - base: text for addr, text in re.findall(r"^ +([\da-f]+): (.+)$", listing, re.M)}
    functions = {int(addr, 16) - base: name for addr, name in re.findall(r"^FUNC ([\da-f]+) (.+)$", listing, re.M)}
    executable, = (s for s in pe.sections if s.Characteristics & 0x20000000)
    out = Path(sys.argv[1]) if len(sys.argv) > 1 else WORK / "delivery"
    require(out.resolve().is_relative_to(ROOT.resolve()), "Output must remain in the isolated directory")
    out.mkdir(parents=True, exist_ok=True)
    starts = text_source(pe, executable, lines, functions, out, assembler)
    layout_source(pe, raw, starts, out, assembler)


if __name__ == "__main__":
    main()
