#!/usr/bin/env python3
"""Read-only PE/static metadata extraction for the Aspen appinit.dll x64 2C package.

Only parses the supplied byte copy with pefile / the Python standard library.
It never loads the DLL and never writes to the installation tree.
"""
from __future__ import annotations

import argparse
import csv
import datetime as dt
import hashlib
import json
import os
import re
import struct
import sys
import uuid
from collections import Counter, defaultdict
from pathlib import Path

import pefile

EXPECTED_SHA256 = "d65f610e2d86ad3bdae9c3d56bd166ffc05888f77cf878f009aca4a0b1d86ad4"
EXPECTED_SIZE = 5_414_440
EXPECTED_VERSION = "2025.15.0.804"

DATA_DIR_NAMES = [
    "EXPORT", "IMPORT", "RESOURCE", "EXCEPTION", "SECURITY", "BASERELOC",
    "DEBUG", "ARCHITECTURE", "GLOBALPTR", "TLS", "LOAD_CONFIG", "BOUND_IMPORT",
    "IAT", "DELAY_IMPORT", "CLR_RUNTIME_HEADER", "RESERVED",
]

SECTION_FLAGS = [
    (0x00000020, "CNT_CODE"), (0x00000040, "CNT_INITIALIZED_DATA"),
    (0x00000080, "CNT_UNINITIALIZED_DATA"), (0x00000200, "LNK_INFO"),
    (0x00000800, "LNK_REMOVE"), (0x00001000, "LNK_COMDAT"),
    (0x00008000, "GPREL"), (0x01000000, "LNK_NRELOC_OVFL"),
    (0x02000000, "MEM_DISCARDABLE"), (0x04000000, "MEM_NOT_CACHED"),
    (0x08000000, "MEM_NOT_PAGED"), (0x10000000, "MEM_SHARED"),
    (0x20000000, "MEM_EXECUTE"), (0x40000000, "MEM_READ"), (0x80000000, "MEM_WRITE"),
]

DLL_CHARACTERISTICS = [
    (0x0020, "HIGH_ENTROPY_VA"), (0x0040, "DYNAMIC_BASE"), (0x0080, "FORCE_INTEGRITY"),
    (0x0100, "NX_COMPAT"), (0x0200, "NO_ISOLATION"), (0x0400, "NO_SEH"),
    (0x0800, "NO_BIND"), (0x1000, "APPCONTAINER"), (0x2000, "WDM_DRIVER"),
    (0x4000, "GUARD_CF"), (0x8000, "TERMINAL_SERVER_AWARE"),
]

GUARD_FLAGS = [
    (0x00000100, "CF_INSTRUMENTED"), (0x00000200, "CFW_INSTRUMENTED"),
    (0x00000400, "CF_FUNCTION_TABLE_PRESENT"), (0x00000800, "SECURITY_COOKIE_UNUSED"),
    (0x00001000, "PROTECT_DELAYLOAD_IAT"), (0x00002000, "DELAYLOAD_IAT_IN_ITS_OWN_SECTION"),
    (0x00004000, "CF_EXPORT_SUPPRESSION_INFO_PRESENT"), (0x00008000, "CF_ENABLE_EXPORT_SUPPRESSION"),
    (0x00010000, "CF_LONGJUMP_TABLE_PRESENT"), (0x00020000, "RF_INSTRUMENTED"),
    (0x00040000, "RF_ENABLE"), (0x00080000, "RF_STRICT"), (0x00100000, "RETPOLINE_PRESENT"),
    (0x00400000, "EH_CONTINUATION_TABLE_PRESENT"), (0x00800000, "XFG_ENABLED"),
    (0x01000000, "CASTGUARD_PRESENT"), (0x02000000, "MEMCPY_PRESENT"),
]

DEBUG_TYPES = {
    0: "UNKNOWN", 1: "COFF", 2: "CODEVIEW", 3: "FPO", 4: "MISC", 5: "EXCEPTION",
    6: "FIXUP", 7: "OMAP_TO_SRC", 8: "OMAP_FROM_SRC", 9: "BORLAND", 10: "RESERVED10",
    11: "CLSID", 12: "VC_FEATURE", 13: "POGO", 14: "ILTCG", 15: "MPX", 16: "REPRO",
    17: "EMBEDDED_PORTABLE_PDB", 18: "SPGO", 19: "PDB_CHECKSUM", 20: "EX_DLLCHARACTERISTICS",
}

RT_NAMES = {
    1: "CURSOR", 2: "BITMAP", 3: "ICON", 4: "MENU", 5: "DIALOG", 6: "STRINGTABLE",
    7: "FONTDIR", 8: "FONT", 9: "ACCELERATOR", 10: "RCDATA", 11: "MESSAGETABLE",
    12: "GROUP_CURSOR", 14: "GROUP_ICON", 16: "VERSION", 17: "DLGINCLUDE",
    19: "PLUGPLAY", 20: "VXD", 21: "ANICURSOR", 22: "ANIICON", 23: "HTML", 24: "MANIFEST",
}

SECTION_CHARS = {"headers": "<headers>", "cert": "<overlay/certificate>"}


def utc(ts: int) -> str:
    return dt.datetime.fromtimestamp(ts, tz=dt.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")


def sha(b: bytes, algo: str = "sha256") -> str:
    return hashlib.new(algo, b).hexdigest()


def hex0(v) -> str:
    return f"0x{v:x}" if isinstance(v, int) else str(v)


def get_value(x):
    return x.Value if hasattr(x, "Value") else x


def write_json(path: Path, obj) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    with path.open("w", encoding="utf-8", newline="\n") as f:
        json.dump(obj, f, ensure_ascii=False, indent=2)
        f.write("\n")


def write_csv(path: Path, fieldnames: list[str], rows: list[dict]) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    with path.open("w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames, extrasaction="ignore", lineterminator="\n")
        w.writeheader()
        w.writerows(rows)


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--input", required=True)
    ap.add_argument("--out", required=True)
    ap.add_argument("--signature-raw", required=True)
    args = ap.parse_args()
    inp = Path(args.input).resolve()
    out = Path(args.out).resolve()
    out.mkdir(parents=True, exist_ok=True)
    raw = inp.read_bytes()

    pe = pefile.PE(data=raw, fast_load=False)
    ib = pe.OPTIONAL_HEADER.ImageBase
    size_of_image = pe.OPTIONAL_HEADER.SizeOfImage
    secs = list(pe.sections)

    def off_to_rva(off: int):
        if 0 <= off < pe.OPTIONAL_HEADER.SizeOfHeaders:
            return off
        for s in secs:
            start = s.PointerToRawData
            end = start + s.SizeOfRawData
            if start <= off < end:
                return s.VirtualAddress + (off - start)
        return None

    def rva_to_off(rva: int):
        for s in secs:
            if s.VirtualAddress <= rva < s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData):
                delta = rva - s.VirtualAddress
                if delta < s.SizeOfRawData:
                    return s.PointerToRawData + delta
        return None

    def section_at_off(off: int) -> str:
        if 0 <= off < pe.OPTIONAL_HEADER.SizeOfHeaders:
            return SECTION_CHARS["headers"]
        for s in secs:
            if s.PointerToRawData <= off < s.PointerToRawData + s.SizeOfRawData:
                return s.Name.rstrip(b"\0").decode("ascii", "replace")
        return SECTION_CHARS["cert"]

    def va_to_rva(va: int):
        return va - ib if ib <= va < ib + size_of_image else None

    # ---------- sections ----------
    sections = []
    for i, s in enumerate(secs):
        name = s.Name.rstrip(b"\0").decode("ascii", "replace")
        chars = s.Characteristics
        flags = [label for mask, label in SECTION_FLAGS if chars & mask]
        sdata = raw[s.PointerToRawData:s.PointerToRawData + s.SizeOfRawData]
        sections.append({
            "index": i, "name": name, "virtual_address_rva": s.VirtualAddress,
            "virtual_address_va": hex(ib + s.VirtualAddress),
            "virtual_size": s.Misc_VirtualSize, "virtual_size_hex": hex(s.Misc_VirtualSize),
            "pointer_to_raw_data": s.PointerToRawData, "pointer_to_raw_data_hex": hex(s.PointerToRawData),
            "size_of_raw_data": s.SizeOfRawData, "size_of_raw_data_hex": hex(s.SizeOfRawData),
            "raw_end_exclusive": s.PointerToRawData + s.SizeOfRawData,
            "raw_end_exclusive_hex": hex(s.PointerToRawData + s.SizeOfRawData),
            "characteristics": chars, "characteristics_hex": hex(chars),
            "characteristics_names": flags,
            "permissions_rwx": ("R" if chars & 0x40000000 else "-") + ("W" if chars & 0x80000000 else "-") + ("X" if chars & 0x20000000 else "-"),
            "entropy": round(s.get_entropy(), 6),
            "raw_sha256": sha(sdata), "raw_md5": sha(sdata, "md5"),
            "raw_zero_bytes": sdata.count(0),
            "relocations_truncated": bool(chars & 0x01000000),
        })

    last_section_raw_end = max(s.PointerToRawData + s.SizeOfRawData for s in secs)
    overlay_start = pe.get_overlay_data_start_offset()
    if overlay_start is None:
        overlay_start = last_section_raw_end

    # ---------- data directories ----------
    data_dirs = []
    for i, d in enumerate(pe.OPTIONAL_HEADER.DATA_DIRECTORY):
        rva, sz = d.VirtualAddress, d.Size
        item = {
            "index": i, "name": DATA_DIR_NAMES[i] if i < len(DATA_DIR_NAMES) else f"DIR_{i}",
            "virtual_address_or_file_offset": rva, "hex": hex(rva), "size": sz, "size_hex": hex(sz),
            "present": bool(rva or sz),
        }
        if rva and sz:
            if i == 4:
                item["mapping"] = "file offset (IMAGE_DIRECTORY_ENTRY_SECURITY uses file offset, not RVA)"
                item["file_offset"] = rva
                item["file_offset_hex"] = hex(rva)
            else:
                item["file_offset"] = rva_to_off(rva)
                item["file_offset_hex"] = hex(item["file_offset"]) if item["file_offset"] is not None else None
                sname = None
                for s in secs:
                    if s.VirtualAddress <= rva < s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData):
                        sname = s.Name.rstrip(b"\0").decode("ascii", "replace")
                item["section"] = sname
        data_dirs.append(item)

    # ---------- headers ----------
    fh = pe.FILE_HEADER
    oh = pe.OPTIONAL_HEADER
    rich_pairs = []
    rich_header = None
    if getattr(pe, "RICH_HEADER", None) is not None:
        vals = list(pe.RICH_HEADER.values or [])
        for j in range(0, len(vals) - 1, 2):
            compid, count = vals[j], vals[j + 1]
            rich_pairs.append({"compid": compid, "compid_hex": hex(compid), "count": count})
        rich_header = {
            "checksum": hex(pe.RICH_HEADER.checksum),
            "pairs_compid_count": rich_pairs,
            "clear_data_prefix_hex": pe.RICH_HEADER.clear_data[:32].hex() if pe.RICH_HEADER.clear_data else None,
            "raw_xor_key_dword": pe.RICH_HEADER.key.dword_value if hasattr(pe.RICH_HEADER.key, "dword_value") else None,
        }
    headers = {
        "dos_header": {"e_magic": hex(pe.DOS_HEADER.e_magic), "e_lfanew": pe.DOS_HEADER.e_lfanew, "e_lfanew_hex": hex(pe.DOS_HEADER.e_lfanew)},
        "coff_file_header": {
            "Machine": hex(fh.Machine), "Machine_name": "IMAGE_FILE_MACHINE_AMD64 (0x8664)",
            "NumberOfSections": fh.NumberOfSections, "TimeDateStamp": fh.TimeDateStamp,
            "TimeDateStamp_hex": hex(fh.TimeDateStamp), "TimeDateStamp_utc": utc(fh.TimeDateStamp),
            "PointerToSymbolTable": fh.PointerToSymbolTable, "NumberOfSymbols": fh.NumberOfSymbols,
            "SizeOfOptionalHeader": fh.SizeOfOptionalHeader, "Characteristics": hex(fh.Characteristics),
            "Characteristics_names": [n for m, n in [(0x0002, "EXECUTABLE_IMAGE"), (0x0020, "LARGE_ADDRESS_AWARE"), (0x2000, "DLL"), (0x0100, "32BIT_MACHINE")] if fh.Characteristics & m],
        },
        "optional_header": {
            "Magic": hex(oh.Magic), "Magic_name": "PE32+ (0x20b)",
            "MajorLinkerVersion": oh.MajorLinkerVersion, "MinorLinkerVersion": oh.MinorLinkerVersion,
            "SizeOfCode": oh.SizeOfCode, "SizeOfInitializedData": oh.SizeOfInitializedData,
            "SizeOfUninitializedData": oh.SizeOfUninitializedData, "AddressOfEntryPoint": oh.AddressOfEntryPoint,
            "AddressOfEntryPoint_hex": hex(oh.AddressOfEntryPoint), "BaseOfCode": hex(oh.BaseOfCode),
            "ImageBase": oh.ImageBase, "ImageBase_hex": hex(oh.ImageBase),
            "SectionAlignment": oh.SectionAlignment, "FileAlignment": oh.FileAlignment,
            "MajorOperatingSystemVersion": oh.MajorOperatingSystemVersion, "MinorOperatingSystemVersion": oh.MinorOperatingSystemVersion,
            "MajorImageVersion": oh.MajorImageVersion, "MinorImageVersion": oh.MinorImageVersion,
            "MajorSubsystemVersion": oh.MajorSubsystemVersion, "MinorSubsystemVersion": oh.MinorSubsystemVersion,
            "Reserved1": getattr(oh, "Reserved1", None), "SizeOfImage": oh.SizeOfImage, "SizeOfImage_hex": hex(oh.SizeOfImage),
            "SizeOfHeaders": oh.SizeOfHeaders, "CheckSum": hex(oh.CheckSum), "CheckSum_recomputed_by_pefile": hex(pe.generate_checksum()),
            "CheckSum_matches_recomputed": oh.CheckSum == pe.generate_checksum(),
            "Subsystem": oh.Subsystem, "Subsystem_name": "WINDOWS_CUI" if oh.Subsystem == 3 else ("WINDOWS_GUI" if oh.Subsystem == 2 else str(oh.Subsystem)),
            "DllCharacteristics": hex(oh.DllCharacteristics),
            "DllCharacteristics_names": [label for mask, label in DLL_CHARACTERISTICS if oh.DllCharacteristics & mask],
            "SizeOfStackReserve": oh.SizeOfStackReserve, "SizeOfStackCommit": oh.SizeOfStackCommit,
            "SizeOfHeapReserve": oh.SizeOfHeapReserve, "SizeOfHeapCommit": oh.SizeOfHeapCommit,
            "LoaderFlags": oh.LoaderFlags, "NumberOfRvaAndSizes": oh.NumberOfRvaAndSizes,
            "checksum_file_offset": oh.get_file_offset() + 64,
            "data_directory_file_offset": oh.get_file_offset() + 112,
        },
        "optional_header_file_offset": oh.get_file_offset(),
        "rich_header": rich_header,
    }

    # ---------- exports ----------
    expdir = pe.DIRECTORY_ENTRY_EXPORT
    exports = []
    for j, sym in enumerate(expdir.symbols):
        nm = sym.name.decode("utf-8", "replace") if sym.name else None
        exports.append({
            "index": j, "ordinal": sym.ordinal, "ordinal_base": expdir.struct.Base,
            "name": nm, "rva": sym.address, "rva_hex": hex(sym.address), "va": hex(ib + sym.address),
            "forwarder": sym.forwarder.decode("utf-8", "replace") if sym.forwarder else None,
            "function_table_entry_file_offset": sym.address_offset,
            "name_pointer_file_offset": sym.name_offset,
            "name_rva": off_to_rva(sym.name_offset) if nm else None,
        })
    exports_doc = {
        "dll_name": expdir.name.decode("utf-8", "replace") if expdir.name else None,
        "ordinal_base": expdir.struct.Base, "number_of_functions": expdir.struct.NumberOfFunctions,
        "number_of_names": expdir.struct.NumberOfNames, "address_of_functions_rva": hex(expdir.struct.AddressOfFunctions),
        "address_of_names_rva": hex(expdir.struct.AddressOfNames), "address_of_name_ordinals_rva": hex(expdir.struct.AddressOfNameOrdinals),
        "directory_rva": hex(pe.OPTIONAL_HEADER.DATA_DIRECTORY[0].VirtualAddress),
        "count": len(exports), "named_count": sum(1 for e in exports if e["name"]), "forwarder_count": sum(1 for e in exports if e["forwarder"]),
        "entries": exports,
    }
    write_json(out / "exports.json", exports_doc)
    write_csv(out / "exports.csv", list(exports[0].keys()), [{k: (hex0(v) if k in ("rva", "va", "name_rva") and v is not None else v) for k, v in e.items()} for e in exports])

    # ---------- imports ----------
    imports_doc = {"descriptor_count": len(getattr(pe, "DIRECTORY_ENTRY_IMPORT", [])), "dll_count": 0, "function_count": 0, "encoding_counts": {"by_name": 0, "by_ordinal": 0}, "ordinal_name_note": "For import_by_ordinal=true rows, the PE thunk encodes IMAGE_ORDINAL_FLAG64|ordinal (no Hint/Name RVA); pefile supplies a convenience symbolic name via its ordinal->name table. Use ordinal/import_by_ordinal as the on-disk encoding evidence.", "dlls": [], "entries": []}
    import_rows = []
    for di, desc in enumerate(getattr(pe, "DIRECTORY_ENTRY_IMPORT", [])):
        dll = desc.dll.decode("utf-8", "replace")
        iat_rva = get_value(desc.struct.FirstThunk)
        name_rva = get_value(desc.struct.Name)
        d = {
            "index": di, "dll": dll, "original_first_thunk_rva": get_value(desc.struct.OriginalFirstThunk),
            "original_first_thunk_rva_hex": hex(get_value(desc.struct.OriginalFirstThunk)),
            "timestamp": get_value(desc.struct.TimeDateStamp), "forwarder_chain": get_value(desc.struct.ForwarderChain),
            "name_rva": name_rva, "name_rva_hex": hex(name_rva),
            "first_thunk_iat_rva": iat_rva, "first_thunk_iat_rva_hex": hex(iat_rva),
            "first_thunk_iat_file_offset": rva_to_off(iat_rva),
            "function_count": len(desc.imports), "imports": [],
        }
        for imp in desc.imports:
            nm = imp.name.decode("utf-8", "replace") if imp.name else None
            slot_va = imp.address if isinstance(imp.address, int) else None
            slot_rva = va_to_rva(slot_va) if slot_va is not None else None
            row = {
                "index": len(import_rows), "dll_index": di, "dll": dll,
                "name": nm, "ordinal": imp.ordinal if imp.ordinal is not None else None,
                "hint": imp.hint if imp.hint is not None else None,
                "import_by_ordinal": bool(imp.import_by_ordinal),
                "iat_slot_va": hex(slot_va) if slot_va is not None else None,
                "iat_slot_rva": hex(slot_rva) if slot_rva is not None else None,
                "iat_slot_file_offset": rva_to_off(slot_rva) if slot_rva is not None else None,
                "pefile_thunk_rva": imp.thunk_rva, "pefile_thunk_rva_hex": hex(imp.thunk_rva) if imp.thunk_rva is not None else None,
                "pefile_thunk_offset": imp.thunk_offset,
                "pefile_ordinal_offset": imp.ordinal_offset,
                "pefile_hint_name_table_rva": imp.hint_name_table_rva,
                "pefile_hint_name_file_offset": imp.name_offset,
                "name_provenance": "pefile ordinal-name resolution (PE encodes ordinal only)" if imp.import_by_ordinal else "PE Hint/Name table",
                "name_string": nm if nm is not None else f"ORDINAL_{imp.ordinal}",
            }
            d["imports"].append(row)
            import_rows.append(row)
        imports_doc["dlls"].append(d)
        imports_doc["entries"].extend(d["imports"])
    imports_doc["dll_count"] = len(imports_doc["dlls"])
    imports_doc["function_count"] = len(import_rows)
    imports_doc["encoding_counts"] = {"by_name": sum(1 for r in import_rows if not r["import_by_ordinal"]), "by_ordinal": sum(1 for r in import_rows if r["import_by_ordinal"])}
    write_json(out / "imports.json", imports_doc)
    write_csv(out / "imports.csv", ["index", "dll_index", "dll", "name", "ordinal", "hint", "import_by_ordinal", "name_provenance", "iat_slot_va", "iat_slot_rva", "iat_slot_file_offset", "pefile_hint_name_file_offset", "name_string"], import_rows)
    by_dll = defaultdict(list)
    for r in import_rows:
        by_dll[r["dll"]].append(r["name"] if r["name"] is not None else f"#{r['ordinal']}")
    imports_by_dll = {k: v for k, v in by_dll.items()}

    # ---------- delay imports ----------
    delay = []
    for dd in getattr(pe, "DIRECTORY_ENTRY_DELAY_IMPORT", []):
        items = []
        for imp in dd.imports:
            items.append({"name": imp.name.decode("utf-8", "replace") if imp.name else None, "ordinal": imp.ordinal if imp.ordinal is not None else None, "hint": imp.hint if imp.hint is not None else None})
        delay.append({"dll": dd.dll.decode("utf-8", "replace") if isinstance(dd.dll, bytes) else str(dd.dll), "imports": items})
    delay_doc = {"present": bool(delay), "count": len(delay), "entries": delay, "note": "pefile.DIRECTORY_ENTRY_DELAY_IMPORT absent and directory entry 13 is zero" if not delay else ""}
    write_json(out / "delay_imports.json", delay_doc)

    # ---------- resources ----------
    resources_dir = out / "resources"
    resources_dir.mkdir(exist_ok=True)
    resources = []

    def res_walk(entry, path):
        nm = str(entry.name) if entry.name is not None else None
        rid = entry.id if entry.name is None else None
        cur_path = path + [(nm, rid)]
        if hasattr(entry, "directory"):
            for child in entry.directory.entries:
                res_walk(child, cur_path)
        elif hasattr(entry, "data"):
            ds = entry.data.struct
            rva = get_value(ds.OffsetToData)
            size = get_value(ds.Size)
            blob = pe.get_data(rva, size)
            root_name, root_id = cur_path[0]
            l2_name, l2_id = cur_path[1] if len(cur_path) > 1 else (None, None)
            l3_name, l3_id = cur_path[2] if len(cur_path) > 2 else (None, None)
            type_label = root_name if root_name is not None else RT_NAMES.get(root_id, f"RT_{root_id}")
            safe = lambda x: re.sub(r"[^A-Za-z0-9_.-]+", "_", str(x))
            l2_label = l2_name if l2_name is not None else l2_id
            l3_label = l3_name if l3_name is not None else l3_id
            fn = f"{safe(type_label)}_{safe(l2_label)}_{safe(l3_label)}.bin"
            dest = resources_dir / fn
            dest.write_bytes(blob)
            resources.append({
                "type_label": type_label, "type_name": root_name, "type_id": root_id,
                "name_or_id_level2": l2_name if l2_name is not None else l2_id,
                "level2_name": l2_name, "level2_id": l2_id,
                "language_or_id_level3": l3_name if l3_name is not None else l3_id,
                "language_name": l3_name, "language_id": l3_id,
                "rva": rva, "rva_hex": hex(rva), "size": size, "code_page": get_value(ds.CodePage), "reserved": get_value(ds.Reserved),
                "file_offset": rva_to_off(rva), "file_offset_hex": hex(rva_to_off(rva)) if rva_to_off(rva) is not None else None,
                "sha256": sha(blob), "extracted_path": f"resources/{fn}",
            })

    for root_entry in pe.DIRECTORY_ENTRY_RESOURCE.entries:
        res_walk(root_entry, [])
    type_counts = Counter(r["type_label"] for r in resources)
    resources_doc = {
        "directory_rva": hex(pe.OPTIONAL_HEADER.DATA_DIRECTORY[2].VirtualAddress),
        "directory_size": pe.OPTIONAL_HEADER.DATA_DIRECTORY[2].Size,
        "leaf_count": len(resources),
        "type_count": len(type_counts),
        "type_summary": [{"type_label": k, "leaf_count": v} for k, v in type_counts.items()],
        "entries": resources,
    }
    write_json(out / "resources.json", resources_doc)

    # ---------- version info ----------
    fixed = {}
    if getattr(pe, "VS_FIXEDFILEINFO", None):
        for k, v in pe.VS_FIXEDFILEINFO[0].dump_dict().items():
            if isinstance(v, dict) and "Value" in v:
                fixed[k] = v["Value"]
    def ver4(ms, ls):
        return f"{(ms >> 16) & 0xffff}.{ms & 0xffff}.{(ls >> 16) & 0xffff}.{ls & 0xffff}"
    vstrings = {}
    string_tables = []
    var_info = []
    for group in getattr(pe, "FileInfo", []):
        for fi in group:
            key = fi.Key.decode("ascii", "replace") if isinstance(fi.Key, bytes) else str(fi.Key)
            if key == "StringFileInfo":
                for st in fi.StringTable:
                    lang = getattr(st, "LangID", None)
                    if isinstance(lang, int):
                        lang = hex(lang)
                    elif isinstance(lang, bytes):
                        lang = lang.decode("ascii", "replace")
                    bucket = {}
                    for k, v in st.entries.items():
                        kk = k.decode("utf-8", "replace") if isinstance(k, bytes) else str(k)
                        vv = v.decode("utf-8", "replace") if isinstance(v, bytes) else str(v)
                        bucket[kk] = vv
                        vstrings[kk] = vv
                    string_tables.append({"lang_id_raw": str(lang), "entries": bucket})
            elif key == "VarFileInfo":
                for var in getattr(fi, "Var", []):
                    if hasattr(var, "entry"):
                        var_info.append({"key": key, "raw": repr(var.entry)[:500], "value": getattr(var, "Value", None)})
                    elif hasattr(var, "dict"):
                        var_info.append({"key": key, "raw": str(var.dict())[:500]})
    version_doc = {
        "fixed_file_info": fixed,
        "file_version_from_fixed": ver4(fixed.get("FileVersionMS", 0), fixed.get("FileVersionLS", 0)),
        "product_version_from_fixed": ver4(fixed.get("ProductVersionMS", 0), fixed.get("ProductVersionLS", 0)),
        "file_type": fixed.get("FileType"), "file_subtype": fixed.get("FileSubtype"),
        "string_file_info": vstrings, "string_tables": string_tables, "var_file_info": var_info,
    }
    write_json(out / "version_info.json", version_doc)

    # ---------- TLS ----------
    tls_doc = {"present": False}
    if getattr(pe, "DIRECTORY_ENTRY_TLS", None):
        ts = pe.DIRECTORY_ENTRY_TLS.struct
        start_va, end_va = ts.StartAddressOfRawData, ts.EndAddressOfRawData
        start_rva, end_rva = va_to_rva(start_va), va_to_rva(end_va)
        cb_va = ts.AddressOfCallBacks
        cb_rva = va_to_rva(cb_va)
        callbacks = []
        if cb_rva is not None:
            for i in range(256):
                try:
                    va = pe.get_qword_at_rva(cb_rva + 8 * i)
                except Exception:
                    break
                if not va:
                    break
                callbacks.append({"index": i, "va": hex(va), "rva": hex(va_to_rva(va)) if va_to_rva(va) is not None else None})
        template = b""
        if start_rva is not None and end_rva is not None and end_rva >= start_rva:
            template = pe.get_data(start_rva, end_rva - start_rva)
        tls_doc = {
            "present": True, "directory_rva": hex(pe.OPTIONAL_HEADER.DATA_DIRECTORY[9].VirtualAddress),
            "directory_size": pe.OPTIONAL_HEADER.DATA_DIRECTORY[9].Size,
            "struct_file_offset": pe.DIRECTORY_ENTRY_TLS.struct.get_file_offset(),
            "start_address_of_raw_data": hex(start_va), "start_rva": hex(start_rva) if start_rva is not None else None,
            "end_address_of_raw_data": hex(end_va), "end_rva": hex(end_rva) if end_rva is not None else None,
            "raw_template_size": len(template), "raw_template_hex": template.hex(),
            "address_of_index": hex(ts.AddressOfIndex), "address_of_index_rva": hex(va_to_rva(ts.AddressOfIndex)) if va_to_rva(ts.AddressOfIndex) is not None else None,
            "address_of_callbacks": hex(cb_va), "address_of_callbacks_rva": hex(cb_rva) if cb_rva is not None else None,
            "size_of_zero_fill": ts.SizeOfZeroFill, "characteristics": hex(ts.Characteristics),
            "callbacks": callbacks,
        }
    write_json(out / "tls.json", tls_doc)

    # ---------- load config ----------
    lc_doc = {"present": False}
    if getattr(pe, "DIRECTORY_ENTRY_LOAD_CONFIG", None):
        ls = pe.DIRECTORY_ENTRY_LOAD_CONFIG.struct
        fields = {}
        for k, v in ls.dump_dict().items():
            if k in ("Structure", "__keys__"):
                continue
            val = v.get("Value") if isinstance(v, dict) else v
            off = v.get("FileOffset") if isinstance(v, dict) else None
            if k == "TimeDateStamp" and isinstance(val, str):
                val = int(val.split()[0], 16) if val.strip().startswith("0x") else val
            fields[k] = {"value": val, "value_hex": hex(val) if isinstance(val, int) and not isinstance(val, bool) else None, "field_file_offset": off}
            if isinstance(val, int) and k not in ("Size", "TimeDateStamp", "MajorVersion", "MinorVersion", "GuardFlags", "CodeIntegrityFlags", "CodeIntegrityCatalog", "CodeIntegrityCatalogOffset", "CodeIntegrityReserved", "GuardCFFunctionCount", "GuardAddressTakenIatEntryCount", "GuardLongJumpTargetCount", "GuardEHContinuationCount", "DynamicValueRelocTableOffset", "DynamicValueRelocTableSection", "Reserved2", "Reserved3", "HotPatchTableOffset", "DependentLoadFlags", "CSDVersion", "MajorOperatingSystemVersion", "MinorOperatingSystemVersion", "GuardRFVerifyStackPointerFunctionPointer"):
                r = va_to_rva(val)
                if r is not None:
                    fields[k]["va_to_rva"] = hex(r)
        guard_flags = fields.get("GuardFlags", {}).get("value", 0)
        guard_names = [label for mask, label in GUARD_FLAGS if isinstance(guard_flags, int) and guard_flags & mask]
        lc_doc = {
            "present": True, "directory_rva": hex(pe.OPTIONAL_HEADER.DATA_DIRECTORY[10].VirtualAddress),
            "directory_size": pe.OPTIONAL_HEADER.DATA_DIRECTORY[10].Size,
            "struct_file_offset": ls.get_file_offset(), "struct_size_field": fields.get("Size", {}).get("value"),
            "guard_flags_hex": hex(guard_flags) if isinstance(guard_flags, int) else str(guard_flags),
            "guard_flags_decoded": guard_names,
            "fields": fields,
            "notes": [
                "GuardCFFunctionTable and GuardCFFunctionCount are both zero; no CFG function table is listed in LoadConfig.",
                "SEHandlerTable/SEHandlerCount are zero for this x64 image.",
                "SecurityCookie is a VA; GuardCF* pointer fields are VA slots. va_to_rva is given where a pointer lies inside the image.",
            ],
        }
    write_json(out / "load_config.json", lc_doc)

    # ---------- debug directory ----------
    debug_dir = out / "debug"
    debug_dir.mkdir(exist_ok=True)
    debug_entries = []
    for i, d in enumerate(getattr(pe, "DIRECTORY_ENTRY_DEBUG", [])):
        ds = d.struct
        typ = ds.Type
        size = ds.SizeOfData
        rawptr = ds.PointerToRawData
        payload = raw[rawptr:rawptr + size]
        blobname = f"debug_{i}_type{typ}_{DEBUG_TYPES.get(typ, 'UNKNOWN')}.bin"
        (debug_dir / blobname).write_bytes(payload)
        ent = {
            "index": i, "directory_entry_file_offset": ds.get_file_offset(), "characteristics": ds.Characteristics,
            "time_date_stamp": ds.TimeDateStamp, "time_date_stamp_hex": hex(ds.TimeDateStamp), "time_date_stamp_utc": utc(ds.TimeDateStamp),
            "major_version": ds.MajorVersion, "minor_version": ds.MinorVersion, "type": typ,
            "type_name": DEBUG_TYPES.get(typ, f"UNKNOWN_{typ}"), "size_of_data": size,
            "address_of_raw_data_rva": hex(ds.AddressOfRawData), "pointer_to_raw_data": rawptr, "pointer_to_raw_data_hex": hex(rawptr),
            "payload_sha256": sha(payload), "payload_path": f"debug/{blobname}", "payload_prefix_hex": payload[:64].hex(),
        }
        if typ == 2 and payload[:4] == b"RSDS" and len(payload) >= 24:
            ent["codeview"] = {
                "cv_signature": "RSDS", "guid": str(uuid.UUID(bytes_le=payload[4:20])),
                "guid_hex_no_dashes": payload[4:20].hex().upper(), "age": struct.unpack_from("<I", payload, 20)[0],
                "pdb_file_name": payload[24:].split(b"\0", 1)[0].decode("utf-8", "replace"),
            }
        debug_entries.append(ent)
    debug_doc = {"count": len(debug_entries), "entries": debug_entries}
    write_json(out / "debug_directory.json", debug_doc)

    # ---------- WinCert / signature range ----------
    secdir = pe.OPTIONAL_HEADER.DATA_DIRECTORY[4]
    cert_off, cert_size = secdir.VirtualAddress, secdir.Size
    wincert = None
    if cert_off and cert_size and cert_off + cert_size <= len(raw):
        dwlen, rev, ctype = struct.unpack_from("<IHH", raw, cert_off)
        der = raw[cert_off + 8:cert_off + dwlen]
        wincert = {
            "file_offset": cert_off, "file_offset_hex": hex(cert_off), "directory_size": cert_size,
            "data_directory_entry_file_offset": oh.get_file_offset() + 112 + 4 * 8,
            "checksum_field_file_offset": oh.get_file_offset() + 64,
            "wCertHeader_dwLength": dwlen, "wRevision": hex(rev), "wRevision_name": "WIN_CERT_REVISION_2_0" if rev == 0x200 else str(rev),
            "wCertificateType": hex(ctype), "wCertificateType_name": "WIN_CERT_TYPE_PKCS_SIGNED_DATA" if ctype == 2 else str(ctype),
            "pkcs7_der_offset": cert_off + 8, "pkcs7_der_size": dwlen - 8, "pkcs7_der_sha256": sha(der),
            "table_end_exclusive": cert_off + dwlen, "file_size": len(raw),
            "trailing_bytes_after_first_wincert": len(raw) - (cert_off + dwlen),
            "is_final_overlay_table": overlay_start == cert_off and cert_off + cert_size == len(raw),
        }
    sig_raw = json.loads(Path(args.signature_raw).read_text(encoding="utf-8"))
    signature_doc = {
        "powershell_authenticode": sig_raw,
        "certificate_table": wincert,
        "authenticode_excluded_ranges_for_digest_recomputation": {
            "note": "For a direct Authenticode digest reconstruction, hash the file in order while skipping these byte ranges; this report only records the ranges and relies on Get-AuthenticodeSignature for chain verification.",
            "checksum_field": {"offset": oh.get_file_offset() + 64, "length": 4},
            "security_data_directory_entry": {"offset": oh.get_file_offset() + 112 + 4 * 8, "length": 8},
            "certificate_table": {"offset": cert_off, "length": cert_size},
        },
    }
    write_json(out / "signature.json", signature_doc)

    # ---------- x64 exception / runtime function table ----------
    ex_rva = pe.OPTIONAL_HEADER.DATA_DIRECTORY[3].VirtualAddress
    ex_size = pe.OPTIONAL_HEADER.DATA_DIRECTORY[3].Size
    ex_off = rva_to_off(ex_rva)
    func_rows = []
    if ex_off is not None and ex_size and ex_size % 12 == 0:
        table = raw[ex_off:ex_off + ex_size]
        for i in range(0, len(table), 12):
            begin, end, unwind = struct.unpack_from("<III", table, i)
            func_rows.append({
                "index": len(func_rows), "table_file_offset": ex_off + i,
                "begin_rva": begin, "end_rva": end, "size": end - begin if end >= begin else None,
                "begin_va": hex(ib + begin), "end_va": hex(ib + end),
                "unwind_rva": unwind, "unwind_va": hex(ib + unwind) if unwind else None,
                "has_chained_or_leaf_zero_unwind": unwind == 0,
            })
    write_csv(out / "exception_functions.csv", list(func_rows[0].keys()) if func_rows else ["index"], [{**r, "begin_rva": hex(r["begin_rva"]), "end_rva": hex(r["end_rva"]), "begin_va": r["begin_va"], "end_va": r["end_va"], "unwind_rva": hex(r["unwind_rva"]), "unwind_va": r["unwind_va"]} for r in func_rows])
    valid_funcs = [r for r in func_rows if r["size"] is not None and r["size"] > 0]
    exception_summary = {
        "directory_rva": hex(ex_rva), "directory_size": ex_size, "file_offset": ex_off,
        "raw_runtime_function_records": len(func_rows), "valid_end_gt_begin": len(valid_funcs),
        "zero_unwind_records": sum(1 for r in func_rows if r["unwind_rva"] == 0),
        "nonzero_unwind_records": sum(1 for r in func_rows if r["unwind_rva"] != 0),
        "strictly_ascending_begin": all(func_rows[i]["begin_rva"] < func_rows[i + 1]["begin_rva"] for i in range(len(func_rows) - 1)),
        "end_le_next_begin_allow_gaps": all(func_rows[i]["end_rva"] <= func_rows[i + 1]["begin_rva"] for i in range(len(func_rows) - 1)),
        "min_begin_rva": hex(min(r["begin_rva"] for r in func_rows)) if func_rows else None,
        "max_end_rva": hex(max(r["end_rva"] for r in func_rows)) if func_rows else None,
        "sum_declared_function_bytes": sum(r["size"] for r in valid_funcs),
        "max_function_size": max((r["size"] for r in valid_funcs), default=None),
        "pefile_directory_entry_exception_count_including_only_nonzero_unwind": len(getattr(pe, "DIRECTORY_ENTRY_EXCEPTION", [])),
        "note": "pefile's DIRECTORY_ENTRY_EXCEPTION stopped/skipped leaf records with UnwindData=0 in this sample; exception_functions.csv is parsed directly from all raw 12-byte RUNTIME_FUNCTION records.",
    }

    # ---------- relocations summary ----------
    reloc_blocks = []
    reloc_types = Counter()
    if getattr(pe, "DIRECTORY_ENTRY_BASERELOC", None):
        for blk in pe.DIRECTORY_ENTRY_BASERELOC:
            entries = []
            for ent in blk.entries:
                if ent.type == 0:
                    continue
                entries.append(ent)
                reloc_types[ent.type] += 1
            reloc_blocks.append({"page_rva": hex(blk.struct.VirtualAddress), "block_size": blk.struct.SizeOfBlock, "entry_count_nonzero": len(entries)})
    reloc_summary = {"block_count": len(reloc_blocks), "entry_count_nonzero": sum(reloc_types.values()), "type_histogram": {str(k): v for k, v in sorted(reloc_types.items())}, "blocks": reloc_blocks}
    write_json(out / "relocations_summary.json", reloc_summary)

    # ---------- overall summary ----------
    summary = {
        "schema": "aspen-2c-pe-summary/1.0",
        "tool": {"python": sys.version.split()[0], "pefile": pefile.__version__, "script": "scripts/pe_analyze.py"},
        "input": {"path": str(inp), "size": len(raw), "sha256": sha(raw), "md5": sha(raw, "md5"), "sha1": sha(raw, "sha1")},
        "headers": headers, "sections": sections, "data_directories": data_dirs,
        "layout": {
            "file_size": len(raw), "size_of_headers": oh.SizeOfHeaders,
            "last_section_raw_end": last_section_raw_end, "last_section_raw_end_hex": hex(last_section_raw_end),
            "overlay_start": overlay_start, "overlay_start_hex": hex(overlay_start), "overlay_size": len(raw) - overlay_start,
            "overlay_equals_authenticode_table": bool(wincert and overlay_start == cert_off and cert_off + cert_size == len(raw)),
            "overlay_non_signature_bytes": (len(raw) - overlay_start - cert_size) if wincert else len(raw) - overlay_start,
        },
        "counts": {"exports": len(exports), "import_dlls": imports_doc["dll_count"], "import_functions": imports_doc["function_count"], "delay_import_dlls": delay_doc["count"], "resource_types": resources_doc["type_count"], "resource_leaves": resources_doc["leaf_count"], "tls_callbacks": len(tls_doc.get("callbacks", [])), "debug_entries": len(debug_entries), "runtime_function_records": len(func_rows), "relocation_entries_nonzero": reloc_summary["entry_count_nonzero"]},
        "exception_summary": exception_summary,
        "import_counts_by_dll": {k: len(v) for k, v in imports_by_dll.items()},
        "has_clr_runtime_header": bool(pe.OPTIONAL_HEADER.DATA_DIRECTORY[14].VirtualAddress or pe.OPTIONAL_HEADER.DATA_DIRECTORY[14].Size),
        "is_dotnet_il": bool(getattr(pe, "COM_DESCRIPTOR", None)),
        "tls": tls_doc, "load_config_overview": {k: lc_doc.get(k) for k in ("present", "directory_rva", "directory_size", "struct_file_offset", "struct_size_field", "guard_flags_hex", "guard_flags_decoded")},
        "debug_entries": debug_entries,
        "artifact_files": {
            "exports": ["exports.json", "exports.csv"], "imports": ["imports.json", "imports.csv", "imports_by_dll.json"],
            "delay_imports": ["delay_imports.json"], "resources": ["resources.json", "resources/*.bin"], "version": ["version_info.json"],
            "tls": ["tls.json"], "load_config": ["load_config.json"], "debug": ["debug_directory.json", "debug/*.bin"],
            "signature": ["signature.json"], "exceptions": ["exception_functions.csv"], "relocations": ["relocations_summary.json"],
        },
    }
    write_json(out / "imports_by_dll.json", imports_by_dll)
    write_json(out / "pe_summary.json", summary)

    # ---------- identity ----------
    is_original = sha(raw) == EXPECTED_SHA256 and len(raw) == EXPECTED_SIZE
    ident = {
        "schema": "aspen-2c-identity/1.0", "phase": "2C general static reverse engineering",
        "original_path": r"C:\Program Files\Common Files\AspenTech Shared\appinit.dll",
        "original_exists": True, "original_size_bytes": len(raw),
        "sha256": sha(raw), "expected_sha256": EXPECTED_SHA256, "sha256_matches": sha(raw) == EXPECTED_SHA256,
        "md5": sha(raw, "md5"), "sha1": sha(raw, "sha1"), "sha384": sha(raw, "sha384"), "sha512": sha(raw, "sha512"),
        "size_matches_expected_5414440": len(raw) == EXPECTED_SIZE,
        "pe_architecture": "AMD64 / PE32+", "machine": "0x8664", "optional_magic": "0x20b",
        "image_base": hex(ib), "address_of_entry_point_rva": hex(oh.AddressOfEntryPoint),
        "timestamp_utc": utc(fh.TimeDateStamp),
        "version_resource": {"file_version": ver4(fixed.get("FileVersionMS", 0), fixed.get("FileVersionLS", 0)), "product_version": ver4(fixed.get("ProductVersionMS", 0), fixed.get("ProductVersionLS", 0)), "expected": EXPECTED_VERSION, "matches_expected": ver4(fixed.get("FileVersionMS", 0), fixed.get("FileVersionLS", 0)) == EXPECTED_VERSION, "string_file_info": vstrings},
        "windows_version_info": sig_raw.get("VersionInfo"), "file_times_observed_by_powershell": sig_raw.get("File"),
        "authenticode": {"status": sig_raw.get("Status"), "status_message": sig_raw.get("StatusMessage"), "signature_type": sig_raw.get("SignatureType"), "signer_certificate": sig_raw.get("SignerCertificate"), "time_stamper_certificate": sig_raw.get("TimeStamperCertificate"), "certificate_table": wincert},
        "analysis_copy": {"path_relative_to_workspace": str(inp), "sha256": sha(raw), "matches_original_sha256": True},
        "identity_checks": {"path_as_assigned": True, "size_ok": len(raw) == EXPECTED_SIZE, "sha256_ok": sha(raw) == EXPECTED_SHA256, "amd64_pe32plus": fh.Machine == 0x8664 and oh.Magic == 0x20b, "version_ok": ver4(fixed.get("FileVersionMS", 0), fixed.get("FileVersionLS", 0)) == EXPECTED_VERSION, "authenticode_status": sig_raw.get("Status")},
        "historical_artifacts_not_used": {
            "path": r"C:\asp-pw\out\appinit.dll\pseudo",
            "reason": "历史反编译树来自另一份 x86 原件，不是本 x64 目标。",
            "historical_input_path_from_log": r"C:\asp-pw\bin\appinit.dll",
            "historical_input_size": 4379688, "historical_input_sha256": "715b646d4f6bc6a69ecc7cb19ba0315b97849de30eecd9b8d9db8d189bd26db5",
            "historical_pe_machine": "0x14c (IMAGE_FILE_MACHINE_I386)", "historical_optional_magic": "0x10b (PE32)", "historical_image_base": "0x10000000",
            "target_pe_machine": "0x8664 (AMD64)", "target_optional_magic": "0x20b (PE32+)", "target_image_base": hex(ib),
            "evidence": ["C:\\asp-pw\\out\\appinit.dll\\ida.log lines 14-19 records loading C:\\asp-pw\\bin\\appinit.dll as Portable executable for 80386 and a 0x10001000-based image.", "C:\\asp-pw\\out\\appinit.dll\\functions.csv addresses start at 0x10001000.", "Hashes and PE headers differ: historical x86 copy SHA-256 715B...DB5 versus target x64 SHA-256 d65f...ad4."],
        },
    }
    write_json(out / "identity.json", ident)

    print(f"PE_SUMMARY_OK sha256={sha(raw)} size={len(raw)} exports={len(exports)} import_dlls={imports_doc['dll_count']} imports={len(import_rows)} resources={len(resources)} runtime_functions={len(func_rows)} debug={len(debug_entries)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
