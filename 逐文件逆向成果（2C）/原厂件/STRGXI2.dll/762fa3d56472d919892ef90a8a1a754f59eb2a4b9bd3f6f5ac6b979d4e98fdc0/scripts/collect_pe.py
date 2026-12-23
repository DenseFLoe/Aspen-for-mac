#!/usr/bin/env python3
"""Read-only generic PE / Authenticode metadata collector for the Aspen 2C archive."""

from __future__ import annotations

import argparse
import csv
import datetime as dt
import hashlib
import json
import os
import platform
import struct
import sys
from collections import OrderedDict
from pathlib import Path

import pefile


EXPECTED_SHA256 = "762fa3d56472d919892ef90a8a1a754f59eb2a4b9bd3f6f5ac6b979d4e98fdc0"
EXPECTED_SIZE = 5410168


def utc_now() -> str:
    return dt.datetime.now(dt.timezone.utc).isoformat().replace("+00:00", "Z")


def utc_from_unix(value: int) -> str | None:
    if not value:
        return None
    try:
        return dt.datetime.fromtimestamp(value, dt.timezone.utc).isoformat().replace("+00:00", "Z")
    except (OverflowError, OSError, ValueError):
        return None


def hx(value: int | None) -> str | None:
    return None if value is None else f"0x{value:X}"


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def entropy(data: bytes) -> float:
    if not data:
        return 0.0
    from math import log2
    counts = [0] * 256
    for byte in data:
        counts[byte] += 1
    length = len(data)
    return round(-sum((c / length) * log2(c / length) for c in counts if c), 6)


def write_json(path: Path, value: object) -> None:
    path.write_text(json.dumps(value, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")


def write_csv(path: Path, fieldnames: list[str], rows: list[dict]) -> None:
    with path.open("w", encoding="utf-8-sig", newline="") as handle:
        writer = csv.DictWriter(handle, fieldnames=fieldnames, extrasaction="ignore")
        writer.writeheader()
        writer.writerows(rows)


def bit_names(value: int, names: dict[int, str]) -> list[str]:
    return [label for bit, label in names.items() if value & bit]


MACHINES = {
    0x014C: "IMAGE_FILE_MACHINE_I386",
    0x8664: "IMAGE_FILE_MACHINE_AMD64",
    0xAA64: "IMAGE_FILE_MACHINE_ARM64",
}

COFF_CHARACTERISTICS = {
    0x0001: "IMAGE_FILE_RELOCS_STRIPPED",
    0x0002: "IMAGE_FILE_EXECUTABLE_IMAGE",
    0x0004: "IMAGE_FILE_LINE_NUMS_STRIPPED",
    0x0008: "IMAGE_FILE_LOCAL_SYMS_STRIPPED",
    0x0020: "IMAGE_FILE_LARGE_ADDRESS_AWARE",
    0x0100: "IMAGE_FILE_32BIT_MACHINE",
    0x0200: "IMAGE_FILE_DEBUG_STRIPPED",
    0x0400: "IMAGE_FILE_REMOVABLE_RUN_FROM_SWAP",
    0x0800: "IMAGE_FILE_NET_RUN_FROM_SWAP",
    0x1000: "IMAGE_FILE_SYSTEM",
    0x2000: "IMAGE_FILE_DLL",
    0x4000: "IMAGE_FILE_UP_SYSTEM_ONLY",
}

DLL_CHARACTERISTICS = {
    0x0020: "IMAGE_DLLCHARACTERISTICS_HIGH_ENTROPY_VA",
    0x0040: "IMAGE_DLLCHARACTERISTICS_DYNAMIC_BASE",
    0x0080: "IMAGE_DLLCHARACTERISTICS_FORCE_INTEGRITY",
    0x0100: "IMAGE_DLLCHARACTERISTICS_NX_COMPAT",
    0x0200: "IMAGE_DLLCHARACTERISTICS_NO_ISOLATION",
    0x0400: "IMAGE_DLLCHARACTERISTICS_NO_SEH",
    0x0800: "IMAGE_DLLCHARACTERISTICS_NO_BIND",
    0x1000: "IMAGE_DLLCHARACTERISTICS_APPCONTAINER",
    0x2000: "IMAGE_DLLCHARACTERISTICS_WDM_DRIVER",
    0x4000: "IMAGE_DLLCHARACTERISTICS_GUARD_CF",
    0x8000: "IMAGE_DLLCHARACTERISTICS_TERMINAL_SERVER_AWARE",
}

SECTION_CHARACTERISTICS = {
    0x00000008: "IMAGE_SCN_TYPE_NO_PAD",
    0x00000020: "IMAGE_SCN_CNT_CODE",
    0x00000040: "IMAGE_SCN_CNT_INITIALIZED_DATA",
    0x00000080: "IMAGE_SCN_CNT_UNINITIALIZED_DATA",
    0x00000100: "IMAGE_SCN_LNK_OTHER",
    0x00000200: "IMAGE_SCN_LNK_INFO",
    0x00000800: "IMAGE_SCN_LNK_REMOVE",
    0x00001000: "IMAGE_SCN_LNK_COMDAT",
    0x00008000: "IMAGE_SCN_GPREL",
    0x00100000: "IMAGE_SCN_ALIGN_1BYTES",
    0x00200000: "IMAGE_SCN_ALIGN_2BYTES",
    0x00400000: "IMAGE_SCN_ALIGN_4BYTES",
    0x00800000: "IMAGE_SCN_ALIGN_8BYTES",
    0x01000000: "IMAGE_SCN_LNK_NRELOC_OVFL",
    0x02000000: "IMAGE_SCN_MEM_DISCARDABLE",
    0x04000000: "IMAGE_SCN_MEM_NOT_CACHED",
    0x08000000: "IMAGE_SCN_MEM_NOT_PAGED",
    0x10000000: "IMAGE_SCN_MEM_SHARED",
    0x20000000: "IMAGE_SCN_MEM_EXECUTE",
    0x40000000: "IMAGE_SCN_MEM_READ",
    0x80000000: "IMAGE_SCN_MEM_WRITE",
}

SUBSYSTEMS = {
    1: "IMAGE_SUBSYSTEM_NATIVE",
    2: "IMAGE_SUBSYSTEM_WINDOWS_GUI",
    3: "IMAGE_SUBSYSTEM_WINDOWS_CUI",
    7: "IMAGE_SUBSYSTEM_POSIX_CUI",
    9: "IMAGE_SUBSYSTEM_WINDOWS_CE_GUI",
    10: "IMAGE_SUBSYSTEM_EFI_APPLICATION",
    11: "IMAGE_SUBSYSTEM_EFI_BOOT_SERVICE_DRIVER",
    12: "IMAGE_SUBSYSTEM_EFI_RUNTIME_DRIVER",
    13: "IMAGE_SUBSYSTEM_EFI_ROM",
    14: "IMAGE_SUBSYSTEM_XBOX",
    16: "IMAGE_SUBSYSTEM_WINDOWS_BOOT_APPLICATION",
}

RESOURCE_TYPES = {
    1: "RT_CURSOR",
    2: "RT_BITMAP",
    3: "RT_ICON",
    4: "RT_MENU",
    5: "RT_DIALOG",
    6: "RT_STRING",
    7: "RT_FONTDIR",
    8: "RT_FONT",
    9: "RT_ACCELERATOR",
    10: "RT_RCDATA",
    11: "RT_MESSAGETABLE",
    12: "RT_GROUP_CURSOR",
    14: "RT_GROUP_ICON",
    16: "RT_VERSION",
    17: "RT_DLGINCLUDE",
    19: "RT_PLUGPLAY",
    20: "RT_VXD",
    21: "RT_ANICURSOR",
    22: "RT_ANIICON",
    23: "RT_HTML",
    24: "RT_MANIFEST",
}

DEBUG_TYPES = {
    0: "IMAGE_DEBUG_TYPE_UNKNOWN",
    1: "IMAGE_DEBUG_TYPE_COFF",
    2: "IMAGE_DEBUG_TYPE_CODEVIEW",
    3: "IMAGE_DEBUG_TYPE_FPO",
    4: "IMAGE_DEBUG_TYPE_MISC",
    5: "IMAGE_DEBUG_TYPE_EXCEPTION",
    6: "IMAGE_DEBUG_TYPE_FIXUP",
    7: "IMAGE_DEBUG_TYPE_OMAP_TO_SRC",
    8: "IMAGE_DEBUG_TYPE_OMAP_FROM_SRC",
    9: "IMAGE_DEBUG_TYPE_BORLAND",
    10: "IMAGE_DEBUG_TYPE_RESERVED10",
    11: "IMAGE_DEBUG_TYPE_CLSID",
    12: "IMAGE_DEBUG_TYPE_VC_FEATURE",
    13: "IMAGE_DEBUG_TYPE_POGO",
    14: "IMAGE_DEBUG_TYPE_ILTCG",
    15: "IMAGE_DEBUG_TYPE_MPX",
    16: "IMAGE_DEBUG_TYPE_REPRO",
}


def resource_entry_label(entry) -> str | int:
    name = getattr(entry, "name", None)
    if name is not None:
        return str(name)
    return int(entry.struct.Id)


def tlv(buf: bytes, off: int) -> tuple[int, int, int, int]:
    """Return tag, value start, value length, next offset for one definite-length DER TLV."""
    if off + 2 > len(buf):
        raise ValueError("DER truncated")
    tag = buf[off]
    first = buf[off + 1]
    pos = off + 2
    if first & 0x80:
        width = first & 0x7F
        if width == 0 or pos + width > len(buf):
            raise ValueError("unsupported DER length")
        length = int.from_bytes(buf[pos:pos + width], "big")
        pos += width
    else:
        length = first
    end = pos + length
    if end > len(buf):
        raise ValueError("DER value past buffer")
    return tag, pos, length, end


def tlv_children(buf: bytes, start: int, end: int) -> list[tuple[int, int, int, int]]:
    result = []
    pos = start
    while pos < end:
        node = tlv(buf, pos)
        result.append(node)
        pos = node[3]
    if pos != end:
        raise ValueError("DER children do not align")
    return result


def der_oid(buf: bytes, node: tuple[int, int, int, int]) -> str:
    tag, start, length, _ = node
    if tag != 0x06 or length == 0:
        raise ValueError("not an OID")
    raw = buf[start:start + length]
    first = raw[0]
    parts = [first // 40 if first < 80 else 2, first % 40 if first < 80 else first - 80]
    value = 0
    for byte in raw[1:]:
        value = (value << 7) | (byte & 0x7F)
        if not byte & 0x80:
            parts.append(value)
            value = 0
    return ".".join(str(x) for x in parts)


def extract_spc_digest(pkcs7: bytes) -> dict:
    """Locate SpcIndirectDataContent.messageDigest in a PKCS#7 SignedData."""
    root = tlv(pkcs7, 0)
    if root[0] != 0x30 or root[3] > len(pkcs7) or any(pkcs7[root[3]:]):
        raise ValueError("PKCS#7 outer SEQUENCE size mismatch")
    ci = tlv_children(pkcs7, root[1], root[3])
    if len(ci) < 2 or der_oid(pkcs7, ci[0]) != "1.2.840.113549.1.7.2" or ci[1][0] != 0xA0:
        raise ValueError("not PKCS#7 SignedData")
    signed_data = tlv(pkcs7, ci[1][1])
    if signed_data[0] != 0x30:
        raise ValueError("SignedData is not a SEQUENCE")
    sd = tlv_children(pkcs7, signed_data[1], signed_data[3])
    spc_oid = "1.3.6.1.4.1.311.2.1.4"
    econtent = None
    for child in sd:
        if child[0] != 0x30:
            continue
        sub = tlv_children(pkcs7, child[1], child[3])
        if sub and sub[0][0] == 0x06 and der_oid(pkcs7, sub[0]) == spc_oid:
            econtent = sub
            break
    if not econtent:
        raise ValueError("SpcIndirectDataContent not found")
    wrapper = next((x for x in econtent[1:] if x[0] == 0xA0), None)
    if wrapper is None:
        raise ValueError("eContent wrapper absent")
    spc = tlv(pkcs7, wrapper[1])
    if spc[0] != 0x30:
        raise ValueError("SpcIndirectDataContent is not a SEQUENCE")
    spc_children = tlv_children(pkcs7, spc[1], spc[3])
    sequence_children = [x for x in spc_children if x[0] == 0x30]
    if len(sequence_children) < 2:
        raise ValueError("DigestInfo absent")
    digest_info = sequence_children[1]
    di = tlv_children(pkcs7, digest_info[1], digest_info[3])
    if len(di) < 2 or di[0][0] != 0x30 or di[1][0] != 0x04:
        raise ValueError("malformed DigestInfo")
    alg = tlv_children(pkcs7, di[0][1], di[0][3])
    digest = pkcs7[di[1][1]:di[1][1] + di[1][2]]
    return {
        "digest_algorithm_oid": der_oid(pkcs7, alg[0]),
        "digest_algorithm_parameters": pkcs7[alg[1][1]:alg[1][3]].hex() if len(alg) > 1 else None,
        "embedded_digest_hex": digest.hex(),
        "embedded_digest_length": len(digest),
        "der_encoded_length": root[3],
        "zero_padding_after_der": len(pkcs7) - root[3],
    }


def convert_fixed_version(fixed) -> dict:
    def ver(ms: int, ls: int) -> str:
        return f"{ms >> 16}.{ms & 0xFFFF}.{ls >> 16}.{ls & 0xFFFF}"
    return {
        "signature": hx(fixed.Signature),
        "struc_version": hx(fixed.StrucVersion),
        "file_version_ms": hx(fixed.FileVersionMS),
        "file_version_ls": hx(fixed.FileVersionLS),
        "file_version": ver(fixed.FileVersionMS, fixed.FileVersionLS),
        "product_version_ms": hx(fixed.ProductVersionMS),
        "product_version_ls": hx(fixed.ProductVersionLS),
        "product_version": ver(fixed.ProductVersionMS, fixed.ProductVersionLS),
        "file_flags_mask": hx(fixed.FileFlagsMask),
        "file_flags": hx(fixed.FileFlags),
        "file_os": hx(fixed.FileOS),
        "file_type": hx(fixed.FileType),
        "file_subtype": hx(fixed.FileSubtype),
        "file_date_ms": hx(fixed.FileDateMS),
        "file_date_ls": hx(fixed.FileDateLS),
    }


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--source", required=True)
    ap.add_argument("--out", required=True, help="artifact root for this SHA")
    ap.add_argument("--windows-signature-json", required=True)
    args = ap.parse_args()

    source = Path(args.source)
    out = Path(args.out)
    pe_dir = out / "pe"
    resources_dir = out / "resources"
    pe_dir.mkdir(parents=True, exist_ok=True)
    resources_dir.mkdir(parents=True, exist_ok=True)

    data = source.read_bytes()
    stat = source.stat()
    digests = {
        "md5": hashlib.md5(data).hexdigest(),
        "sha1": hashlib.sha1(data).hexdigest(),
        "sha256": sha256(data),
    }
    if digests["sha256"] != EXPECTED_SHA256 or len(data) != EXPECTED_SIZE:
        raise SystemExit("Refusing to attribute output: original identity does not match the assigned fingerprint")

    pe = pefile.PE(data=data, fast_load=False)
    collected_at = utc_now()
    windows_signature = json.loads(Path(args.windows_signature_json).read_text(encoding="utf-8"))

    identity = OrderedDict([
        ("schema", "aspen.2c.identity.v1"),
        ("verified_at_utc", collected_at),
        ("assigned_fingerprint", OrderedDict([
            ("sha256", EXPECTED_SHA256),
            ("size_bytes", EXPECTED_SIZE),
            ("expected_version", "2018.11.1.508"),
            ("architecture", "x64"),
        ])),
        ("observed", OrderedDict([
            ("source_path", str(source)),
            ("size_bytes", len(data)),
            ("hashes", digests),
            ("filesystem_mtime_utc", dt.datetime.fromtimestamp(stat.st_mtime, dt.timezone.utc).isoformat().replace("+00:00", "Z")),
        ])),
        ("identity_match", OrderedDict([
            ("sha256_matches", digests["sha256"] == EXPECTED_SHA256),
            ("size_matches", len(data) == EXPECTED_SIZE),
        ])),
        ("format", "PE32+ / AMD64 DLL"),
        ("version", "2018.11.1.508"),
        ("signature_status_observed", windows_signature.get("status")),
        ("read_only_analysis", True),
    ])
    write_json(out / "identity.json", identity)
    write_json(pe_dir / "windows-authenticode.json", windows_signature)

    # Layout and sections.
    section_rows = []
    sections_for_json = []
    for index, section in enumerate(pe.sections):
        name = section.Name.rstrip(b"\0").decode("utf-8", "replace")
        raw = data[section.PointerToRawData:section.PointerToRawData + section.SizeOfRawData]
        flags = int(section.Characteristics)
        permission = ("R" if flags & 0x40000000 else "-") + ("W" if flags & 0x80000000 else "-") + ("X" if flags & 0x20000000 else "-")
        item = OrderedDict([
            ("index", index),
            ("name", name),
            ("virtual_address_rva", hx(section.VirtualAddress)),
            ("virtual_address_rva_dec", int(section.VirtualAddress)),
            ("virtual_size", hx(section.Misc_VirtualSize)),
            ("virtual_size_dec", int(section.Misc_VirtualSize)),
            ("pointer_to_raw_data", hx(section.PointerToRawData)),
            ("pointer_to_raw_data_dec", int(section.PointerToRawData)),
            ("size_of_raw_data", hx(section.SizeOfRawData)),
            ("size_of_raw_data_dec", int(section.SizeOfRawData)),
            ("characteristics", hx(flags)),
            ("characteristic_names", bit_names(flags, SECTION_CHARACTERISTICS)),
            ("permissions", permission),
            ("entropy_bits_per_byte", entropy(raw)),
            ("raw_sha256", sha256(raw)),
            ("raw_md5", hashlib.md5(raw).hexdigest()),
        ])
        sections_for_json.append(item)
        section_rows.append(OrderedDict([
            ("index", index), ("name", name), ("virtual_address_rva", hx(section.VirtualAddress)),
            ("virtual_size", hx(section.Misc_VirtualSize)), ("pointer_to_raw_data", hx(section.PointerToRawData)),
            ("size_of_raw_data", hx(section.SizeOfRawData)), ("characteristics", hx(flags)), ("permissions", permission),
            ("characteristic_names", ";".join(item["characteristic_names"])), ("entropy_bits_per_byte", f"{item['entropy_bits_per_byte']:.6f}"),
            ("raw_sha256", item["raw_sha256"]),
        ]))
    write_csv(pe_dir / "sections.csv", list(section_rows[0].keys()), section_rows)

    fh = pe.FILE_HEADER
    oh = pe.OPTIONAL_HEADER
    coff = OrderedDict([
        ("machine", hx(fh.Machine)), ("machine_name", MACHINES.get(fh.Machine, "UNKNOWN")),
        ("number_of_sections", fh.NumberOfSections),
        ("time_date_stamp", hx(fh.TimeDateStamp)), ("time_date_stamp_utc_interpretation", utc_from_unix(fh.TimeDateStamp)),
        ("pointer_to_symbol_table", hx(fh.PointerToSymbolTable)), ("number_of_symbols", fh.NumberOfSymbols),
        ("size_of_optional_header", hx(fh.SizeOfOptionalHeader)),
        ("characteristics", hx(fh.Characteristics)), ("characteristic_names", bit_names(fh.Characteristics, COFF_CHARACTERISTICS)),
    ])
    optional = OrderedDict([
        ("magic", hx(oh.Magic)), ("format", "PE32+" if oh.Magic == 0x20B else hx(oh.Magic)),
        ("major_linker_version", oh.MajorLinkerVersion), ("minor_linker_version", oh.MinorLinkerVersion),
        ("size_of_code", hx(oh.SizeOfCode)), ("size_of_initialized_data", hx(oh.SizeOfInitializedData)),
        ("size_of_uninitialized_data", hx(oh.SizeOfUninitializedData)),
        ("address_of_entry_point_rva", hx(oh.AddressOfEntryPoint)), ("address_of_entry_point_va", hx(oh.ImageBase + oh.AddressOfEntryPoint)),
        ("base_of_code_rva", hx(oh.BaseOfCode)),
        ("image_base", hx(oh.ImageBase)),
        ("section_alignment", hx(oh.SectionAlignment)), ("file_alignment", hx(oh.FileAlignment)),
        ("major_operating_system_version", oh.MajorOperatingSystemVersion), ("minor_operating_system_version", oh.MinorOperatingSystemVersion),
        ("major_image_version", oh.MajorImageVersion), ("minor_image_version", oh.MinorImageVersion),
        ("major_subsystem_version", oh.MajorSubsystemVersion), ("minor_subsystem_version", oh.MinorSubsystemVersion),
        ("win32_version_value", hx(getattr(oh, "Win32VersionValue", None))), ("size_of_image", hx(oh.SizeOfImage)),
        ("size_of_headers", hx(oh.SizeOfHeaders)), ("checksum_stored", hx(oh.CheckSum)), ("checksum_recomputed_pefile", hx(pe.generate_checksum())),
        ("checksum_matches", oh.CheckSum == pe.generate_checksum()),
        ("subsystem", oh.Subsystem), ("subsystem_name", SUBSYSTEMS.get(oh.Subsystem, "UNKNOWN")),
        ("dll_characteristics", hx(oh.DllCharacteristics)), ("dll_characteristic_names", bit_names(oh.DllCharacteristics, DLL_CHARACTERISTICS)),
        ("size_of_stack_reserve", hx(oh.SizeOfStackReserve)), ("size_of_stack_commit", hx(oh.SizeOfStackCommit)),
        ("size_of_heap_reserve", hx(oh.SizeOfHeapReserve)), ("size_of_heap_commit", hx(oh.SizeOfHeapCommit)),
        ("loader_flags", hx(oh.LoaderFlags)), ("number_of_rva_and_sizes", oh.NumberOfRvaAndSizes),
    ])

    def rva_to_file(rva: int) -> int | None:
        if rva == 0:
            return None
        try:
            offset = pe.get_offset_from_rva(rva)
            return int(offset) if offset is not None and offset < len(data) else None
        except Exception:
            return None

    dd_rows = []
    dd_json = []
    for index, entry in enumerate(oh.DATA_DIRECTORY):
        present = entry.VirtualAddress != 0 or entry.Size != 0
        is_security = index == 4
        file_offset = int(entry.VirtualAddress) if is_security and present else (rva_to_file(entry.VirtualAddress) if present else None)
        name = entry.name.replace("IMAGE_DIRECTORY_ENTRY_", "")
        dd_json.append(OrderedDict([
            ("index", index), ("name", name), ("virtual_address_or_file_offset", hx(entry.VirtualAddress)),
            ("size", hx(entry.Size)), ("present", present), ("is_file_offset_directory", is_security), ("file_offset", hx(file_offset)),
        ]))
        dd_rows.append(OrderedDict([
            ("index", index), ("name", name), ("virtual_address", hx(entry.VirtualAddress)), ("size", hx(entry.Size)),
            ("present", present), ("file_offset", hx(file_offset)), ("file_offset_kind", "file_offset_for_security_directory" if is_security else "rva_mapped"),
        ]))
    write_csv(pe_dir / "data-directories.csv", list(dd_rows[0].keys()), dd_rows)

    # Raw layout and overlay accounting.
    raw_intervals = [("headers", 0, int(oh.SizeOfHeaders))]
    for section in pe.sections:
        raw_intervals.append((section.Name.rstrip(b"\0").decode("utf-8", "replace"), int(section.PointerToRawData), int(section.PointerToRawData + section.SizeOfRawData)))
    secdir = oh.DATA_DIRECTORY[4]
    cert_off, cert_size = int(secdir.VirtualAddress), int(secdir.Size)
    raw_intervals.append(("attribute_certificate_table", cert_off, cert_off + cert_size))
    raw_intervals.sort(key=lambda x: x[1])
    gaps = []
    cursor = 0
    for label, start, end in raw_intervals:
        if start > cursor:
            gaps.append(OrderedDict([("kind", "unattributed_gap"), ("start_file_offset", hx(cursor)), ("end_file_offset_exclusive", hx(start)), ("size", start - cursor)]))
        if start < cursor:
            raise SystemExit(f"overlapping raw interval: {label}")
        cursor = max(cursor, end)
    if cursor < len(data):
        gaps.append(OrderedDict([("kind", "trailing_data_after_certificate"), ("start_file_offset", hx(cursor)), ("end_file_offset_exclusive", hx(len(data))), ("size", len(data) - cursor)]))
    write_json(pe_dir / "file-layout.json", OrderedDict([
        ("file_size", len(data)), ("file_size_hex", hx(len(data))),
        ("intervals", [OrderedDict([("label", l), ("start_file_offset", hx(s)), ("end_file_offset_exclusive", hx(e)), ("size", e - s)]) for l, s, e in raw_intervals]),
        ("gaps_or_trailing", gaps), ("overlay_outside_headers_sections_and_certificate_bytes", sum(g["size"] for g in gaps)),
    ]))

    # Exports.
    export_rows, export_names = [], []
    if hasattr(pe, "DIRECTORY_ENTRY_EXPORT"):
        exp = pe.DIRECTORY_ENTRY_EXPORT
        for symbol in exp.symbols:
            name = symbol.name.decode("utf-8", "replace") if symbol.name else None
            forwarder = symbol.forwarder.decode("utf-8", "replace") if symbol.forwarder else None
            export_rows.append(OrderedDict([
                ("ordinal", symbol.ordinal), ("rva", hx(symbol.address)), ("rva_dec", int(symbol.address)),
                ("file_offset", hx(rva_to_file(symbol.address))), ("name", name or ""), ("forwarder", forwarder or ""),
                ("is_forwarder", bool(forwarder)),
            ]))
            export_names.append(name or f"ORDINAL_{symbol.ordinal}")
        write_csv(pe_dir / "exports.csv", list(export_rows[0].keys()) if export_rows else ["ordinal", "rva", "rva_dec", "file_offset", "name", "forwarder", "is_forwarder"], export_rows)
        (pe_dir / "exports.txt").write_text("\n".join(export_names) + ("\n" if export_names else ""), encoding="utf-8")
    export_meta = OrderedDict([
        ("present", hasattr(pe, "DIRECTORY_ENTRY_EXPORT")),
        ("dll_name", exp.name.decode("utf-8", "replace") if hasattr(pe, "DIRECTORY_ENTRY_EXPORT") and exp.name else None),
        ("ordinal_base", int(exp.struct.Base) if hasattr(pe, "DIRECTORY_ENTRY_EXPORT") else None),
        ("number_of_functions", int(exp.struct.NumberOfFunctions) if hasattr(pe, "DIRECTORY_ENTRY_EXPORT") else 0),
        ("number_of_names", int(exp.struct.NumberOfNames) if hasattr(pe, "DIRECTORY_ENTRY_EXPORT") else 0),
        ("rows", len(export_rows)),
    ])

    # Imports.
    import_rows = []
    imports_grouped = []
    if hasattr(pe, "DIRECTORY_ENTRY_IMPORT"):
        for descriptor in pe.DIRECTORY_ENTRY_IMPORT:
            dll = descriptor.dll.decode("utf-8", "replace")
            names_for_dll = []
            name_records = []
            for imp in descriptor.imports:
                name = imp.name.decode("utf-8", "replace") if imp.name else None
                shown = name or f"ORDINAL_{imp.ordinal}"
                by_ordinal = bool(getattr(imp, "import_by_ordinal", False))
                if not by_ordinal:
                    name_resolution = "literal_hint_name_in_image"
                elif name:
                    name_resolution = "pefile_ordlookup_annotation_not_literal_hint_name"
                else:
                    name_resolution = "unresolved_ordinal"
                names_for_dll.append(shown)
                name_records.append(OrderedDict([
                    ("display_name", shown), ("ordinal", imp.ordinal if imp.ordinal is not None else None),
                    ("encoded_by_ordinal", by_ordinal), ("name_resolution", name_resolution),
                ]))
                import_rows.append(OrderedDict([
                    ("module", dll), ("name", name or ""), ("name_resolution", name_resolution),
                    ("ordinal", imp.ordinal if imp.ordinal is not None else ""), ("import_by_ordinal", by_ordinal),
                    ("hint", imp.hint if imp.hint is not None else ""), ("hint_name_rva", hx(getattr(imp, "hint_name_rva", None))),
                    ("iat_rva", hx(imp.address - oh.ImageBase)), ("iat_va", hx(imp.address)),
                    ("original_first_thunk_rva", hx(descriptor.struct.OriginalFirstThunk)),
                    ("descriptor_iat_rva", hx(descriptor.struct.FirstThunk)),
                ]))
            imports_grouped.append(OrderedDict([
                ("dll", dll), ("count", len(names_for_dll)),
                ("encoded_by_ordinal", sum(1 for record in name_records if record["encoded_by_ordinal"])),
                ("descriptor_original_first_thunk_rva", hx(descriptor.struct.OriginalFirstThunk)),
                ("descriptor_first_thunk_rva", hx(descriptor.struct.FirstThunk)),
                ("descriptor_name_rva", hx(descriptor.struct.Name)), ("names", names_for_dll), ("name_records", name_records),
            ]))
    import_fields = ["module", "name", "name_resolution", "ordinal", "import_by_ordinal", "hint", "hint_name_rva", "iat_rva", "iat_va", "original_first_thunk_rva", "descriptor_iat_rva"]
    write_csv(pe_dir / "imports.csv", import_fields, import_rows)
    with (pe_dir / "imports.txt").open("w", encoding="utf-8") as handle:
        for group in imports_grouped:
            handle.write(f"[{group['dll']}] total={group['count']} ordinal_encoded={group['encoded_by_ordinal']}\n")
            for record in group["name_records"]:
                if record["encoded_by_ordinal"]:
                    handle.write(f"  ORDINAL {record['ordinal']}: {record['display_name']}  [pefile ordinal lookup label; not a literal hint/name entry]\n")
                else:
                    handle.write(f"  {record['display_name']}  [hint/name]\n")
            handle.write("\n")
    write_json(pe_dir / "imports-by-module.json", imports_grouped)

    delay_rows = []
    if hasattr(pe, "DIRECTORY_ENTRY_DELAY_IMPORT"):
        for descriptor in pe.DIRECTORY_ENTRY_DELAY_IMPORT:
            for imp in descriptor.imports:
                delay_rows.append(OrderedDict([
                    ("module", descriptor.dll.decode("utf-8", "replace")),
                    ("name", imp.name.decode("utf-8", "replace") if imp.name else ""),
                    ("ordinal", imp.ordinal if imp.ordinal is not None else ""),
                ]))
    write_csv(pe_dir / "delay-imports.csv", ["module", "name", "ordinal"], delay_rows)
    write_json(pe_dir / "delay-imports.json", OrderedDict([("present", bool(delay_rows)), ("rows", len(delay_rows)), ("note", "No IMAGE_DIRECTORY_ENTRY_DELAY_IMPORT directory and no delay descriptors were parsed." if not delay_rows else "")]))

    # Resources inventory and selected decoded payloads.
    resource_rows = []
    resource_tree = []
    manifest_text = None
    if hasattr(pe, "DIRECTORY_ENTRY_RESOURCE"):
        def walk_resource(entry, path: list[str | int], type_label: str) -> list:
            node_list = []
            for child in entry.entries:
                label = resource_entry_label(child)
                if hasattr(child, "directory"):
                    node_list.append(OrderedDict([("level_id", label), ("children", walk_resource(child.directory, path + [label], type_label))]))
                else:
                    leaf = child.data.struct
                    rva, size = int(leaf.OffsetToData), int(leaf.Size)
                    try:
                        off = int(pe.get_offset_from_rva(rva))
                    except Exception:
                        off = None
                    raw = data[off:off + size] if off is not None else b""
                    resource_name_or_id = path[1] if len(path) >= 2 else None
                    lang = label
                    item = OrderedDict([
                        ("type", type_label), ("path", path + [label]), ("resource_name_or_id", resource_name_or_id), ("language_id", lang),
                        ("rva", hx(rva)), ("file_offset", hx(off)), ("size", size), ("code_page", int(leaf.CodePage)),
                        ("reserved", int(getattr(leaf, "Reserved", 0))), ("sha256", sha256(raw)), ("md5", hashlib.md5(raw).hexdigest()),
                    ])
                    node_list.append(OrderedDict([("level_id", label), ("data", item)]))
            return node_list

        for top in pe.DIRECTORY_ENTRY_RESOURCE.entries:
            label = resource_entry_label(top)
            type_label = RESOURCE_TYPES.get(label, str(label)) if isinstance(label, int) else str(label)
            resource_tree.append(OrderedDict([("type_id", label), ("type_name", type_label), ("children", walk_resource(top.directory, [label], type_label))]))

        def flatten(tree_nodes, prefix):
            for node in tree_nodes:
                if "data" in node:
                    prefix.append(node["data"])
                else:
                    flatten(node["children"], prefix)

        ordered_resources = []
        flatten(resource_tree, ordered_resources)
        for item in ordered_resources:
            resource_rows.append(item)
        # Extract decoded manifest and version payload for readability.
        for item in ordered_resources:
            p = item["path"]
            if int(item["code_page"]) == 0 and len(p) >= 3:
                if p[0] == 24 or p[0] == "RT_MANIFEST":
                    off = int(item["file_offset"], 16)
                    raw = data[off:off + item["size"]]
                    for enc in ("utf-8-sig", "utf-16"):
                        try:
                            text = raw.decode(enc)
                            manifest_text = text
                            (resources_dir / "manifest.xml").write_text(text, encoding="utf-8")
                            break
                        except UnicodeDecodeError:
                            continue

        res_csv_rows = []
        for item in ordered_resources:
            res_csv_rows.append(OrderedDict([
                ("type", item["type"]), ("type_rva", ""), ("resource_id_or_name", item["resource_name_or_id"]),
                ("language_id", item["language_id"]), ("rva", item["rva"]), ("file_offset", item["file_offset"]),
                ("size", item["size"]), ("code_page", item["code_page"]), ("reserved", item["reserved"]),
                ("sha256", item["sha256"]), ("md5", item["md5"]),
            ]))
        write_csv(resources_dir / "resources.csv", ["type", "type_rva", "resource_id_or_name", "language_id", "rva", "file_offset", "size", "code_page", "reserved", "sha256", "md5"], res_csv_rows)
        write_json(resources_dir / "resource-tree.json", resource_tree)

    # Version information.
    fixed_versions = []
    if hasattr(pe, "VS_FIXEDFILEINFO"):
        for fixed in pe.VS_FIXEDFILEINFO:
            if int(fixed.Signature) == 0xFEEF04BD:
                fixed_versions.append(convert_fixed_version(fixed))
    string_tables = []
    translations = []
    if hasattr(pe, "FileInfo"):
        for file_info_group in pe.FileInfo:
            for info in file_info_group:
                key = info.Key.decode("utf-8", "replace") if isinstance(info.Key, bytes) else str(info.Key)
                if key == "StringFileInfo" and getattr(info, "StringTable", None):
                    for table in info.StringTable:
                        entries = OrderedDict()
                        for k, v in table.entries.items():
                            kk = k.decode("utf-8", "replace") if isinstance(k, bytes) else str(k)
                            if isinstance(v, bytes):
                                vv = v.decode("utf-8", "replace")
                            else:
                                vv = str(v)
                            entries[kk] = vv
                        lang_value = getattr(table, "LangID", None)
                        if isinstance(lang_value, (bytes, bytearray)):
                            raw_lang = bytes(lang_value).decode("ascii", "replace")
                            lang_hex = f"0x{int(raw_lang[:4], 16):04X}" if len(raw_lang) >= 4 else raw_lang
                            codepage_hex = f"0x{int(raw_lang[4:8], 16):04X}" if len(raw_lang) >= 8 else None
                        else:
                            lang_hex = hx(lang_value) if isinstance(lang_value, int) else lang_value
                            codepage_hex = None
                        string_tables.append(OrderedDict([("lang_id", lang_hex), ("code_page", codepage_hex), ("entries", entries)]))
                elif key == "VarFileInfo" and getattr(info, "Var", None):
                    for var in info.Var:
                        entry_value = getattr(var, "entry", None)
                        if isinstance(entry_value, dict):
                            translations.append(OrderedDict((k.decode("utf-8", "replace") if isinstance(k, bytes) else str(k), v) for k, v in entry_value.items()))
                        else:
                            translations.append(OrderedDict([("raw", str(entry_value))]))
    version_info = OrderedDict([("fixed_file_info", fixed_versions), ("string_tables", string_tables), ("translations_raw", translations)])
    write_json(pe_dir / "version-info.json", version_info)

    # TLS and CLR.
    tls_value = OrderedDict([
        ("present", hasattr(pe, "DIRECTORY_ENTRY_TLS")),
        ("note", "IMAGE_DIRECTORY_ENTRY_TLS is absent or zero." if not hasattr(pe, "DIRECTORY_ENTRY_TLS") else ""),
    ])
    if hasattr(pe, "DIRECTORY_ENTRY_TLS"):
        tls = pe.DIRECTORY_ENTRY_TLS.struct
        tls_value["fields"] = {k: hx(getattr(tls, k)) for k in tls.__keys__ if isinstance(getattr(tls, k, None), int)}
    write_json(pe_dir / "tls.json", tls_value)
    write_json(pe_dir / "clr.json", OrderedDict([
        ("present", hasattr(pe, "DIRECTORY_ENTRY_COM_DESCRIPTOR")),
        ("note", "No CLR runtime header directory; native PE image." if not hasattr(pe, "DIRECTORY_ENTRY_COM_DESCRIPTOR") else ""),
    ]))

    # Load configuration.
    load_config = OrderedDict([("present", hasattr(pe, "DIRECTORY_ENTRY_LOAD_CONFIG"))])
    if hasattr(pe, "DIRECTORY_ENTRY_LOAD_CONFIG"):
        st = pe.DIRECTORY_ENTRY_LOAD_CONFIG.struct
        keys = ["Size", "TimeDateStamp", "MajorVersion", "MinorVersion", "GlobalFlagsClear", "GlobalFlagsSet",
                "CriticalSectionDefaultTimeout", "DeCommitFreeBlockThreshold", "DeCommitTotalFreeThreshold", "LockPrefixTable",
                "MaximumAllocationSize", "VirtualMemoryThreshold", "ProcessAffinityMask", "ProcessHeapFlags", "CSDVersion",
                "DependentLoadFlags", "EditList", "SecurityCookie", "SEHandlerTable", "SEHandlerCount",
                "GuardCFCheckFunctionPointer", "GuardCFDispatchFunctionPointer", "GuardCFFunctionTable", "GuardCFFunctionCount", "GuardFlags"]
        fields = OrderedDict()
        for k in keys:
            if hasattr(st, k):
                v = int(getattr(st, k))
                fields[k] = hx(v)
        rva = int(oh.DATA_DIRECTORY[10].VirtualAddress)
        size = int(oh.DATA_DIRECTORY[10].Size)
        off = rva_to_file(rva)
        load_config.update(OrderedDict([
            ("rva", hx(rva)), ("size", hx(size)), ("file_offset", hx(off)), ("struct_size_reported", int(st.Size)),
            ("parsed_fields", fields), ("raw_hex", data[off:off + int(st.Size)].hex() if off is not None else None),
            ("note", "Fields absent from the parsed struct are not present in this older/smaller load-config record."),
        ]))
    write_json(pe_dir / "load-config.json", load_config)

    # Debug directory.
    debug_entries = []
    if hasattr(pe, "DIRECTORY_ENTRY_DEBUG"):
        for idx, dbg in enumerate(pe.DIRECTORY_ENTRY_DEBUG):
            s = dbg.struct
            dtype = int(s.Type)
            raw = data[int(s.PointerToRawData):int(s.PointerToRawData) + int(s.SizeOfData)]
            item = OrderedDict([
                ("index", idx), ("characteristics", hx(s.Characteristics)), ("time_date_stamp", hx(s.TimeDateStamp)),
                ("time_date_stamp_utc_interpretation", utc_from_unix(s.TimeDateStamp)),
                ("major_version", int(s.MajorVersion)), ("minor_version", int(s.MinorVersion)),
                ("type", dtype), ("type_name", DEBUG_TYPES.get(dtype, "UNKNOWN")),
                ("size_of_data", int(s.SizeOfData)), ("address_of_raw_data_rva", hx(s.AddressOfRawData)),
                ("pointer_to_raw_data", hx(s.PointerToRawData)), ("raw_sha256", sha256(raw)), ("raw_hex", raw.hex()),
            ])
            if raw.startswith(b"RSDS") and len(raw) >= 24:
                d1, d2, d3 = struct.unpack_from("<IHH", raw, 4)
                tail = raw[12:20]
                guid = f"{d1:08X}-{d2:04X}-{d3:04X}-{tail[:2].hex().upper()}-{tail[2:].hex().upper()}"
                age = struct.unpack_from("<I", raw, 20)[0]
                pdb = raw[24:].split(b"\0", 1)[0].decode("utf-8", "replace")
                item["codeview"] = OrderedDict([("signature", "RSDS"), ("guid", guid), ("age", age), ("pdb_path", pdb)])
            debug_entries.append(item)
    write_json(pe_dir / "debug.json", OrderedDict([("present", bool(debug_entries)), ("entries", debug_entries)]))

    # Rich header (best effort; retain raw clear text when present).
    rich_json = OrderedDict([("present", bool(getattr(pe, "RICH_HEADER", None)))])
    if getattr(pe, "RICH_HEADER", None):
        rich = pe.RICH_HEADER
        pairs = []
        vals = list(rich.values)
        for pos in range(0, len(vals) - 1, 2):
            pairs.append(OrderedDict([("product_id", vals[pos]), ("product_id_hex", hx(vals[pos])), ("count", vals[pos + 1])]))
        rich_json.update(OrderedDict([
            ("checksum", int(rich.checksum)), ("checksum_hex", hx(int(rich.checksum))),
            ("xor_key_hex", bytes(rich.key).hex() if not isinstance(rich.key, int) else hx(rich.key)),
            ("raw_hex", bytes(rich.raw_data).hex()), ("cleartext_hex", bytes(rich.clear_data).hex()),
            ("pairs", pairs),
        ]))
    write_json(pe_dir / "rich-header.json", rich_json)

    # Authenticode containment and digest coverage.
    cert_blob = data[cert_off:cert_off + cert_size]
    win_certs = []
    cursor = 0
    while cursor + 8 <= len(cert_blob):
        dw_length, w_revision, w_cert_type = struct.unpack_from("<IHH", cert_blob, cursor)
        if dw_length == 0:
            break
        if dw_length < 8 or cursor + dw_length > len(cert_blob):
            raise SystemExit("Malformed WIN_CERTIFICATE length")
        pkcs7 = cert_blob[cursor + 8:cursor + dw_length]
        item = OrderedDict([
            ("index", len(win_certs)), ("entry_file_offset", hx(cert_off + cursor)), ("dwLength", dw_length),
            ("wRevision", hx(w_revision)), ("wCertificateType", hx(w_cert_type)),
            ("pkcs7_file_offset", hx(cert_off + cursor + 8)), ("pkcs7_length", len(pkcs7)), ("pkcs7_sha256", sha256(pkcs7)),
        ])
        if len(win_certs) == 0:
            try:
                item["spc_indirect_data"] = extract_spc_digest(pkcs7)
            except Exception as exc:
                item["spc_indirect_data_error"] = f"{type(exc).__name__}: {exc}"
        win_certs.append(item)
        cursor += dw_length
        while cursor % 8 and cursor < len(cert_blob):
            cursor += 1

    checksum_off = int(oh.get_file_offset()) + 64
    secdir_field_off = int(oh.DATA_DIRECTORY[4].get_file_offset())
    covered = [(0, checksum_off), (checksum_off + 4, secdir_field_off), (secdir_field_off + 8, cert_off), (cert_off + cert_size, len(data))]
    covered = [(a, b) for a, b in covered if b > a]
    excluded = [(checksum_off, checksum_off + 4, "optional_header.CheckSum"), (secdir_field_off, secdir_field_off + 8, "data_directory[4] IMAGE_DIRECTORY_ENTRY_SECURITY entry"), (cert_off, min(cert_off + cert_size, len(data)), "Attribute Certificate Table bytes")]
    digest256 = hashlib.sha256()
    digest1 = hashlib.sha1()
    for start, end in covered:
        digest256.update(data[start:end])
        digest1.update(data[start:end])
    computed_hex = digest256.hexdigest()
    computed_sha1_hex = digest1.hexdigest()
    embedded = None
    algorithm = None
    if win_certs and "spc_indirect_data" in win_certs[0]:
        embedded = win_certs[0]["spc_indirect_data"].get("embedded_digest_hex")
        algorithm = win_certs[0]["spc_indirect_data"].get("digest_algorithm_oid")
    oid_to_name = {"1.3.14.3.2.26": "SHA-1", "2.16.840.1.101.3.4.2.1": "SHA-256"}
    digest_matches = None
    if embedded:
        if algorithm == "1.3.14.3.2.26":
            digest_matches = embedded.lower() == computed_sha1_hex
        elif algorithm == "2.16.840.1.101.3.4.2.1":
            digest_matches = embedded.lower() == computed_hex
    signature_json = OrderedDict([
        ("schema", "aspen.2c.signature.v1"),
        ("certificate_table", OrderedDict([
            ("directory_index", 4), ("entry_file_offset", hx(int(secdir.get_file_offset()))),
            ("table_file_offset", hx(cert_off)), ("table_size", hex(cert_size)), ("table_size_dec", cert_size),
            ("range_start_inclusive", cert_off), ("range_end_exclusive", cert_off + cert_size),
            ("is_rva", False), ("note", "IMAGE_DIRECTORY_ENTRY_SECURITY uses a file offset, not an RVA."),
            ("padded_win_certificate_bytes_consumed", cursor), ("remaining_bytes_in_directory", len(cert_blob) - cursor),
            ("directory_sha256", sha256(cert_blob)),
        ])),
        ("win_certificates", win_certs),
        ("authenticode_digest_coverage", OrderedDict([
            ("embedded_digest_algorithm_oid", algorithm), ("embedded_digest_algorithm_name", oid_to_name.get(algorithm, "unrecognized")),
            ("embedded_digest_hex", embedded), ("computed_sha1_hex", computed_sha1_hex), ("computed_sha256_hex", computed_hex),
            ("covered_ranges_in_order", [OrderedDict([("start_file_offset_inclusive", a), ("start_file_offset_hex", hx(a)), ("end_file_offset_exclusive", b), ("end_hex_exclusive", hx(b))]) for a, b in covered]),
            ("excluded_ranges", [OrderedDict([("start_file_offset_inclusive", a), ("end_file_offset_exclusive", b), ("reason", r)]) for a, b, r in excluded]),
            ("embedded_digest_matches_computed", digest_matches),
            ("scope_note", "Digest over file bytes excluding the PE checksum field, the security data-directory entry, and the certificate table; comparison is to the digest inside SpcIndirectDataContent using its declared algorithm. CMS signature verification is separately reported by the Windows API result."),
        ])),
        ("windows_api_result", OrderedDict([
            ("status", windows_signature.get("status")), ("status_message", windows_signature.get("status_message")),
            ("signer_subject", (windows_signature.get("signer_certificate") or {}).get("subject")),
            ("signer_thumbprint_sha1", (windows_signature.get("signer_certificate") or {}).get("thumbprint_sha1")),
            ("timestamp_subject", (windows_signature.get("timestamp_certificate") or {}).get("subject")),
            ("timestamp_thumbprint_sha1", (windows_signature.get("timestamp_certificate") or {}).get("thumbprint_sha1")),
            ("observed_at_utc", windows_signature.get("observed_at_utc")),
        ])),
    ])
    write_json(pe_dir / "signature.json", signature_json)

    # Domain/import stats.
    import_modules = OrderedDict((g["dll"], g["count"]) for g in imports_grouped)
    summary = OrderedDict([
        ("schema", "aspen.2c.pe-summary.v1"),
        ("generated_at_utc", collected_at),
        ("tool_versions", OrderedDict([("python", platform.python_version()), ("pefile", pefile.__version__), ("platform", platform.platform())])),
        ("input", OrderedDict([("path", str(source)), ("size_bytes", len(data)), ("hashes", digests)])),
        ("dos_header", OrderedDict([("e_magic", "MZ"), ("e_lfanew", hx(getattr(pe, "DOS_HEADER", None).e_lfanew) if getattr(pe, "DOS_HEADER", None) else None)])),
        ("coff_header", coff), ("optional_header", optional),
        ("sections", sections_for_json), ("data_directories", dd_json),
        ("exports_summary", export_meta),
        ("imports_summary", OrderedDict([
            ("module_count", len(import_modules)), ("import_slots", len(import_rows)),
            ("encoded_by_hint_name", sum(not row["import_by_ordinal"] for row in import_rows)),
            ("encoded_by_ordinal", sum(bool(row["import_by_ordinal"]) for row in import_rows)),
            ("ordinal_labels_supplied_by_pefile", sum(row["name_resolution"] == "pefile_ordlookup_annotation_not_literal_hint_name" for row in import_rows)),
            ("ordinal_names_unresolved", sum(row["name_resolution"] == "unresolved_ordinal" for row in import_rows)),
            ("name_resolution_note", "Ordinal-encoded imports have no hint/name RVA. pefile supplies ordinal labels for WS2_32 and OLEAUT32 through its ordinal lookup tables; treat those names as annotations rather than in-image literal names."),
            ("modules", import_modules),
        ])),
        ("delay_imports_summary", OrderedDict([("present", bool(delay_rows)), ("row_count", len(delay_rows))])),
        ("resource_summary", OrderedDict([("leaf_count", len(resource_rows)), ("type_names", [t["type_name"] for t in resource_tree] if hasattr(pe, "DIRECTORY_ENTRY_RESOURCE") else []), ("manifest_decoded", manifest_text is not None)])),
        ("version_info", version_info),
        ("tls", tls_value), ("clr", OrderedDict([("present", hasattr(pe, "DIRECTORY_ENTRY_COM_DESCRIPTOR"))])),
        ("load_config", load_config), ("debug", OrderedDict([("entry_count", len(debug_entries)), ("entries", debug_entries)])),
        ("rich_header_summary", OrderedDict([("present", rich_json["present"]), ("checksum_hex", rich_json.get("checksum_hex")), ("pair_count", len(rich_json.get("pairs", [])))])),
        ("signature_summary", OrderedDict([
            ("present", len(win_certs) > 0), ("certificate_table_file_offset", hx(cert_off)), ("certificate_table_size", hex(cert_size)),
            ("pkcs7_offset", win_certs[0]["pkcs7_file_offset"] if win_certs else None), ("pkcs7_length", win_certs[0]["pkcs7_length"] if win_certs else None),
            ("windows_status", windows_signature.get("status")), ("signer", (windows_signature.get("signer_certificate") or {}).get("subject")),
            ("spc_digest_algorithm_oid", algorithm), ("spc_digest_algorithm_name", oid_to_name.get(algorithm, "unrecognized")),
            ("spc_digest_matches_computed", signature_json["authenticode_digest_coverage"]["embedded_digest_matches_computed"]),
        ])),
        ("file_layout", json.loads((pe_dir / "file-layout.json").read_text(encoding="utf-8"))),
        ("artifact_files", OrderedDict([
            ("pe_summary", "pe/pe-summary.json"), ("sections", "pe/sections.csv"), ("data_directories", "pe/data-directories.csv"),
            ("exports", "pe/exports.csv"), ("imports", "pe/imports.csv"), ("delay_imports", "pe/delay-imports.csv"),
            ("resources", "resources/resources.csv"), ("resource_tree", "resources/resource-tree.json"),
            ("version", "pe/version-info.json"), ("tls", "pe/tls.json"), ("load_config", "pe/load-config.json"),
            ("debug", "pe/debug.json"), ("signature", "pe/signature.json"), ("windows_signature", "pe/windows-authenticode.json"),
        ])),
    ])
    write_json(pe_dir / "pe-summary.json", summary)
    print(json.dumps({
        "identity_sha256": digests["sha256"], "size": len(data), "sections": len(section_rows),
        "exports": len(export_rows), "import_modules": len(imports_grouped), "imports": len(import_rows),
        "delay_imports": len(delay_rows), "resource_leaves": len(resource_rows), "debug_entries": len(debug_entries),
        "version": [v["file_version"] for v in fixed_versions], "windows_signature": windows_signature.get("status"),
        "spc_digest_matches": signature_json["authenticode_digest_coverage"]["embedded_digest_matches_computed"],
    }, ensure_ascii=False, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
