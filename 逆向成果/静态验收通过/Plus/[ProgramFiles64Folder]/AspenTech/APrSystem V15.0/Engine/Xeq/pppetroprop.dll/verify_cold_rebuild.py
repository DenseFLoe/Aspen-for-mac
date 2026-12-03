"""Evidence for this delivery: offline cold build and independent comparison."""
import argparse
import json
import struct
import sys
from pathlib import Path

import pefile

from recover_source import ASSIGNMENT, ROOT, require, sha, write_json


def inputs(delivery):
    require(all(f.is_file() and not f.is_symlink() for f in delivery.iterdir()), "Expected a flat source directory")
    members = {f.name: f.read_bytes() for f in delivery.iterdir()}
    hashes = {name: sha(raw) for name, raw in members.items()}
    tree = sha(json.dumps(hashes, sort_keys=True, ensure_ascii=False, separators=(",", ":")).encode("utf-8"))
    return members, hashes, tree


def envelope(raw, core, header_only=False):
    pe = core.parse_pe(raw)
    check = pefile.PE(data=raw, fast_load=True)
    optional = check.OPTIONAL_HEADER
    require((pe["machine"], pe["magic"]) == (0x8664, 0x20B) and not pe["directories"][14][1],
            "Expected a native AMD64 DLL")
    require(bool(check.FILE_HEADER.Characteristics & 0x2000), "Expected a DLL")
    require(optional.NumberOfRvaAndSizes == len(pe["directories"]), "PE directory table size differs")
    pe.update(checksum_offset=optional.get_field_absolute_offset("CheckSum"),
              security_offset=optional.DATA_DIRECTORY[4].get_file_offset(), image_size=optional.SizeOfImage)
    cursor = pe["size_of_headers"]
    mappings = set()
    previous_rva_end = cursor
    require(cursor == optional.SizeOfHeaders and cursor <= len(raw), "Header extent mismatch")
    for record in pe["sections"]:
        role = record["name"]
        require(role in core.PACKED_SECTIONS and role not in mappings, f"Invalid section role {role}")
        mappings.add(role)
        require(record["raw_pointer"] == cursor and record["raw_size"] > 0
                and record["raw_size"] % optional.FileAlignment == 0,
                f"Invalid raw extent at {role}")
        cursor += record["raw_size"]
        rva = record["virtual_address"]
        require(rva >= previous_rva_end and rva % optional.SectionAlignment == 0,
                f"Invalid virtual start at {role}")
        previous_rva_end = rva + max(record["virtual_size"], record["raw_size"])
        require(previous_rva_end <= optional.SizeOfImage
                and bool(record["characteristics"] & 0x20000000) == (role == ".text"), f"Invalid mapping at {role}")
    pe["raw_end"] = cursor
    require(core.section_of(pe, pe["entry_point"])[0]["name"] == ".text", "Entry lies outside code")
    for index, (rva, size) in enumerate(pe["directories"]):
        if index == 4 or (rva, size) == (0, 0):
            continue
        require(index in core.SUPPORTED_DIRECTORIES | {0} and rva != 0 and size != 0,
                f"Unverified directory {index}")
        section, _ = core.section_of(pe, rva, size)
        expected = {2: ".rsrc", 3: ".pdata", 5: ".reloc"}.get(index)
        require(expected is None or (section["name"] == expected and section["virtual_address"] == rva),
                f"Wrong section for directory {index}")
    if header_only:
        require(len(raw) == pe["size_of_headers"] and pe["directories"][4] == (0, 0) and optional.CheckSum == 0,
                "Editable header contains unexpected bytes")
    else:
        require(cursor <= len(raw) and optional.CheckSum == check.generate_checksum(),
                "Incomplete file or incorrect PE checksum")
    return pe


def exports(raw, pe, core, instruction_starts):
    rva, size = pe["directories"][0]
    require(40 <= size and rva, "Missing or truncated export directory")

    def bounded(address, length):
        require(rva <= address <= rva + size and length <= rva + size - address,
                "Export table or string outside its directory")
        return core.raw_at(raw, pe, address, length)

    def name(address):
        end = rva + size
        data = bytes(bounded(address, end - address))
        value, separator, _ = data.partition(b"\x00")
        require(separator and value and all(32 <= c <= 126 for c in value), "Malformed export string")
        return value.decode("ascii")

    _, _, _, _, dll_name, ordinal_base, functions, names, addresses, pointers, ordinals = struct.unpack(
        "<IIHHIIIIIII", bounded(rva, 40))
    require(0 < names <= functions and 0 < ordinal_base and ordinal_base + functions <= 0x10000, "Invalid export counts")
    targets = [v for v, in struct.iter_unpack("<I", bounded(addresses, functions * 4))]
    strings = [name(v) for v, in struct.iter_unpack("<I", bounded(pointers, names * 4))]
    indices = [v for v, in struct.iter_unpack("<H", bounded(ordinals, names * 2))]
    require(strings == sorted(set(strings)) and len(set(indices)) == names and all(i < functions for i in indices),
            "Malformed export name/ordinal binding")
    by_ordinal = dict(zip(indices, strings))
    entries = []
    for index, target in enumerate(targets):
        require(target != 0, "Unexpected hole in the assigned DLL export address table")
        require(not rva <= target < rva + size, "Unexpected forwarded export")
        candidates = [s for s in pe["sections"]
                      if s["virtual_address"] <= target < s["virtual_address"] + s["virtual_size"]]
        require(len(candidates) == 1, f"Export {target:#x} does not resolve to one mapped section")
        section, = candidates
        file_backed = target - section["virtual_address"] < section["raw_size"]
        kind = "code" if section["characteristics"] & 0x20000000 else "data"
        if kind == "code":
            require(file_backed and target in instruction_starts, f"Export code target {target:#x} lacks an instruction")
        else:
            require(bool(section["characteristics"] & 0x40000000), f"Data export {target:#x} is outside readable storage")
        entries.append(dict(name=by_ordinal.get(index), ordinal=ordinal_base + index,
                            target_rva=target, section=section["name"], kind=kind, file_backed=file_backed))
    return dict(dll=name(dll_name), entries=entries)


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("phase", choices=("build", "compare"))
    parser.add_argument("delivery", type=Path)
    parser.add_argument("image", type=Path)
    parser.add_argument("report", type=Path)
    args = parser.parse_args()
    for path in (args.image, args.report):
        require(path.resolve().is_relative_to(ROOT.resolve()), "Write confined to assignment directory")

    assignment = json.loads(ASSIGNMENT.read_text(encoding="utf-8-sig"))
    verifier = Path(assignment["verifierEntry"])
    require(sha(verifier.read_bytes()) == assignment["verifierEntrySHA256"], "Verifier hash mismatch")
    sys.path.insert(0, str(verifier.parent))
    import native_source_pe_v1 as core
    import native_source_x64_v1 as source

    members, hashes, tree = inputs(args.delivery)
    header = members[source.HEADER]
    layout = json.loads(members["pppetroprop.dll.layout.json"])
    assembly = members["pppetroprop.dll.x64.asm.jsonl"]
    candidate_header = envelope(header, core, header_only=True)
    sections = core.layout_sections(layout, candidate_header)
    data_names = {source.DATA[role] for role in sections if role in source.DATA}
    data_names.update(row["file"] for row in layout["resources"])
    require(set(members) == data_names | {source.HEADER, "pppetroprop.dll.layout.json", "pppetroprop.dll.x64.asm.jsonl"},
            "Incomplete or unexpected source member")
    data = {name: members[name] for name in data_names}
    codec, tool = source.encoder()
    if args.phase == "build":
        rebuilt, metrics = source.build(codec, header, candidate_header, layout, sections, data, assembly)
        args.image.write_bytes(rebuilt)
        write_json(args.report, dict(delivery_sha256=tree, members_sha256=hashes, rebuilt_sha256=sha(rebuilt),
                                     rebuilt_bytes=len(rebuilt), encoder=tool, **metrics))
        return

    original = Path(assignment["original"]).read_bytes()
    require(sha(original) == assignment["sha256"], "Original identity mismatch")
    rebuilt = args.image.read_bytes()
    original_pe, rebuilt_pe = envelope(original, core), envelope(rebuilt, core)
    orig_cert = core.certificate_proof(original, original_pe)
    new_cert = core.certificate_proof(rebuilt, rebuilt_pe)
    require(new_cert["bytes"] == 0, "Cold rebuild should be unsigned")
    first = core.normalize_pe(original, original_pe, orig_cert)
    second = core.normalize_pe(rebuilt, rebuilt_pe, new_cert)
    _, starts, _, metrics = source.assembly_bytes(assembly, codec, candidate_header, sections[".text"])
    original_export = exports(original, original_pe, core, starts)
    rebuilt_export = exports(rebuilt, rebuilt_pe, core, starts)
    original_import = core.verify_imports(original, original_pe)
    rebuilt_import = core.verify_imports(rebuilt, rebuilt_pe)
    auxiliary = [core.verify_aux_directories(raw, pe) for raw, pe in
                 ((original, original_pe), (rebuilt, rebuilt_pe))]
    ranges = {row["name"]: (row["raw_pointer"], row["raw_size"]) for row in original_pe["sections"]}
    per_section = {name: dict(bytes=size, original_sha256=sha(first[at:at+size]),
                              rebuilt_sha256=sha(second[at:at+size]))
                   for name, (at, size) in ranges.items()}
    comparison = dict(delivery_sha256=tree, original_sha256=sha(original), rebuilt_sha256=sha(rebuilt),
                      original_normalized_sha256=sha(first), rebuilt_normalized_sha256=sha(second),
                      original_bytes=len(original), rebuilt_bytes=len(rebuilt), compared_bytes=len(first),
                      equal=first == second, rebuilt_unsigned=True, certificate=orig_cert,
                      first_difference=None if first == second else source.first_difference(first, second, original_pe),
                      sections=per_section, exports=original_export, exports_equal=original_export == rebuilt_export,
                      imports=original_import, imports_equal=original_import == rebuilt_import,
                      original_auxiliary=auxiliary[0], rebuilt_auxiliary=auxiliary[1],
                      resources=layout["resources"], runtime_functions=len(layout["runtime_functions"]), **metrics)
    write_json(args.report, comparison)
    require(comparison["equal"] and comparison["exports_equal"] and comparison["imports_equal"],
            f"Cold rebuild differs: {comparison['first_difference']}")


if __name__ == "__main__":
    main()
