# IDAPython (IDA Professional 9.5): baseline function inventory for archived x86 STRGXI2.dll.
import csv
import json
import os
import time
import traceback
from pathlib import Path

import idaapi
import idc
import idautils
import ida_auto
import ida_funcs
import ida_kernwin
import ida_loader
import ida_nalt
import ida_name
import ida_segment

OUT = Path(os.environ["STRG_IDA_OUT"])
WORK = Path(os.environ["STRG_IDA_WORK"])
OUT.mkdir(parents=True, exist_ok=True)
status_path = OUT / "inventory_run.json"
started = time.time()
status = {"status": "started", "started_unix": started}


def emit(**kw):
    status.update(kw)
    status_path.write_text(json.dumps(status, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")


try:
    emit(status="running", stage="waiting_for_auto_analysis")
    ida_kernwin.msg("STRGXI2 inventory: waiting for auto analysis\n")
    auto_result = ida_auto.auto_wait()
    status["auto_wait_result"] = bool(auto_result)
    status["stage"] = "inventory"
    emit(status="running", stage="inventory", auto_wait_result=bool(auto_result))
    image_base = idaapi.get_imagebase()
    input_path = ida_nalt.get_input_file_path()
    entry_ea = idc.get_inf_attr(idc.INF_START_EA)
    kernel_version = ida_kernwin.get_kernel_version()
    ida_version = str(getattr(idaapi, "IDA_VERSION", ""))
    hexrays_available = False
    hexrays_error = None
    try:
        import ida_hexrays
        hexrays_available = bool(ida_hexrays.init_hexrays_plugin())
    except Exception as exc:
        hexrays_error = f"{type(exc).__name__}: {exc}"

    segments = []
    for ea in idautils.Segments():
        seg = ida_segment.getseg(ea)
        if not seg:
            continue
        perm = int(seg.perm)
        segments.append({
            "name": ida_segment.get_segm_name(seg), "start_ea": int(seg.start_ea), "start_ea_hex": f"0x{int(seg.start_ea):08X}",
            "end_ea": int(seg.end_ea), "end_ea_hex": f"0x{int(seg.end_ea):08X}", "perm": perm,
            "perm_rwx": ("R" if perm & 4 else "-") + ("W" if perm & 2 else "-") + ("X" if perm & 1 else "-"),
        })
    (OUT / "segments.json").write_text(json.dumps({"image_base_hex": f"0x{image_base:08X}", "segments": segments}, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")

    entries = []
    for item in idautils.Entries():
        _, ordinal, ea, name = item
        f = ida_funcs.get_func(ea)
        entries.append({
            "ordinal": int(ordinal), "ea": int(ea), "ea_hex": f"0x{int(ea):08X}", "rva_hex": f"0x{int(ea) - image_base:08X}", "name": str(name),
            "ida_function_start_hex": f"0x{int(f.start_ea):08X}" if f else None,
            "at_function_start": bool(f and int(f.start_ea) == int(ea)),
        })
    (OUT / "ida_entries.json").write_text(json.dumps({"count": len(entries), "entries": entries}, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")

    columns = ["index", "start_ea_hex", "rva_hex", "name", "end_ea_exclusive_hex", "size_bytes", "flags_hex", "is_library", "is_thunk", "is_static", "instruction_count", "segment"]
    func_rows = []
    total_insns = 0
    lib_flags = int(getattr(ida_funcs, "FUNC_LIB", 0))
    thunk_flags = int(getattr(ida_funcs, "FUNC_THUNK", 0))
    static_flags = int(getattr(ida_funcs, "FUNC_STATIC", 0))
    for idx, ea in enumerate(idautils.Functions(), 1):
        f = ida_funcs.get_func(ea)
        if not f:
            continue
        name = ida_name.get_ea_name(ea, ida_name.GN_VISIBLE) or ""
        flags = int(f.flags)
        nins = 0
        for _ in idautils.FuncItems(ea):
            nins += 1
        total_insns += nins
        seg = ida_segment.getseg(ea)
        row = {
            "index": idx, "start_ea_hex": f"0x{int(f.start_ea):08X}", "rva_hex": f"0x{int(f.start_ea) - image_base:X}",
            "name": name, "end_ea_exclusive_hex": f"0x{int(f.end_ea):08X}", "size_bytes": int(f.end_ea) - int(f.start_ea),
            "flags_hex": f"0x{flags:X}", "is_library": bool(flags & lib_flags), "is_thunk": bool(flags & thunk_flags),
            "is_static": bool(flags & static_flags), "instruction_count": nins,
            "segment": ida_segment.get_segm_name(seg) if seg else "",
        }
        func_rows.append(row)
        if idx % 2000 == 0:
            emit(status="running", stage="inventory", functions_seen=len(func_rows))
    with (OUT / "functions.csv").open("w", encoding="utf-8", newline="") as fh:
        w = csv.DictWriter(fh, fieldnames=columns, lineterminator="\n")
        w.writeheader()
        w.writerows(func_rows)

    entry_func = ida_funcs.get_func(int(entry_ea))
    entry_obj = {
        "entry_ea_hex": f"0x{int(entry_ea):08X}", "entry_rva_hex": f"0x{int(entry_ea) - image_base:X}",
        "name": ida_name.get_ea_name(int(entry_ea), ida_name.GN_VISIBLE),
        "is_function_start": bool(entry_func and int(entry_func.start_ea) == int(entry_ea)),
        "function_start_hex": f"0x{int(entry_func.start_ea):08X}" if entry_func else None,
        "function_name": (ida_name.get_ea_name(int(entry_func.start_ea), ida_name.GN_VISIBLE) if entry_func else None),
        "function_size": (int(entry_func.end_ea) - int(entry_func.start_ea) if entry_func else None),
    }
    status.update({
        "status": "saving", "stage": "save_database", "ida_kernel_version": kernel_version, "idaapi_IDA_VERSION": ida_version,
        "input_path_seen_by_ida": input_path, "image_base_hex": f"0x{image_base:08X}", "entry": entry_obj,
        "hexrays_available": hexrays_available, "hexrays_error": hexrays_error,
        "segment_count": len(segments), "function_count": len(func_rows), "total_instruction_count_from_func_items": total_insns,
        "library_function_count": sum(r["is_library"] for r in func_rows), "thunk_function_count": sum(r["is_thunk"] for r in func_rows),
        "ida_entries_count": len(entries), "functions_with_nondefault_names": sum(not r["name"].startswith("sub_") for r in func_rows),
        "inventory_elapsed_sec": round(time.time() - started, 3),
    })
    emit()
    db_path = WORK / "STRGXI2.2018.i64"
    saved = ida_loader.save_database(str(db_path), 0)
    status["save_database_returned"] = bool(saved)
    status["save_database_path"] = str(db_path)
    status["db_exists_after_save"] = db_path.exists()
    status["db_size_after_save"] = db_path.stat().st_size if db_path.exists() else None
    status["status"] = "completed" if saved else "save_failed"
    status["stage"] = "done"
    status["finished_unix"] = time.time()
    status["elapsed_sec"] = round(time.time() - started, 3)
    emit()
    ida_kernwin.msg("STRGXI2 inventory: completed; functions=%d insns=%d hexrays=%s\n" % (len(func_rows), total_insns, hexrays_available))
except Exception as exc:
    status.update({"status": "error", "error": f"{type(exc).__name__}: {exc}", "traceback": traceback.format_exc(), "finished_unix": time.time()})
    emit()
    ida_kernwin.msg("STRGXI2 inventory ERROR: " + status["traceback"] + "\n")
finally:
    idc.qexit(0)
