import argparse
from collections import Counter
from hashlib import sha256
from importlib.metadata import version
import json
from pathlib import Path
from struct import pack_into, unpack_from
import sys

import iced_x86
import pefile


def digest(data):
    return sha256(data).hexdigest()


def resources(pe):
    leaves = {}

    def walk(directory, trail):
        for entry in directory.entries:
            key = str(entry.name) if entry.name is not None else entry.id
            path = (*trail, key)
            if hasattr(entry, "directory"):
                walk(entry.directory, path)
                continue
            leaf = entry.data.struct
            payload = pe.get_data(leaf.OffsetToData, leaf.Size)
            if len(payload) != leaf.Size or path in leaves:
                raise ValueError(f"Invalid original or rebuilt resource {path}")
            row = dict(path=list(path), rva=leaf.OffsetToData, size=leaf.Size,
                       code_page=leaf.CodePage, reserved=leaf.Reserved, sha256=digest(payload))
            if path[0] == 5:
                if payload[:4] == b"\x01\x00\xff\xff":
                    raise ValueError("Expected standard DLGTEMPLATE")
                row["controls"] = unpack_from("<H", payload, 8)[0]
            leaves[path] = row

    walk(pe.DIRECTORY_ENTRY_RESOURCE, ())
    return leaves


def normalize(original, pe):
    security = pe.OPTIONAL_HEADER.DATA_DIRECTORY[4]
    end = max(s.PointerToRawData + s.SizeOfRawData for s in pe.sections)
    if security.VirtualAddress != end or end + security.Size != len(original):
        raise ValueError("Certificate is not the sole overlay")
    length, revision, cert_type = unpack_from("<IHH", original, end)
    if length < 8 or (length + 7) & ~7 != security.Size or revision != 0x200 or cert_type != 2:
        raise ValueError("Invalid certificate table")
    expected = bytearray(original[:end])
    offset = security.get_file_offset()
    checksum = pe.OPTIONAL_HEADER.get_field_absolute_offset("CheckSum")
    pack_into("<II", expected, offset, 0, 0)
    pack_into("<I", expected, checksum, 0)
    value = pefile.PE(data=bytes(expected), fast_load=True).generate_checksum()
    pack_into("<I", expected, checksum, value)
    return bytes(expected), dict(offset=end, bytes=security.Size, sha256=digest(original[end:]),
                                original_checksum=pe.OPTIONAL_HEADER.CheckSum, candidate_checksum=value)


def crosscheck_bindings(pe, provided, templates):
    base = pe.OPTIONAL_HEADER.ImageBase
    counts = Counter()
    for row in provided["classes"]:
        vftable = row["vftable_rva"]
        for offset, key in ((0x2D8, "create_slot_0x2d8"), (0x2F8, "modal_slot_0x2f8"), (0x60, "map_slot_0x60")):
            expected = base + row[key]
            if unpack_from("<Q", pe.get_data(vftable + offset, 8))[0] != expected:
                raise ValueError(f"Virtual table mismatch at {vftable + offset:#x}")
        for item in row["rows"]:
            actual = unpack_from("<IIIIQQ", pe.get_data(item["rva"], 32))
            expected = tuple(item[k] for k in ("message", "notification_or_command_code", "id_low", "id_high", "signature"))
            if actual != (*expected, item["handler_rva"] + base):
                raise ValueError(f"Message map mismatch at {item['rva']:#x}")
            counts["event_rows"] += 1
        if pe.get_data(row["zero_terminator_rva"], 32) != bytes(32):
            raise ValueError("Message-map terminator mismatch")
        for line in row["member_exchange_slot"]["instructions"]:
            rva, opcode, _ = line.split(maxsplit=2)
            if pe.get_data(int(rva, 16), len(opcode) // 2).hex() != opcode:
                raise ValueError(f"Control exchange mismatch at {rva}")
        counts["virtual_tables"] += 1
    for template_id, row in provided["templates"].items():
        leaf = templates[5, int(template_id), row["language"]]
        if (leaf["rva"], leaf["size"], leaf["sha256"], leaf["controls"]) != (
               row["rva"], row["size"], row["sha256"], len(row["controls"])):
            raise ValueError(f"Stored readback differs for template {template_id}")
        counts["templates"] += 1
        counts["controls"] += leaf["controls"]
    for row in provided["loader_paths"].values():
        for line in row["instructions"]:
            rva, opcode, _ = line.split(maxsplit=2)
            if pe.get_data(int(rva, 16), len(opcode) // 2).hex() != opcode:
                raise ValueError(f"Resource loader logic mismatch at {rva}")
        counts["loader_paths"] += 1
    return dict(counts)


def main():
    parser = argparse.ArgumentParser(description="Read the original and unsigned rebuild without loading either module.")
    parser.add_argument("--original", type=Path, required=True)
    parser.add_argument("--sha256", required=True)
    parser.add_argument("--candidate", type=Path, required=True)
    parser.add_argument("--bindings", type=Path, required=True)
    parser.add_argument("--out", type=Path, required=True)
    args = parser.parse_args()
    original, candidate = args.original.read_bytes(), args.candidate.read_bytes()
    if digest(original) != args.sha256:
        raise ValueError("Original identity does not match the trusted input")
    left, right = pefile.PE(data=original), pefile.PE(data=candidate)
    expected, normalization = normalize(original, left)
    if candidate != expected:
        mismatch = next((i for i, (a, b) in enumerate(zip(candidate, expected)) if a != b), None)
        raise ValueError(f"Unsigned image differs at {mismatch}, lengths {len(candidate)} / {len(expected)}")
    original_resources, rebuilt_resources = resources(left), resources(right)
    assert original_resources == rebuilt_resources
    bindings_data = args.bindings.read_bytes()
    bindings = json.loads(bindings_data)
    assert bindings["sha256"] == args.sha256
    known_bindings_left = crosscheck_bindings(left, bindings, original_resources)
    known_bindings_right = crosscheck_bindings(right, bindings, rebuilt_resources)
    assert known_bindings_left == known_bindings_right

    sections = []
    for lsection, rsection in zip(left.sections, right.sections, strict=True):
        payload = lsection.get_data()
        assert payload == rsection.get_data()
        sections.append(dict(name=lsection.Name.rstrip(b"\0").decode(), rva=lsection.VirtualAddress,
                             raw_size=len(payload), virtual_size=lsection.Misc_VirtualSize, sha256=digest(payload)))
    report = {
        "original_sha256": digest(original), "original_length": len(original),
        "candidate_sha256": digest(candidate), "candidate_bytes": len(candidate),
        "normalized_file_byte_equal": True, "normalization": normalization,
        "tool_versions": dict(python=sys.version.split()[0], pefile=version("pefile"), iced_x86=version("iced-x86")),
        "sections": sections, "machine": hex(left.FILE_HEADER.Machine),
        "entry_rva": left.OPTIONAL_HEADER.AddressOfEntryPoint,
        "loader": {
            "module_imports": {entry.dll.decode(): len(entry.imports) for entry in left.DIRECTORY_ENTRY_IMPORT},
            "exports": len(left.DIRECTORY_ENTRY_EXPORT.symbols),
            "runtime_functions": len(left.DIRECTORY_ENTRY_EXCEPTION),
            "dir64_entries": sum(entry.type == 10 for block in left.DIRECTORY_ENTRY_BASERELOC for entry in block.entries),
        },
        "resources": list(original_resources.values()),
        "bindings": {**known_bindings_left, "evidence_sha256": digest(bindings_data),
                     "identified_locally": bindings["local_dialog_ids_with_literal_class_binding"],
                     "caller_still_unattributed": bindings["local_dialog_ids_without_literal_class_binding"]},
    }
    args.out.write_text(json.dumps(report, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")


if __name__ == "__main__":
    main()
