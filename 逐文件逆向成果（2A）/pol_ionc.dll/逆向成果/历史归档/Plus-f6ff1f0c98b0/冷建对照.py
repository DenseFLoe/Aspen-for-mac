"""Cold-build the native source ZIP in memory and verify its DLL export directory."""

import hashlib
import json
import struct
import sys
from pathlib import Path
from zipfile import ZipFile

import pefile


def sha(data):
    return hashlib.sha256(data).hexdigest()


assignment_file, package, evidence = [Path(arg).resolve() for arg in sys.argv[1:]]
a = json.loads(assignment_file.read_text(encoding='utf-8-sig'))
pin = Path(a['stablePointer']).read_bytes()
assert sha(pin) == a['stablePointerSHA256']
stable = json.loads(pin)
verifier = Path(stable['snapshot_dir']) / stable['verifier_entry']
assert sha(verifier.read_bytes()) == stable['verifier_sha256']
sys.path.insert(0, str(verifier.parent))
from native_source_x64_v1 import DATA, build, encoder, first_difference, parse_json
from native_source_pe_v1 import (certificate_proof, dos_bounds, layout_sections, normalize_pe,
                                 parse_pe, pe_checksum, section_of, verify_aux_directories, verify_imports)


def image_view(raw, *, headers_only=False):
    """Derive the layout, validating directory spans while allowing the export table."""
    view = parse_pe(raw)
    parsed = pefile.PE(data=raw, fast_load=True)
    pe = parsed.OPTIONAL_HEADER
    export = pe.DATA_DIRECTORY[0]
    security = pe.DATA_DIRECTORY[4]
    assert view['machine'] == 0x8664 and view['magic'] == 0x20b
    assert pe.SizeOfHeaders == view['size_of_headers']
    assert pe.FileAlignment in (0x200, 0x400, 0x800, 0x1000) and pe.SectionAlignment >= 0x1000
    assert pe.SizeOfHeaders % pe.FileAlignment == 0
    cursor = pe.SizeOfHeaders
    virtual_end = cursor
    names = set()
    for section in view['sections']:
        name = section['name']
        file_size = section['raw_size']
        rva = section['virtual_address']
        virtual_size = section['virtual_size']
        assert name not in names and section['raw_pointer'] == cursor and file_size > 0
        assert file_size % pe.FileAlignment == 0 and rva % pe.SectionAlignment == 0
        assert rva >= virtual_end and virtual_size > 0
        assert bool(section['characteristics'] & 0x20000000) == (name == '.text')
        virtual_end = rva + max(file_size, virtual_size)
        cursor += file_size
        names.add(name)
    assert virtual_end <= pe.SizeOfImage and section_of(view, view['entry_point'])[0]['name'] == '.text'
    assert export.VirtualAddress and export.Size >= 40
    for index, (address, size) in enumerate(view['directories']):
        if index == 4 or (address, size) == (0, 0):
            continue
        assert index in {0, 1, 2, 3, 5, 6, 10, 12} and address and size
        section_of(view, address, size)
    checksum = pe.get_field_absolute_offset('CheckSum')
    if headers_only:
        assert len(raw) == pe.SizeOfHeaders and security.VirtualAddress == security.Size == pe.CheckSum == 0
    else:
        assert cursor <= len(raw) and pe_checksum(raw, checksum) == pe.CheckSum
    return dict(view, checksum_offset=checksum, security_offset=security.get_file_offset(),
                image_size=pe.SizeOfImage, raw_end=cursor)


def read_exports(raw, view, instruction_starts):
    first, size = view['directories'][0]
    end = first + size

    def read(rva, length):
        assert first <= rva and rva + length <= end
        section, delta = section_of(view, rva, length)
        file_at = section['raw_pointer'] + delta
        return raw[file_at:file_at + length]

    def string(rva):
        buf = read(rva, end - rva)
        value, sep, _ = buf.partition(b'\x00')
        assert sep and value
        return value.decode('ascii')

    _, stamp, major, minor, dll, base, total, named, functions, names, ordinals = struct.unpack(
        '<IIHHIIIIIII', read(first, 40))
    addresses = struct.unpack(f'<{total}I', read(functions, 4 * total))
    labels = struct.unpack(f'<{named}I', read(names, 4 * named))
    indices = struct.unpack(f'<{named}H', read(ordinals, 2 * named))
    assert total == named > 0 and set(indices) == set(range(total))
    entries = [(string(label), base + index, addresses[index]) for label, index in zip(labels, indices)]
    assert entries == sorted(entries)
    typed = []
    for name, ordinal, rva in entries:
        assert not first <= rva < end
        mapped = [section for section in view["sections"]
                  if section["virtual_address"] <= rva < section["virtual_address"] + section["virtual_size"]]
        assert len(mapped) == 1
        dest = mapped[0]
        offset = rva - dest["virtual_address"]
        executable = bool(dest["characteristics"] & 0x20000000)
        if executable:
            assert rva in instruction_starts and offset < dest["raw_size"]
            kind = "code"
        else:
            assert dest["name"] == ".data" and dest["characteristics"] & 0x80000000
            kind = "data" if offset < dest["raw_size"] else "zero-filled-data"
        typed.append({"name": name, "ordinal": ordinal, "rva": rva,
                      "kind": kind, "section": dest["name"], "section_offset": offset})
    provider = pefile.PE(data=raw)
    assert entries == [(s.name.decode('ascii'), s.ordinal, s.address) for s in provider.DIRECTORY_ENTRY_EXPORT.symbols]
    return {'rva': first, 'size': size, 'directory_sha256': sha(read(first, size)), 'image': string(dll),
            'timestamp': stamp, 'version': [major, minor], 'exports': typed}


with ZipFile(package) as archive:
    listed = archive.namelist()
    assert listed and len(listed) == len(set(listed))
    assert all('/' not in name and '\\' not in name and not name.startswith('.') for name in listed)
    source = {name: archive.read(name) for name in listed}
layout_name = a['name'] + '.layout.json'
assembly_name = a['name'] + '.x64.asm.jsonl'
layout = parse_json(source[layout_name].decode('utf-8'))
header = source['unsigned-pe-header.bin']
assert set(source) == {layout_name, assembly_name, 'unsigned-pe-header.bin', *DATA.values(),
                       *(row['file'] for row in layout['resources'])}
source_pe = image_view(header, headers_only=True)
sections = layout_sections(layout, source_pe)
x86, engine = encoder()
rebuilt, metrics = build(x86, header, source_pe, layout, sections, source, source[assembly_name])
rebuilt_pe = image_view(rebuilt)
starts = {int(row[0], 16) for line in source[assembly_name].splitlines() if line and not line.startswith(b'#')
          if (row := json.loads(line))[1] not in {'alignment_zero', 'dispatch_offsets'}}

original = Path(a['original']).read_bytes()
assert sha(original) == a['sha256'] and len(original) == a['size']
original_pe = image_view(original)
cert = certificate_proof(original, original_pe)
rebuilt_cert = certificate_proof(rebuilt, rebuilt_pe)
assert not rebuilt_cert['bytes']
dos = [dos_bounds(raw, view, layout['dos_stub_range']) for raw, view in ((original, original_pe), (rebuilt, rebuilt_pe))]
imports = [verify_imports(raw, view) for raw, view in ((original, original_pe), (rebuilt, rebuilt_pe))]
aux = [verify_aux_directories(raw, view) for raw, view in ((original, original_pe), (rebuilt, rebuilt_pe))]
exports = [read_exports(raw, view, starts) for raw, view in ((original, original_pe), (rebuilt, rebuilt_pe))]
assert dos[0] == dos[1] and imports[0] == imports[1] and aux[0] == aux[1]
assert exports[0] == exports[1], 'export directory comparison failed'
expected = normalize_pe(original, original_pe, cert)
observed = normalize_pe(rebuilt, rebuilt_pe, rebuilt_cert)
assert expected == observed, first_difference(expected, observed, original_pe)
source_hashes = {name: sha(data) for name, data in sorted(source.items())}
tree = sha(json.dumps(source_hashes, sort_keys=True, separators=(',', ':'), ensure_ascii=False).encode())
result = {'status': 'pass', 'source_zip_sha256': sha(package.read_bytes()), 'delivery_tree_sha256': tree,
          'source_members': source_hashes, 'original_sha256': sha(original), 'rebuilt_sha256': sha(rebuilt),
          'normalized_original_sha256': sha(expected), 'normalized_rebuilt_sha256': sha(observed),
          'normalized_bytes_compared': len(expected), 'whole_raw_sections': [
              {'name': s['name'], 'offset': s['raw_pointer'], 'size': s['raw_size'],
               'sha256': sha(rebuilt[s['raw_pointer']:s['raw_pointer']+s['raw_size']])} for s in rebuilt_pe['sections']],
          'original_certificate': cert, 'dos': dos[0], 'imports': imports[0], 'auxiliary': aux[0], 'exports': exports[0],
          'code': metrics, 'encoder': engine, 'python': sys.version.split()[0], 'pefile': pefile.__version__,
          'rebuild_executed': False, 'original_executed': False}
evidence.write_text(json.dumps(result, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
print(result['status'], result['normalized_bytes_compared'], result['normalized_original_sha256'])


