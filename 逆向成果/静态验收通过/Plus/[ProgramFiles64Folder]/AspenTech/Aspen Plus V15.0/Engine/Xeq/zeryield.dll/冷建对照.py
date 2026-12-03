"""Cold-build one pinned source tree, then independently compare its PE with the input."""

import json
import hashlib
import struct
import sys
from pathlib import Path

import pefile


def sha(content):
    return hashlib.sha256(content).hexdigest()


def pinned_file(path, expected):
    content = path.read_bytes()
    assert sha(content) == expected, path
    return content


def metadata(raw, parse_pe):
    pe = pefile.PE(data=raw)
    parsed = parse_pe(raw)
    parsed.update(raw_end=max(section.PointerToRawData + section.SizeOfRawData for section in pe.sections),
                  checksum_offset=pe.OPTIONAL_HEADER.get_field_absolute_offset('CheckSum'),
                  security_offset=pe.OPTIONAL_HEADER.DATA_DIRECTORY[4].get_file_offset(),
                  image_size=pe.OPTIONAL_HEADER.SizeOfImage)
    return pe, parsed


def export_table(pe, starts):
    """Check the raw named exports, arrays, and code targets for this item."""
    entry = pe.OPTIONAL_HEADER.DATA_DIRECTORY[0]
    start, end = entry.VirtualAddress, entry.VirtualAddress + entry.Size
    section = pe.get_section_by_rva(start)
    assert entry.Size >= 40 and section is not None
    assert not section.Characteristics & 0x20000000
    assert start - section.VirtualAddress + entry.Size <= section.SizeOfRawData

    def mapped(rva, size):
        assert start <= rva <= end and 0 <= size <= end - rva
        data = pe.get_data(rva, size)
        assert len(data) == size
        return data

    def export_name(rva):
        data = mapped(rva, end - rva)
        name, terminator, _ = data.partition(b'\0')
        assert name and terminator and all(32 < byte < 127 for byte in name)
        return name.decode('ascii')

    fields = struct.unpack('<IIHHIIIIIII', mapped(start, 40))
    module_rva, ordinal_base, address_count, name_count, addresses_rva, names_rva, ordinals_rva = fields[4:]
    assert 0 < name_count == address_count <= 0xffff
    arrays = [(addresses_rva, address_count * 4), (names_rva, name_count * 4), (ordinals_rva, name_count * 2)]
    intervals = sorted([(start, start + 40)] + [(rva, rva + size) for rva, size in arrays])
    assert all(last <= following for (_, last), (following, _) in zip(intervals, intervals[1:]))
    address_list = struct.unpack(f'<{address_count}I', mapped(*arrays[0]))
    name_list = [export_name(rva) for rva in struct.unpack(f'<{name_count}I', mapped(*arrays[1]))]
    ordinals = struct.unpack(f'<{name_count}H', mapped(*arrays[2]))
    assert name_list == sorted(set(name_list)) and sorted(ordinals) == list(range(address_count))
    assert all(rva in starts and not start <= rva < end for rva in address_list)
    exports = [(name, ordinal_base + index, address_list[index]) for name, index in zip(name_list, ordinals)]
    parsed = [(item.name.decode(), item.ordinal, item.address) for item in pe.DIRECTORY_ENTRY_EXPORT.symbols]
    assert exports == parsed
    return {'rva': start, 'bytes': entry.Size, 'module': export_name(module_rva),
            'exports': exports, 'sha256': sha(mapped(start, entry.Size))}


def main():
    if len(sys.argv) != 5:
        raise SystemExit('usage: cold_unsigned_check.py ASSIGNMENT SOURCE RECEIPT DELIVERY_SHA256')
    assignment = json.loads(Path(sys.argv[1]).read_text(encoding='utf-8-sig'))
    delivery = Path(sys.argv[2]).resolve(strict=True)
    output = Path(sys.argv[3])
    entries = {p.name: p.read_bytes() for p in delivery.iterdir() if p.is_file() and not p.is_symlink()}
    assert len(entries) == len(list(delivery.iterdir())) == 6
    hashes = {name: sha(content) for name, content in entries.items()}
    tree = sha(json.dumps(hashes, sort_keys=True, ensure_ascii=False, separators=(',', ':')).encode())
    assert tree == sys.argv[4]
    expected_pointer = assignment['stablePointerSHA256']
    current = Path(assignment['stablePointer'])
    candidates = [current, *sorted((current.parent / 'STABLE.history').glob('*.json'))]
    stable = json.loads(next(path.read_bytes() for path in candidates if sha(path.read_bytes()) == expected_pointer))
    verifier = Path(stable['snapshot_dir']) / stable['verifier_entry']
    pinned_file(verifier, stable['verifier_sha256'])
    sys.path.insert(0, str(verifier.parent))
    from native_source_pe_v1 import (certificate_proof, dos_bounds, layout_sections, normalize_pe, parse_pe,
                                     pe_checksum, verify_aux_directories, verify_imports)
    from native_source_x64_v1 import assembly_bytes, build, encoder

    layout = json.loads(entries['zeryield.dll.layout.json'])
    header = entries['unsigned-pe-header.bin']
    pe_header, parsed_header = metadata(header, parse_pe)
    code, encoder_receipt = encoder()
    sections = layout_sections(layout, parsed_header)
    assert parsed_header['directories'][4] == (0, 0)
    assert pe_header.OPTIONAL_HEADER.CheckSum == 0
    assert len(header) == parsed_header['size_of_headers']
    asm = entries['zeryield.dll.x64.asm.jsonl']
    rebuilt, metrics = build(code, header, parsed_header, layout, sections, entries, asm)
    built_pe, built = metadata(rebuilt, parse_pe)

    # Assemble from sources before opening the reference DLL for comparison.
    raw = pinned_file(Path(assignment['original']), assignment['sha256'])
    orig_pe, original = metadata(raw, parse_pe)
    original_cert = certificate_proof(raw, original)
    rebuilt_cert = certificate_proof(rebuilt, built)
    assert original_cert['bytes'] and not rebuilt_cert['bytes']
    assert orig_pe.OPTIONAL_HEADER.CheckSum == orig_pe.generate_checksum() == pe_checksum(raw, original['checksum_offset'])
    assert built_pe.OPTIONAL_HEADER.CheckSum == built_pe.generate_checksum()
    assert dos_bounds(raw, original, layout['dos_stub_range']) == dos_bounds(rebuilt, built, layout['dos_stub_range'])
    imported = verify_imports(raw, original)
    assert imported == verify_imports(rebuilt, built)
    auxiliary = verify_aux_directories(raw, original)
    assert auxiliary == verify_aux_directories(rebuilt, built)
    encoded, starts, _, _ = assembly_bytes(asm, code, parsed_header, sections['.text'])
    exports = export_table(orig_pe, starts)
    assert exports == export_table(built_pe, starts)

    # Change one source export RVA to an address inside the target instruction.
    altered = dict(entries)
    rdata = bytearray(entries['read-only-data.bin'])
    eat_rva = built_pe.DIRECTORY_ENTRY_EXPORT.struct.AddressOfFunctions
    eat_offset = eat_rva - sections['.rdata']['rva']
    target, = struct.unpack_from('<I', rdata, eat_offset)
    different = next(rva for rva in range(target + 1, target + 16) if rva not in starts)
    struct.pack_into('<I', rdata, eat_offset, different)
    altered['read-only-data.bin'] = bytes(rdata)
    mutated, _ = build(code, header, parsed_header, layout, sections, altered, asm)
    try:
        export_table(pefile.PE(data=mutated), starts)
    except AssertionError:
        pass
    else:
        raise AssertionError('Accepted RVA in the middle of an instruction')
    export_edit = {'original_rva': target, 'changed_rva': different,
                   'source_sha256': sha(altered['read-only-data.bin']), 'rejected': True}
    normalized_original = normalize_pe(raw, original, original_cert)
    normalized_rebuilt = normalize_pe(rebuilt, built, rebuilt_cert)
    assert normalized_original == normalized_rebuilt
    assert orig_pe.OPTIONAL_HEADER.AddressOfEntryPoint in starts

    # One in-memory operand edit with no original DLL or code execution.
    rows = asm.splitlines(keepends=True)
    edited_rva = None
    for index, line in enumerate(rows):
        if line.startswith(b'#') or not line.strip():
            continue
        fields = json.loads(line)
        rva = int(fields[0], 16)
        if 0x1e90 <= rva < 0x5558 and fields[1] in {'PUSH_R64', 'POP_R64'} and fields[2] == [['REGISTER', 'RBX']]:
            fields[2][0][1] = 'RSI'
            rows[index] = json.dumps(fields, separators=(',', ':')).encode() + b'\n'
            edited_rva = rva
            break
    assert edited_rva is not None
    modified, modified_starts, _, _ = assembly_bytes(b''.join(rows), code, parsed_header, sections['.text'])
    assert len(modified) == len(encoded) and modified_starts == starts
    offsets = [i for i, (a, b) in enumerate(zip(encoded, modified)) if a != b]
    assert offsets == [edited_rva - sections['.text']['rva']]
    sections_equal = {section.Name.rstrip(b'\0').decode(): sha(section.get_data())
                      for section in orig_pe.sections}
    assert sections_equal == {section.Name.rstrip(b'\0').decode(): sha(section.get_data()) for section in built_pe.sections}
    evidence = {'scope': 'item-local cold build and exact unsigned PE comparison', 'delivery_tree_sha256': tree,
                'source_files_sha256': hashes, 'original_sha256': sha(raw), 'rebuilt_unsigned_sha256': sha(rebuilt),
                'compared_bytes': len(rebuilt), 'original_normalized_sha256': sha(normalized_original),
                'rebuilt_normalized_sha256': sha(normalized_rebuilt), 'normalized_equal': True,
                'certificate_proof': original_cert, 'sections': sections_equal, 'exports': exports,
                'imports': imported, 'auxiliary': auxiliary, 'assembler': encoder_receipt, **metrics,
                'export_edit_check': export_edit, 'edit_check': {'rva': hex(edited_rva), 'expected_different_bytes': 1,
                               'observed_different_bytes': len(offsets), 'edited_asm_sha256': sha(b''.join(rows)),
                               'edited_text_sha256': sha(modified)}}
    output.write_text(json.dumps(evidence, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
    print(f"Cold build equal across {len(rebuilt)} unsigned bytes, {len(exports['exports'])} exports and all sections.")


if __name__ == '__main__':
    main()
