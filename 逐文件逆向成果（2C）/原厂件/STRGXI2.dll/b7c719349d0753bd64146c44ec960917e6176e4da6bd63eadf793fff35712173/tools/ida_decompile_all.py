# IDAPython (IDA Professional 9.5 / Hex-Rays): pseudocode for exports+entry first, then all non-library functions.
import csv
import json
import os
import re
import time
import traceback
from pathlib import Path

import idaapi
import idc
import idautils
import ida_auto
import ida_funcs
import ida_hexrays
import ida_kernwin
import ida_name
import ida_segment

OUT = Path(os.environ["STRG_IDA_OUT"])
WORK = Path(os.environ["STRG_IDA_WORK"])
PDIR = OUT / "pseudocode"
PDIR.mkdir(parents=True, exist_ok=True)
(PDIR / "exports").mkdir(exist_ok=True)
status_path = OUT / "decompile_run.json"
state = {"status": "started", "started_unix": time.time()}


def emit(**kw):
    state.update(kw)
    tmp = status_path.with_suffix(".json.tmp")
    tmp.write_text(json.dumps(state, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    tmp.replace(status_path)


def safe_name(name):
    s = re.sub(r"[^A-Za-z0-9_.-]+", "_", name or "unnamed")
    return s[:90]


def clean_hex(ea):
    return f"0x{int(ea):08X}"


try:
    emit(status="running", stage="waiting_for_database")
    auto_result = ida_auto.auto_wait()
    image_base = idaapi.get_imagebase()
    version = ida_kernwin.get_kernel_version()
    initialized = bool(ida_hexrays.init_hexrays_plugin())
    if not initialized:
        raise RuntimeError("Hex-Rays plugin initialization returned false")
    entry_ea = int(idc.get_inf_attr(idc.INF_START_EA))
    functions = {int(ea): ida_funcs.get_func(ea) for ea in idautils.Functions()}
    functions = {k: v for k, v in functions.items() if v}
    raw_entries = [(int(item[1]), int(item[2]), str(item[3])) for item in idautils.Entries()]

    def containing_start(ea):
        f = ida_funcs.get_func(ea)
        return int(f.start_ea) if f else None

    priority = []  # (ordinal, label, start_ea)
    for ordinal, ea, name in raw_entries:
        start = containing_start(ea)
        if start is not None:
            priority.append((ordinal, name, start))
    entry_func = ida_funcs.get_func(entry_ea)
    entry_start = int(entry_func.start_ea) if entry_func else None
    if entry_start is not None:
        priority.append((0, "ENTRY_" + (ida_name.get_ea_name(entry_start, ida_name.GN_VISIBLE) or "entry"), entry_start))
    # Keep first occurrence per decompilation target; export aliases are rare but possible.
    seen_targets = set()
    priority_unique = []
    for ordinal, label, start in priority:
        if start not in seen_targets:
            seen_targets.add(start)
            priority_unique.append((ordinal, label, start))
    emit(
        status="running", stage="priority_functions", ida_kernel_version=version, auto_wait_result=bool(auto_result),
        function_count=len(functions), export_count=len(raw_entries), priority_targets=len(priority_unique),
        entry_ea_hex=clean_hex(entry_ea), entry_function_start_hex=clean_hex(entry_start) if entry_start is not None else None,
        entry_function_name=ida_name.get_ea_name(entry_start, ida_name.GN_VISIBLE) if entry_start is not None else None,
    )

    cache = {}

    def decompile_one(start):
        f = functions.get(start) or ida_funcs.get_func(start)
        name = ida_name.get_ea_name(start, ida_name.GN_VISIBLE) or f"sub_{start:X}"
        started = time.time()
        try:
            cf = ida_hexrays.decompile(start)
            elapsed = time.time() - started
            if cf is None:
                return {"ok": False, "text": None, "error": "Hex-Rays decompile returned None", "seconds": elapsed, "name": name}
            text = str(cf)
            return {"ok": True, "text": text, "error": None, "seconds": elapsed, "name": name}
        except Exception as exc:
            return {"ok": False, "text": None, "error": f"{type(exc).__name__}: {exc}", "seconds": time.time() - started, "name": name}

    p_cols = ["group", "export_ordinal", "label", "start_ea_hex", "rva_hex", "name", "instruction_count", "status", "line_start", "line_end", "seconds", "error"]
    p_index = (PDIR / "priority_index.csv").open("w", encoding="utf-8", newline="")
    p_csv = csv.DictWriter(p_index, fieldnames=p_cols, lineterminator="\n")
    p_csv.writeheader()
    p_out = (PDIR / "priority-exports-and-entry.c").open("w", encoding="utf-8", newline="\n")
    p_out.write("/* IDA Professional 9.5 / Hex-Rays 9.5 pseudocode\n"
                " * Target: archived AspenTech STRGXI2.dll x86 2018.11.1.508 (SHA-256 b7c71934...12173)\n"
                " * Static output only; symbols/names are IDA-generated or from the PE export table.\n"
                " */\n\n")
    p_line = 6  # first function header begins on line 6 (five-line comment banner plus blank line)
    for ordinal, label, start in priority_unique:
        res = cache.get(start) or decompile_one(start)
        cache[start] = res
        f = functions[start]
        name = res["name"]
        nins = sum(1 for _ in idautils.FuncItems(start))
        begin_line = p_line
        header = f"/* ===== BEGIN export_ordinal={ordinal} label={label} ea=0x{start:08X} rva=0x{start-image_base:X} name={name} ===== */\n"
        p_out.write(header)
        p_line += header.count("\n")
        if res["ok"]:
            body = res["text"]
            if not body.endswith("\n"):
                body += "\n"
            p_out.write(body)
            p_line += body.count("\n")
        else:
            errline = f"/* DECOMPILATION FAILED: {res['error']} */\n"
            p_out.write(errline)
            p_line += errline.count("\n")
        footer = f"/* ===== END export_ordinal={ordinal} label={label} ea=0x{start:08X} name={name} ===== */\n\n"
        p_out.write(footer)
        p_line += footer.count("\n")
        # After writing the footer (two newlines), p_line points one line past
        # the trailing blank; the END marker itself is two lines before it.
        end_line = p_line - 2
        p_out.flush()
        row = {
            "group": "priority", "export_ordinal": ordinal, "label": label, "start_ea_hex": clean_hex(start),
            "rva_hex": f"0x{start-image_base:X}", "name": name, "instruction_count": nins,
            "status": "ok" if res["ok"] else "failed", "line_start": begin_line, "line_end": end_line,
            "seconds": f"{res['seconds']:.4f}", "error": res["error"] or "",
        }
        p_csv.writerow(row)
        p_index.flush()
        # Individual file for convenient lookup of every export and the entry thunk.
        prefix = f"ordinal_{ordinal:02d}_" if ordinal else "entry_"
        ppath = PDIR / "exports" / f"{prefix}{safe_name(label)}.c"
        ppath.write_text(f"/* {label} @ 0x{start:08X} (RVA 0x{start-image_base:X}); {name}; IDA Hex-Rays 9.5 */\n" + (res["text"] if res["ok"] else f"/* FAILED: {res['error']} */\n"), encoding="utf-8")
        emit(status="running", stage="priority_functions", priority_done=len([k for k in cache if k in seen_targets]), priority_targets=len(priority_unique), priority_ok=sum(v["ok"] for k, v in cache.items() if k in seen_targets))
    p_out.close()
    p_index.close()
    priority_ok = sum(v["ok"] for k, v in cache.items() if k in seen_targets)
    emit(status="running", stage="all_functions", priority_done=len(cache), priority_ok=priority_ok, priority_targets=len(priority_unique))

    # Read instruction counts from the independently saved function inventory.
    counts = {}
    with (OUT / "functions.csv").open(encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            counts[int(r["start_ea_hex"], 16)] = int(r["instruction_count"])
    all_starts = list(functions.keys())
    priority_starts = [s for _, _, s in priority_unique]
    ordered = priority_starts + sorted(s for s in all_starts if s not in set(priority_starts))
    lib_flag = int(getattr(ida_funcs, "FUNC_LIB", 0))
    total = len(ordered)
    cols = ["group", "start_ea_hex", "rva_hex", "name", "size_bytes", "instruction_count", "function_flags_hex", "status", "line_start", "line_end", "seconds", "error"]
    idx_file = (PDIR / "decompile_index.csv").open("w", encoding="utf-8", newline="")
    idx = csv.DictWriter(idx_file, fieldnames=cols, lineterminator="\n")
    idx.writeheader()
    idx_file.flush()
    out_file = (PDIR / "all-functions.c").open("w", encoding="utf-8", newline="\n")
    out_file.write("/* IDA Professional 9.5 / Hex-Rays 9.5 pseudocode - all attempted non-library, non-trivial functions\n"
                   " * Exported functions and the entry-point function are attempted first and always included.\n"
                   " * Target SHA-256: b7c719349d0753bd64146c44ec960917e6176e4da6bd63eadf793fff35712173\n"
                   " * Static output only. Failed/skipped functions remain in decompile_index.csv.\n"
                   " */\n\n")
    line_no = 7  # first function header begins on line 7 (six-line comment banner plus blank line)
    counters = {"ok": 0, "failed": 0, "skipped_library": 0, "skipped_trivial": 0}
    attempt_started = time.time()
    for ni, start in enumerate(ordered, 1):
        f = functions[start]
        name = ida_name.get_ea_name(start, ida_name.GN_VISIBLE) or f"sub_{start:X}"
        flags = int(f.flags)
        nins = counts.get(start, sum(1 for _ in idautils.FuncItems(start)))
        is_priority = start in seen_targets
        status = None
        error = ""
        line_start = ""
        line_end = ""
        secs = 0.0
        if not is_priority and flags & lib_flag:
            status = "skipped_library"
        elif not is_priority and nins <= 1:
            status = "skipped_trivial"
        else:
            res = cache.get(start) or decompile_one(start)
            if start not in cache:
                cache[start] = res
            if res["ok"]:
                status = "ok"
                line_start = line_no
                header = f"/* ===== FUNCTION ea=0x{start:08X} rva=0x{start-image_base:X} name={name} size={int(f.end_ea)-start} instructions={nins} ===== */\n"
                out_file.write(header)
                line_no += header.count("\n")
                body = res["text"]
                if not body.endswith("\n"):
                    body += "\n"
                out_file.write(body)
                line_no += body.count("\n")
                footer = f"/* ===== END ea=0x{start:08X} name={name} ===== */\n\n"
                out_file.write(footer)
                line_no += footer.count("\n")
                # line_no now points one past the trailing blank line; the END
                # marker itself is the line before that blank.
                line_end = line_no - 2
                out_file.flush()
            else:
                status = "failed"
                error = res["error"] or "unknown"
            secs = res["seconds"]
        counters[status] += 1
        idx.writerow({
            "group": "priority" if is_priority else "all", "start_ea_hex": clean_hex(start), "rva_hex": f"0x{start-image_base:X}",
            "name": name, "size_bytes": int(f.end_ea) - start, "instruction_count": nins, "function_flags_hex": f"0x{flags:X}",
            "status": status, "line_start": line_start, "line_end": line_end, "seconds": f"{secs:.4f}", "error": error.replace("\n", " ")[:800],
        })
        if ni % 10 == 0 or ni == total:
            idx_file.flush()
            elapsed = time.time() - attempt_started
            rate = ni / elapsed if elapsed > 0 else 0
            state.update({
                "status": "running", "stage": "all_functions", "total_functions": total, "done": ni,
                "ok": counters["ok"], "failed": counters["failed"], "skipped_library": counters["skipped_library"],
                "skipped_trivial": counters["skipped_trivial"], "current_name": name, "current_rva_hex": f"0x{start-image_base:X}",
                "elapsed_sec": round(elapsed, 3), "functions_per_sec": round(rate, 3),
                "eta_seconds": round((total - ni) / rate, 1) if rate > 0 else None,
            })
            emit()
            if ni % 100 == 0:
                ida_kernwin.msg("STRGXI2 decompile: %d/%d ok=%d failed=%d skipped=%d\n" % (ni, total, counters["ok"], counters["failed"], counters["skipped_library"] + counters["skipped_trivial"]))
    out_file.close()
    idx_file.close()
    finished = time.time()
    state.update({
        "status": "completed", "stage": "done", "total_functions": total, "done": total, "ok": counters["ok"], "failed": counters["failed"],
        "skipped_library": counters["skipped_library"], "skipped_trivial": counters["skipped_trivial"],
        "priority_targets": len(priority_unique), "priority_ok": priority_ok,
        "all_c_lines": line_no - 1, "finished_unix": finished, "elapsed_sec": round(finished - state["started_unix"], 3),
    })
    for k in ("current_name", "current_rva_hex", "eta_seconds"):
        state.pop(k, None)
    emit()
    ida_kernwin.msg("STRGXI2 decompile COMPLETED: total=%d ok=%d failed=%d skipped=%d\n" % (total, counters["ok"], counters["failed"], counters["skipped_library"] + counters["skipped_trivial"]))
except Exception as exc:
    state.update({"status": "error", "error": f"{type(exc).__name__}: {exc}", "traceback": traceback.format_exc(), "finished_unix": time.time()})
    emit()
    ida_kernwin.msg("STRGXI2 decompile ERROR: " + state["traceback"] + "\n")
finally:
    try:
        idc.qexit(0)
    except Exception:
        pass
