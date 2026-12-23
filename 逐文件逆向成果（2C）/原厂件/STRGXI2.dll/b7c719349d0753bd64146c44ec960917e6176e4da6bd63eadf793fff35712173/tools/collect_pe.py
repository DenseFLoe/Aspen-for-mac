#!/usr/bin/env python3
"""Read-only PE/COFF static inventory for the archived x86 STRGXI2.dll.

All executable bytes are read as data only; the DLL is never loaded or run.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
import math
import struct
from collections import Counter
from datetime import datetime, timezone
from pathlib import Path
from typing import Any

import pefile


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def dt_utc(ts: int) -> str | None:
    try:
        return datetime.fromtimestamp(ts, timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")
    except (ValueError, OSError, OverflowError):
        return None


def dec(value: Any) -> str | None:
    if value is None:
        return None
    if isinstance(value, bytes):
        return value.rstrip(b"\x00").decode("utf-8", errors="replace")
    return str(value)


def write_json(path: Path, obj: Any) -> None:
    path.write_text(json.dumps(obj, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")


def structure_keys(obj: Any) -> list[str]:
    keys: list[str] = []
    for key in getattr(obj, "__keys__", []) or []:
        if isinstance(key, (list, tuple)):
            key = key[0]
        if isinstance(key, str):
            keys.append(key)
    return keys


def file_hashes(data: bytes) -> dict[str, str]:
    return {
        "sha256": sha256(data),
        "sha1": hashlib.sha1(data).hexdigest(),
        "md5": hashlib.md5(data).hexdigest(),
    }


FILE_CHARACTERISTICS = {
    0x0001: "IMAGE_FILE_RELOCS_STRIPPED",
    0x0002: "IMAGE_FILE_EXECUTABLE_IMAGE",
    0x0004: "IMAGE_FILE_LINE_NUMS_STRIPPED",
    0x0008: "IMAGE_FILE_LOCAL_SYMS_STRIPPED",
    0x0010: "IMAGE_FILE_AGGRESSIVE_WS_TRIM",
    0x0020: "IMAGE_FILE_LARGE_ADDRESS_AWARE",
    0x0040: "IMAGE_FILE_RESERVED",
    0x0080: "IMAGE_FILE_BYTES_REVERSED_LO",
    0x0100: "IMAGE_FILE_32BIT_MACHINE",
    0x0200: "IMAGE_FILE_DEBUG_STRIPPED",
    0x0400: "IMAGE_FILE_REMOVABLE_RUN_FROM_SWAP",
    0x0800: "IMAGE_FILE_NET_RUN_FROM_SWAP",
    0x1000: "IMAGE_FILE_SYSTEM",
    0x2000: "IMAGE_FILE_DLL",
    0x4000: "IMAGE_FILE_UP_SYSTEM_ONLY",
    0x8000: "IMAGE_FILE_BYTES_REVERSED_HI",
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
    0x00020000: "IMAGE_SCN_MEM_PURGEABLE",
    0x00040000: "IMAGE_SCN_MEM_LOCKED",
    0x00080000: "IMAGE_SCN_MEM_PRELOAD",
    0x01000000: "IMAGE_SCN_LNK_NRELOC_OVFL",
    0x02000000: "IMAGE_SCN_MEM_DISCARDABLE",
    0x04000000: "IMAGE_SCN_MEM_NOT_CACHED",
    0x08000000: "IMAGE_SCN_MEM_NOT_PAGED",
    0x10000000: "IMAGE_SCN_MEM_SHARED",
    0x20000000: "IMAGE_SCN_MEM_EXECUTE",
    0x40000000: "IMAGE_SCN_MEM_READ",
    0x80000000: "IMAGE_SCN_MEM_WRITE",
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
    17: "IMAGE_DEBUG_TYPE_EMBEDDED_PORTABLE_PDB",
    18: "IMAGE_DEBUG_TYPE_SPGO",
    19: "IMAGE_DEBUG_TYPE_PDBCHECKSUM",
}

OPTIONAL_FIELDS = [
    "Magic", "MajorLinkerVersion", "MinorLinkerVersion", "SizeOfCode",
    "SizeOfInitializedData", "SizeOfUninitializedData", "AddressOfEntryPoint",
    "BaseOfCode", "BaseOfData", "ImageBase", "SectionAlignment", "FileAlignment",
    "MajorOperatingSystemVersion", "MinorOperatingSystemVersion",
    "MajorImageVersion", "MinorImageVersion", "MajorSubsystemVersion",
    "MinorSubsystemVersion", "Win32VersionValue", "SizeOfImage", "SizeOfHeaders",
    "CheckSum", "Subsystem", "DllCharacteristics", "SizeOfStackReserve",
    "SizeOfStackCommit", "SizeOfHeapReserve", "SizeOfHeapCommit", "LoaderFlags",
    "NumberOfRvaAndSizes",
]

LOADCFG_FIELD_MAP = {
    "Size": "size", "TimeDateStamp": "time_date_stamp", "MajorVersion": "major_version",
    "MinorVersion": "minor_version", "GlobalFlagsClear": "global_flags_clear",
    "GlobalFlagsSet": "global_flags_set", "CriticalSectionDefaultTimeout": "critical_section_default_timeout",
    "DeCommitFreeBlockThreshold": "decommit_free_block_threshold",
    "DeCommitTotalFreeThreshold": "decommit_total_free_threshold", "LockPrefixTable": "lock_prefix_table",
    "MaximumAllocationSize": "maximum_allocation_size", "VirtualMemoryThreshold": "virtual_memory_threshold",
    "ProcessHeapFlags": "process_heap_flags", "ProcessAffinityMask": "process_affinity_mask",
    "CSDVersion": "csd_version", "DependentLoadFlags": "dependent_load_flags", "EditList": "edit_list",
    "SecurityCookie": "security_cookie", "SEHandlerTable": "seh_handler_table",
    "SEHandlerCount": "seh_handler_count", "GuardCFCheckFunctionPointer": "guard_cf_check_function_pointer",
    "GuardCFDispatchFunctionPointer": "guard_cf_dispatch_function_pointer",
    "GuardCFFunctionTable": "guard_cf_function_table", "GuardCFFunctionCount": "guard_cf_function_count",
    "GuardFlags": "guard_flags", "CodeIntegrity": "code_integrity", "GuardAddressTakenIatEntryTable":
    "guard_address_taken_iat_entry_table", "GuardAddressTakenIatEntryCount": "guard_address_taken_iat_entry_count",
    "GuardLongJumpTargetTable": "guard_long_jump_target_table", "GuardLongJumpTargetCount": "guard_long_jump_target_count",
}


def parse_args() -> argparse.Namespace:
    ap = argparse.ArgumentParser()
    ap.add_argument("--input", required=True, type=Path, help="archived original, opened read-only")
    ap.add_argument("--copy", required=True, type=Path, help="verified work copy actually parsed")
    ap.add_argument("--out", required=True, type=Path)
    ap.add_argument("--external", required=True, type=Path, help="JSON from collect_authenticode.ps1")
    ap.add_argument("--expected-sha256", required=True)
    ap.add_argument("--expected-size", required=True, type=int)
    ap.add_argument("--expected-version", required=True)
    return ap.parse_args()


def main() -> None:
    args = parse_args()
    out: Path = args.out
    out.mkdir(parents=True, exist_ok=True)
    (out / "tables").mkdir(exist_ok=True)
    raw_input = args.input.read_bytes()
    raw = args.copy.read_bytes()
    h_input, h_copy = file_hashes(raw_input), file_hashes(raw)
    if h_input["sha256"] != args.expected_sha256.lower():
        raise SystemExit(f"archived input SHA-256 mismatch: {h_input['sha256']}")
    if len(raw_input) != args.expected_size:
        raise SystemExit(f"archived input size mismatch: {len(raw_input)}")
    if h_copy != h_input or raw != raw_input:
        raise SystemExit("analysis copy differs from archived input")
    external = json.loads(args.external.read_text(encoding="utf-8-sig"))
    pe = pefile.PE(data=raw, fast_load=False)
    oh, fh = pe.OPTIONAL_HEADER, pe.FILE_HEADER
    image_base = int(oh.ImageBase)
    entry_rva = int(oh.AddressOfEntryPoint)

    def flags(value: int, table: dict[int, str]) -> list[str]:
        return [name for bit, name in table.items() if value & bit]

    optional = {}
    for k in OPTIONAL_FIELDS:
        if hasattr(oh, k):
            v = getattr(oh, k)
            optional[k] = int(v) if isinstance(v, (int, bool)) else str(v)

    nt = {
        "signature": "PE\\0\\0",
        "coff_file_header": {
            "Machine": int(fh.Machine), "Machine_hex": f"0x{fh.Machine:04X}", "Machine_name": pefile.MACHINE_TYPE.get(fh.Machine, str(fh.Machine)),
            "NumberOfSections": int(fh.NumberOfSections),
            "TimeDateStamp": int(fh.TimeDateStamp), "TimeDateStamp_utc": dt_utc(fh.TimeDateStamp),
            "PointerToSymbolTable": int(fh.PointerToSymbolTable), "NumberOfSymbols": int(fh.NumberOfSymbols),
            "SizeOfOptionalHeader": int(fh.SizeOfOptionalHeader),
            "Characteristics": int(fh.Characteristics), "Characteristics_hex": f"0x{fh.Characteristics:04X}",
            "Characteristics_decoded": flags(fh.Characteristics, FILE_CHARACTERISTICS),
        },
        "optional_header": {
            **optional,
            "Magic_name": "PE32" if optional.get("Magic") == 0x10B else f"0x{optional.get('Magic', 0):X}",
            "Subsystem_name": pefile.SUBSYSTEM_TYPE.get(oh.Subsystem, str(oh.Subsystem)),
            "DllCharacteristics_decoded": flags(oh.DllCharacteristics, DLL_CHARACTERISTICS),
        },
    }
    try:
        computed_checksum = pe.generate_checksum()
    except Exception as exc:  # pragma: no cover - diagnostic fallback
        computed_checksum = None
        checksum_error = f"{type(exc).__name__}: {exc}"
    else:
        checksum_error = None

    dirs = []
    for i, d in enumerate(oh.DATA_DIRECTORY):
        rva, size = int(d.VirtualAddress), int(d.Size)
        present = bool(rva or size)
        is_cert = i == 4
        mapped_offset = int(rva) if is_cert and present else None
        if present and not is_cert:
            try:
                mapped_offset = int(pe.get_offset_from_rva(rva))
            except Exception:
                mapped_offset = None
        dirs.append({
            "index": i, "name": str(d.name), "present": present,
            "rva": rva, "rva_hex": f"0x{rva:X}", "size": size, "size_hex": f"0x{size:X}",
            "location_kind": "file_offset_and_size" if is_cert else "rva_and_size",
            "mapped_file_offset": mapped_offset,
            "mapped_file_offset_hex": f"0x{mapped_offset:X}" if mapped_offset is not None else None,
        })

    sections = []
    for index, s in enumerate(pe.sections):
        nb = s.Name.rstrip(b"\x00")
        name = nb.decode("ascii", errors="replace")
        data = s.get_data()
        raw_size, va, vsize, ptr = int(s.SizeOfRawData), int(s.VirtualAddress), int(s.Misc_VirtualSize), int(s.PointerToRawData)
        chars = int(s.Characteristics)
        sections.append({
            "index": index, "name": name, "name_raw_hex": nb.hex(),
            "virtual_address": va, "virtual_address_hex": f"0x{va:X}",
            "virtual_size": vsize, "virtual_size_hex": f"0x{vsize:X}",
            "pointer_to_raw_data": ptr, "pointer_to_raw_data_hex": f"0x{ptr:X}",
            "size_of_raw_data": raw_size, "size_of_raw_data_hex": f"0x{raw_size:X}",
            "raw_file_range": [ptr, ptr + raw_size],
            "raw_end_offset": ptr + raw_size, "virtual_end_rva": va + max(vsize, raw_size),
            "characteristics": chars, "characteristics_hex": f"0x{chars:08X}",
            "characteristics_decoded": flags(chars, SECTION_CHARACTERISTICS),
            "permissions_rwx": ("R" if chars & 0x40000000 else "-") + ("W" if chars & 0x80000000 else "-") + ("X" if chars & 0x20000000 else "-"),
            "entropy": round(float(s.get_entropy()), 6),
            "raw_bytes_hashed": len(data),
            "hashes": file_hashes(data),
        })

    export_obj: dict[str, Any] = {"present": False}
    export_rows: list[dict[str, Any]] = []
    if hasattr(pe, "DIRECTORY_ENTRY_EXPORT"):
        exp = pe.DIRECTORY_ENTRY_EXPORT
        es = exp.struct
        for sym in exp.symbols:
            nm = dec(sym.name)
            rva = int(sym.address)
            row = {
                "ordinal": int(sym.ordinal), "rva": rva, "rva_hex": f"0x{rva:X}",
                "va": image_base + rva, "va_hex": f"0x{image_base + rva:08X}",
                "name": nm, "has_name": nm is not None, "forwarder": dec(sym.forwarder),
                "inside_executable_section": any(s["virtual_address"] <= rva < s["virtual_address"] + max(s["virtual_size"], s["size_of_raw_data"]) and "X" in s["permissions_rwx"] for s in sections),
            }
            export_rows.append(row)
        export_obj = {
            "present": True, "directory_rva": int(es.struct.GetFileOffset() if False else dirs[0]["rva"]),
            "directory_size": dirs[0]["size"], "name": dec(pe.DIRECTORY_ENTRY_EXPORT.name), "ordinal_base": int(es.Base),
            "number_of_functions": int(es.NumberOfFunctions), "number_of_names": int(es.NumberOfNames),
            "counts": {"total_addresses": len(export_rows), "named": sum(r["has_name"] for r in export_rows), "forwarded": sum(r["forwarder"] is not None for r in export_rows)},
            "exports": export_rows,
        }
        with (out / "tables" / "exports.csv").open("w", encoding="utf-8", newline="") as f:
            w = csv.DictWriter(f, fieldnames=["ordinal", "rva_hex", "va_hex", "name", "forwarder", "inside_executable_section"])
            w.writeheader()
            for r in export_rows:
                w.writerow({k: r[k] for k in w.fieldnames})
    write_json(out / "exports.json", export_obj)

    imports_rows: list[dict[str, Any]] = []
    import_groups: list[dict[str, Any]] = []
    if hasattr(pe, "DIRECTORY_ENTRY_IMPORT"):
        for entry in pe.DIRECTORY_ENTRY_IMPORT:
            dll = dec(entry.dll)
            group_rows = []
            for imp in entry.imports:
                nm = dec(imp.name)
                iat_va = int(imp.address)
                row = {
                    "dll": dll, "name": nm, "by_ordinal": nm is None,
                    "hint_or_ordinal": int(imp.ordinal) if getattr(imp, "ordinal", None) is not None else None,
                    "iat_va": iat_va, "iat_va_hex": f"0x{iat_va:08X}",
                    "iat_rva": iat_va - image_base, "iat_rva_hex": f"0x{iat_va - image_base:X}",
                    "thunk_rva": int(imp.thunk_rva), "thunk_rva_hex": f"0x{imp.thunk_rva:X}",
                    "thunk_offset": int(imp.thunk_offset), "thunk_offset_hex": f"0x{imp.thunk_offset:X}",
                }
                imports_rows.append(row)
                group_rows.append(row)
            import_groups.append({
                "dll": dll, "count": len(group_rows),
                "original_first_thunk_rva": int(getattr(entry.struct, "OriginalFirstThunk", 0)),
                "first_thunk_rva": int(entry.struct.FirstThunk),
                "time_date_stamp": int(getattr(entry.struct, "TimeDateStamp", 0)),
                "forwarder_chain": int(getattr(entry.struct, "ForwarderChain", 0)),
                "imports": group_rows,
            })
    write_json(out / "imports.json", {
        "present": bool(import_groups), "dll_count": len(import_groups),
        "total_functions": len(imports_rows), "named_count": sum(not r["by_ordinal"] for r in imports_rows),
        "by_ordinal_count": sum(r["by_ordinal"] for r in imports_rows),
        "dlls": [{"dll": g["dll"], "count": g["count"]} for g in import_groups], "groups": import_groups,
    })
    with (out / "tables" / "imports.csv").open("w", encoding="utf-8", newline="") as f:
        cols = ["dll", "name", "by_ordinal", "hint_or_ordinal", "iat_va_hex", "iat_rva_hex", "thunk_rva_hex", "thunk_offset_hex"]
        w = csv.DictWriter(f, fieldnames=cols)
        w.writeheader()
        for r in imports_rows:
            w.writerow({k: r[k] for k in cols})

    # Delay imports: pefile had no DIRECTORY_ENTRY_DELAY_IMPORT for this sample; still normalize if present.
    delay_obj: dict[str, Any] = {"present": hasattr(pe, "DIRECTORY_ENTRY_DELAY_IMPORT"), "groups": []}
    for entry in getattr(pe, "DIRECTORY_ENTRY_DELAY_IMPORT", []):
        delay_obj["groups"].append({
            "dll": dec(entry.dll), "count": len(entry.imports),
            "imports": [{"name": dec(i.name), "ordinal": getattr(i, "ordinal", None), "iat_va": hex(int(i.address))} for i in entry.imports],
        })
    write_json(out / "tables" / "delay_imports.json", delay_obj)

    # Resource tree (all levels), with raw data hashes and bounded previews for inspectable metadata.
    resource_rows: list[dict[str, Any]] = []
    if hasattr(pe, "DIRECTORY_ENTRY_RESOURCE"):
        def key_of(e: Any) -> tuple[Any, str]:
            if getattr(e, "name", None) is not None:
                value = e.name.string
                if isinstance(value, bytes):
                    # pefile's UnicodeStringWrapperPostProcessor already turns the
                    # resource-name UTF-16LE into the ASCII/UTF-8 text bytes here.
                    value = value.decode("utf-8", errors="replace")
                return str(value), str(value)
            return int(e.id), f"#{int(e.id)}"

        def walk(directory: Any, path: list[Any], labels: list[str]) -> None:
            for e in directory.entries:
                key, label = key_of(e)
                if getattr(e, "directory", None) is not None:
                    walk(e.directory, path + [key], labels + [label])
                elif getattr(e, "data", None) is not None:
                    s = e.data.struct
                    rva, size = int(s.OffsetToData), int(s.Size)
                    try:
                        blob = pe.get_data(rva, size)
                        foff = int(pe.get_offset_from_rva(rva))
                    except Exception:
                        blob, foff = b"", None
                    preview = None
                    preview_hex = None
                    if path and path[0] not in (3, 14, 16):  # binary icons and version (parsed separately)
                        for enc in ("utf-16le", "utf-8"):
                            try:
                                txt = blob.decode(enc)
                            except UnicodeError:
                                continue
                            # Require that text preview is largely printable; otherwise retain raw hex only.
                            if txt and sum(ch.isprintable() or ch in "\r\n\t\x00" for ch in txt) / len(txt) >= 0.90:
                                preview = txt.replace("\x00", "")[:1200]
                                break
                        preview_hex = blob[:128].hex()
                    resource_rows.append({
                        "path": "/".join(labels), "type_key": path[0], "type_name_or_id": labels[0],
                        "type_label": RESOURCE_TYPES.get(path[0], str(path[0])) if isinstance(path[0], int) else str(path[0]),
                        "name_or_id": "/".join(labels[1:-1]) if len(labels) > 2 else labels[-1],
                        "language_id": labels[-1], "rva": rva, "rva_hex": f"0x{rva:X}",
                        "file_offset": foff, "file_offset_hex": f"0x{foff:X}" if foff is not None else None,
                        "size": size, "code_page": int(s.CodePage), "reserved": int(s.Reserved),
                        "sha256": sha256(blob), "raw_bytes": len(blob),
                        "text_preview": preview, "raw_preview_hex": preview_hex,
                    })
        walk(pe.DIRECTORY_ENTRY_RESOURCE, [], [])
    write_json(out / "resources.json", {
        "present": bool(resource_rows),
        "top_level_types": [{"label": label, "count": count} for label, count in Counter(r["type_label"] for r in resource_rows).items()],
        "leaf_count": len(resource_rows),
        "type_counts": {k: v for k, v in Counter(r["type_label"] for r in resource_rows).items()},
        "leaves": resource_rows,
    })
    with (out / "tables" / "resources.csv").open("w", encoding="utf-8", newline="") as f:
        cols = ["path", "type_label", "language_id", "rva_hex", "file_offset_hex", "size", "code_page", "sha256"]
        w = csv.DictWriter(f, fieldnames=cols)
        w.writeheader()
        for r in resource_rows:
            w.writerow({k: r[k] for k in cols})

    version_strings: dict[str, str] = {}
    string_table_lang_ids: list[str] = []
    var_info: list[dict[str, int]] = []
    for fi in getattr(pe, "FileInfo", []):
        for block in fi:
            key = dec(block.Key) if hasattr(block, "Key") else None
            if hasattr(block, "StringTable"):
                for st in block.StringTable:
                    for k, v in st.entries.items():
                        version_strings[dec(k) or ""] = dec(v) or ""
                    lang_id = dec(st.LangID) or ""
                    if lang_id not in string_table_lang_ids:
                        string_table_lang_ids.append(lang_id)
            if hasattr(block, "Var"):
                for var in block.Var:
                    dump = var.dump_dict()
                    var_info.append({k: int(dump[k]["Value"]) for k in ("Length", "ValueLength", "Type") if k in dump})
    fixed_info = []
    for v in getattr(pe, "VS_FIXEDFILEINFO", []) or []:
        fixed_info.append({k: int(getattr(v, k)) for k in structure_keys(v) if isinstance(getattr(v, k, None), int)})
    version_obj = {
        "string_file_info": version_strings,
        "fixed_file_info": fixed_info,
        "string_table_lang_ids": string_table_lang_ids,
        "var_file_info_headers": var_info,
        "file_version": version_strings.get("FileVersion"),
        "product_version": version_strings.get("ProductVersion"),
        "special_build": version_strings.get("SpecialBuild"),
    }
    write_json(out / "version.json", version_obj)

    tls_obj: dict[str, Any] = {"present": hasattr(pe, "DIRECTORY_ENTRY_TLS")}
    if tls_obj["present"]:
        tls = pe.DIRECTORY_ENTRY_TLS
        tls_obj["struct"] = {k: int(getattr(tls.struct, k)) for k in structure_keys(tls.struct) if isinstance(getattr(tls.struct, k, None), int)}
        try:
            tls_obj["callbacks_va_hex"] = [f"0x{int(x):08X}" for x in tls.callbacks]
        except Exception as exc:
            tls_obj["callbacks_error"] = f"{type(exc).__name__}: {exc}"

    load_obj: dict[str, Any] = {"present": hasattr(pe, "DIRECTORY_ENTRY_LOAD_CONFIG")}
    if load_obj["present"]:
        lc = pe.DIRECTORY_ENTRY_LOAD_CONFIG
        raw_lc = pe.get_data(dirs[10]["rva"], dirs[10]["size"])
        native = {}
        for struct_key, norm_key in LOADCFG_FIELD_MAP.items():
            if hasattr(lc.struct, struct_key):
                v = getattr(lc.struct, struct_key)
                if isinstance(v, int):
                    native[norm_key] = v
                    native[norm_key + "_hex"] = f"0x{v:X}"
        for k in ("security_cookie", "seh_handler_table", "guard_cf_check_function_pointer", "guard_cf_dispatch_function_pointer"):
            if k in native:
                native[k + "_rva"] = native[k] - image_base if native[k] >= image_base else None
        load_obj.update({
            "directory_index": 10, "directory_rva_hex": dirs[10]["rva_hex"], "directory_size": dirs[10]["size"],
            "fields": native, "raw_hex": raw_lc.hex(),
            "guard_flags_present_in_struct": "guard_flags" in native,
        })

    debug_entries = []
    for d in getattr(pe, "DIRECTORY_ENTRY_DEBUG", []):
        s = d.struct
        typ = int(s.Type)
        item: dict[str, Any] = {
            "characteristics": int(s.Characteristics), "characteristics_hex": f"0x{int(s.Characteristics):X}",
            "time_date_stamp": int(s.TimeDateStamp), "time_date_stamp_utc": dt_utc(int(s.TimeDateStamp)),
            "major_version": int(s.MajorVersion), "minor_version": int(s.MinorVersion),
            "type": typ, "type_hex": f"0x{typ:X}", "type_name": DEBUG_TYPES.get(typ, f"UNKNOWN_{typ}"),
            "size_of_data": int(s.SizeOfData), "address_of_raw_data_rva": int(s.AddressOfRawData),
            "address_of_raw_data_rva_hex": f"0x{int(s.AddressOfRawData):X}",
            "pointer_to_raw_data": int(s.PointerToRawData), "pointer_to_raw_data_hex": f"0x{int(s.PointerToRawData):X}",
        }
        blob = raw[int(s.PointerToRawData):int(s.PointerToRawData) + int(s.SizeOfData)]
        item["raw_sha256"] = sha256(blob)
        entry = getattr(d, "entry", None)
        if entry is not None and hasattr(entry, "PdbFileName"):
            pdb = dec(entry.PdbFileName)
            item["codeview"] = {
                "cv_signature": dec(getattr(entry, "CvSignature", None)),
                "pdb_filename": pdb,
                "age": int(getattr(entry, "Age", 0)),
                "guid": "%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X" % (
                    int(entry.Signature_Data1), int(entry.Signature_Data2), int(entry.Signature_Data3),
                    int(entry.Signature_Data4), int(entry.Signature_Data5), *(int(x) for x in entry.Signature_Data6),
                ),
            }
        else:
            item["raw_preview_hex"] = blob[:256].hex()
        debug_entries.append(item)

    overlay_start = pe.get_overlay_data_start_offset()
    sec_off, sec_size = dirs[4]["rva"], dirs[4]["size"]
    cert_headers = []
    if sec_off and sec_size:
        cur = sec_off
        end = sec_off + sec_size
        while cur + 8 <= min(end, len(raw)):
            dw_len, w_rev, w_type = struct.unpack_from("<IHH", raw, cur)
            if dw_len < 8 or cur + dw_len > end:
                cert_headers.append({"offset": cur, "offset_hex": f"0x{cur:X}", "invalid_length": dw_len})
                break
            blob = raw[cur + 8:cur + dw_len]
            cert_headers.append({
                "offset": cur, "offset_hex": f"0x{cur:X}", "length": dw_len, "length_hex": f"0x{dw_len:X}",
                "revision": w_rev, "revision_hex": f"0x{w_rev:04X}",
                "revision_name": "WIN_CERT_REVISION_2_0" if w_rev == 0x0200 else ("WIN_CERT_REVISION_1_0" if w_rev == 0x0100 else "unknown"),
                "certificate_type": w_type, "certificate_type_hex": f"0x{w_type:04X}",
                "certificate_type_name": "WIN_CERT_TYPE_PKCS_SIGNED_DATA" if w_type == 0x0002 else ("WIN_CERT_TYPE_X509" if w_type == 0x0001 else "unknown"),
                "pkcs7_blob_offset": cur + 8, "pkcs7_blob_size": len(blob), "pkcs7_blob_sha256": sha256(blob),
            })
            cur += (dw_len + 7) & ~7
        else:
            pass
    cert_obj = {
        "present": bool(sec_off and sec_size), "is_file_offset_not_rva": True,
        "file_offset": sec_off, "file_offset_hex": f"0x{sec_off:X}", "size": sec_size, "size_hex": f"0x{sec_size:X}",
        "end_offset_exclusive": sec_off + sec_size, "file_size": len(raw),
        "ends_at_eof": sec_off + sec_size == len(raw), "table_sha256": sha256(raw[sec_off:sec_off + sec_size]) if sec_off else None,
        "entries": cert_headers,
        "authenticode_verification": external,
    }
    rich_obj = None
    if getattr(pe, "RICH_HEADER", None) is not None:
        rich = pe.RICH_HEADER
        vals = getattr(rich, "values", [])
        rich_obj = {"present": True, "checksum_hex": f"0x{int(rich.checksum):X}" if getattr(rich, "checksum", None) is not None else None, "values_raw": [int(x) for x in vals]}
        if len(vals) >= 2 and len(vals) % 2 == 0:
            rich_obj["entries_as_compid_count_pairs"] = [{"raw_compid": int(vals[i]), "count": int(vals[i + 1])} for i in range(0, len(vals), 2)]

    pe_summary = {
        "schema": "aspen-2c-pe-summary/1",
        "source_sha256": h_input["sha256"], "source_size": len(raw_input),
        "file_hashes": h_input | {"analysis_copy_matches_input": True, "analysis_copy_sha256": h_copy["sha256"]},
        "pefile_version": getattr(pefile, "__version__", None),
        "dos_header": {"e_magic": f"0x{int(pe.DOS_HEADER.e_magic):04X}", "e_cfaoffset": int(pe.DOS_HEADER.e_cparhdr) * 16 if hasattr(pe.DOS_HEADER, "e_cparhdr") else None, "e_lfanew": int(pe.DOS_HEADER.e_lfanew), "e_lfanew_hex": f"0x{int(pe.DOS_HEADER.e_lfanew):X}"},
        "rich_header": rich_obj,
        "nt_headers": nt,
        "entry_point": {"rva": entry_rva, "rva_hex": f"0x{entry_rva:X}", "va": image_base + entry_rva, "va_hex": f"0x{image_base + entry_rva:08X}", "section": next((s["name"] for s in sections if s["virtual_address"] <= entry_rva < s["virtual_address"] + max(s["virtual_size"], s["size_of_raw_data"])), None)},
        "checksum": {"header": int(oh.CheckSum), "header_hex": f"0x{int(oh.CheckSum):X}", "computed": computed_checksum, "computed_hex": f"0x{computed_checksum:X}" if computed_checksum is not None else None, "matches": computed_checksum == int(oh.CheckSum), "error": checksum_error},
        "data_directories": dirs,
        "sections": sections,
        "overlay": {"start_offset": overlay_start, "start_offset_hex": f"0x{overlay_start:X}" if overlay_start is not None else None, "size": len(raw) - overlay_start if overlay_start is not None else 0, "equals_certificate_table": overlay_start == sec_off and len(raw) - overlay_start == sec_size},
        "exports_summary": {k: v for k, v in export_obj.items() if k != "exports"},
        "imports_summary": {"dll_count": len(import_groups), "total_functions": len(imports_rows), "by_dll": [{"dll": g["dll"], "count": g["count"]} for g in import_groups]},
        "delay_imports_summary": {"present": delay_obj["present"], "group_count": len(delay_obj["groups"])},
        "resources_summary": {"present": bool(resource_rows), "leaf_count": len(resource_rows), "type_counts": dict(Counter(r["type_label"] for r in resource_rows))},
        "version": version_obj,
        "tls": tls_obj,
        "load_config": load_obj,
        "debug_directory": debug_entries,
        "certificate_table": {k: v for k, v in cert_obj.items() if k != "authenticode_verification"},
    }
    write_json(out / "pe_summary.json", pe_summary)
    write_json(out / "tables" / "data_directories.json", dirs)
    write_json(out / "tables" / "sections.json", sections)
    write_json(out / "tls.json", tls_obj)
    write_json(out / "load_config.json", load_obj)
    write_json(out / "debug_directory.json", {"entries": debug_entries})
    write_json(out / "certificate_table.json", cert_obj)

    identity = {
        "schema": "aspen-2c-identity/1",
        "identity_status": "archived original verified; superseded newer-version target excluded",
        "declared_target": {"product": "AspenTech STRGXI2.dll", "architecture": "x86 (PE32)", "version": args.expected_version, "source": "archive read-only input; F: source was offline during this run"},
        "archived_input": {
            "path": str(args.input.resolve()), "size_bytes": len(raw_input), "hashes": h_input,
            "last_write_time_utc": datetime.fromtimestamp(args.input.stat().st_mtime, timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ"),
        },
        "analysis_copy": {"path": str(args.copy.resolve()), "size_bytes": len(raw), "hashes": h_copy, "byte_identical_to_input": True},
        "verification": {
            "expected_sha256": args.expected_sha256.lower(), "actual_sha256": h_input["sha256"], "sha256_matches": h_input["sha256"] == args.expected_sha256.lower(),
            "expected_size_bytes": args.expected_size, "actual_size_bytes": len(raw_input), "size_matches": len(raw_input) == args.expected_size,
            "expected_version": args.expected_version, "actual_file_version": version_obj["file_version"], "actual_product_version": version_obj["product_version"],
            "windows_file_version": external.get("windows_file_version_info", {}).get("file_version"),
            "version_matches": args.expected_version in {version_obj["file_version"], version_obj["product_version"], external.get("windows_file_version_info", {}).get("file_version")},
        },
        "version_resource": version_obj,
        "pe_identity": {"machine_hex": nt["coff_file_header"]["Machine_hex"], "magic_hex": f"0x{optional.get('Magic', 0):X}", "machine_name": nt["coff_file_header"]["Machine_name"], "timestamp_utc": nt["coff_file_header"]["TimeDateStamp_utc"], "image_base_hex": f"0x{image_base:08X}", "entry_point_rva_hex": f"0x{entry_rva:X}"},
        "signature": external,
        "certificate_table": cert_obj,
    }
    write_json(out / "identity.json", identity)
    print(json.dumps({"out": str(out.resolve()), "sha256": h_input["sha256"], "sections": len(sections), "exports": len(export_rows), "imports": len(imports_rows), "import_dlls": len(import_groups), "resources": len(resource_rows), "debug": len(debug_entries), "cert_type": cert_headers[0]["certificate_type_name"] if cert_headers else None, "cert_sha256_matches": identity["verification"]["sha256_matches"], "version_matches": identity["verification"]["version_matches"]}, ensure_ascii=False))


if __name__ == "__main__":
    main()
