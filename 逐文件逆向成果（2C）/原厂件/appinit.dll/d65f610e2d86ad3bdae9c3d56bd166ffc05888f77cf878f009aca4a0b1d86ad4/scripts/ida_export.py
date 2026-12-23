"""IDA Pro 9.5 / Hex-Rays 9.5.0.261026 headless export for appinit.dll x64.

Runs inside idat.exe -A on the verified byte copy only. The analyzed DLL is
never loaded by Windows or executed. Outputs annotation/pseudocode evidence,
not compilable source.
"""
from __future__ import annotations

import csv
import datetime as dt
import json
import os
import time
import traceback

import ida_auto
import ida_bytes
import ida_entry
import ida_funcs
import ida_hexrays
import ida_ida
import ida_idaapi
import ida_kernwin
import ida_lines
import ida_nalt
import ida_pro
import ida_segment
import ida_strlist

OUT = os.environ["APPINIT_EXPORT_DIR"]
PROGRESS = os.environ["APPINIT_PROGRESS_LOG"]
CFG = os.environ.get("APPINIT_DECOMPILE", "1") != "0"
MAX_DECOMP_SIZE = int(os.environ.get("APPINIT_DECOMP_MAX_SIZE", "0"))
STARTED = dt.datetime.now(dt.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")
BADADDR = ida_idaapi.BADADDR


def log(message: str) -> None:
    with open(PROGRESS, "a", encoding="utf-8", newline="\n") as f:
        f.write(f"{dt.datetime.now(dt.timezone.utc).strftime('%H:%M:%SZ')} {message}\n")


def write_json(path: str, obj) -> None:
    tmp = path + ".tmp"
    with open(tmp, "w", encoding="utf-8", newline="\n") as f:
        json.dump(obj, f, ensure_ascii=False, indent=2)
        f.write("\n")
    os.replace(tmp, path)


def line_text(sl) -> str:
    value = getattr(sl, "line", None)
    if value is None:
        value = str(sl)
    if isinstance(value, bytes):
        value = value.decode("utf-8", "backslashreplace")
    try:
        value = ida_lines.tag_remove(value)
    except Exception:
        pass
    return value


def main() -> None:
    open(PROGRESS, "w", encoding="utf-8").close()
    log("script_started")
    os.makedirs(OUT, exist_ok=True)
    waited = ida_auto.auto_wait()
    log(f"auto_wait={waited}")

    base = int(ida_nalt.get_imagebase())
    runtime = {
        "schema": "aspen-2c-ida-runtime/1.0",
        "tool": "IDA Professional 9.5, text-mode idat.exe, Hex-Rays decompiler plugin",
        "ida_version": ida_kernwin.get_kernel_version(),
        "hexrays_available": bool(ida_hexrays.init_hexrays_plugin()),
        "hexrays_version": ida_hexrays.get_hexrays_version() if ida_hexrays.init_hexrays_plugin() else None,
        "started_utc": STARTED,
        "imagebase": hex(base),
        "min_ea": hex(int(ida_ida.inf_get_min_ea())),
        "max_ea": hex(int(ida_ida.inf_get_max_ea())),
        "processor": ida_ida.inf_get_procname(),
        "bitness": int(ida_ida.inf_get_app_bitness()),
        "filetype_numeric": int(ida_ida.inf_get_filetype()),
        "input_path_seen_by_ida": ida_nalt.get_input_file_path(),
        "analysis_copy_sha256_expected": "d65f610e2d86ad3bdae9c3d56bd166ffc05888f77cf878f009aca4a0b1d86ad4",
        "decompile_enabled": CFG,
        "decompile_max_function_size_bytes": MAX_DECOMP_SIZE if MAX_DECOMP_SIZE else None,
        "status": "in_progress",
        "phases": {},
    }
    runtime_path = os.path.join(OUT, "ida_runtime.json")
    write_json(runtime_path, runtime)

    # ---------- segments ----------
    seg_rows = []
    for i in range(ida_segment.get_segm_qty()):
        s = ida_segment.getnseg(i)
        perm = int(s.perm)
        seg_rows.append({
            "index": i, "name": ida_segment.get_segm_name(s), "start_va": hex(int(s.start_ea)), "end_va_exclusive": hex(int(s.end_ea)),
            "size_bytes": int(s.end_ea - s.start_ea), "perm_numeric": perm,
            "perm_letters": ("R" if perm & 4 else "-") + ("W" if perm & 2 else "-") + ("X" if perm & 1 else "-"),
            "bitness": int(s.bitness), "segment_type": int(s.type),
        })
    with open(os.path.join(OUT, "ida_segments.csv"), "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=list(seg_rows[0].keys()), lineterminator="\n")
        w.writeheader()
        w.writerows(seg_rows)
    log(f"segments={len(seg_rows)}")

    # ---------- loader entry-point/export map ----------
    entry_rows = []
    for i in range(ida_entry.get_entry_qty()):
        ordinal = int(ida_entry.get_entry_ordinal(i))
        ea = int(ida_entry.get_entry(ordinal))
        func = ida_funcs.get_func(ea) if ea != BADADDR else None
        entry_rows.append({
            "index": i, "entry_ordinal": ordinal, "entry_name": ida_entry.get_entry_name(ordinal), "va": hex(ea), "rva": hex(ea - base) if ea >= base else "",
            "ida_function_start_va": hex(int(func.start_ea)) if func else "", "ida_function_name": ida_funcs.get_func_name(func.start_ea) if func else "",
        })
    with open(os.path.join(OUT, "ida_exports.csv"), "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=list(entry_rows[0].keys()), lineterminator="\n")
        w.writeheader()
        w.writerows(entry_rows)
    log(f"entries={len(entry_rows)}")

    # ---------- IDA static string list (in-memory, not decompiler-syntactic) ----------
    string_rows = []
    string_error = None
    try:
        ida_strlist.build_strlist()
        qty = int(ida_strlist.get_strlist_qty())
        log(f"strlist_qty={qty}")
        for i in range(qty):
            si = ida_strlist.string_info_t()
            if not ida_strlist.get_strlist_item(si, i):
                continue
            ea = int(si.ea)
            try:
                raw_content = ida_bytes.get_strlit_contents(ea, int(si.length), int(si.type))
                if raw_content is None:
                    content = ""
                    status = "none"
                else:
                    content = raw_content.decode("utf-8", "backslashreplace").replace("\t", "\\t").replace("\r", "\\r").replace("\n", "\\n")
                    status = "ok"
            except Exception as exc:
                content = ""
                status = f"{type(exc).__name__}: {exc}"
            seg = ida_segment.getseg(ea)
            string_rows.append({
                "index": i, "ea_va": hex(ea), "rva": hex(ea - base) if ea >= base else "", "segment": ida_segment.get_segm_name(seg) if seg else "",
                "length_bytes_including_terminator": int(si.length), "ida_strtype_numeric": int(si.type), "status": status, "content": content,
            })
    except Exception as exc:
        string_error = f"{type(exc).__name__}: {exc}"
        log("strlist_error=" + string_error)
    with open(os.path.join(OUT, "ida_strings.tsv"), "w", encoding="utf-8", newline="") as f:
        fields = ["index", "ea_va", "rva", "segment", "length_bytes_including_terminator", "ida_strtype_numeric", "status", "content"]
        w = csv.DictWriter(f, fieldnames=fields, delimiter="\t", lineterminator="\n")
        w.writeheader()
        w.writerows(string_rows)
    runtime["phases"]["segments"] = len(seg_rows)
    runtime["phases"]["entries"] = len(entry_rows)
    runtime["phases"]["strings"] = len(string_rows)
    runtime["string_list_error"] = string_error

    # ---------- function inventory ----------
    funcs = []
    for i in range(ida_funcs.get_func_qty()):
        ea = int(ida_funcs.get_func_ea_by_num(i))
        f = ida_funcs.get_func(ea)
        if f is None:
            continue
        flags = int(f.flags)
        funcs.append({
            "index": i, "start_ea": int(f.start_ea), "end_ea": int(f.end_ea), "name": ida_funcs.get_func_name(f.start_ea), "flags": flags,
            "is_thunk": bool(flags & ida_funcs.FUNC_THUNK), "is_library": bool(flags & ida_funcs.FUNC_LIB),
            "instruction_count": 0, "decompile_status": "pending" if CFG else "not_attempted_disabled",
            "decompile_line_count": "", "decompile_error": "",
        })
    funcs.sort(key=lambda x: x["start_ea"])
    for j, r in enumerate(funcs):
        r["index"] = j
    runtime["function_count"] = len(funcs)
    runtime["phases"]["functions_enumerated"] = len(funcs)
    log(f"functions={len(funcs)}")

    def write_functions(path: str) -> None:
        fields = ["index", "start_va", "start_rva", "start_rva_hex", "end_va", "end_rva_exclusive", "size_bytes", "name", "flags_hex", "is_thunk", "is_library", "disasm_instruction_count", "decompile_status", "decompile_line_count", "decompile_error"]
        tmp = path + ".tmp"
        with open(tmp, "w", encoding="utf-8", newline="") as fh:
            w = csv.DictWriter(fh, fieldnames=fields, lineterminator="\n")
            w.writeheader()
            for r in funcs:
                w.writerow({
                    "index": r["index"], "start_va": hex(r["start_ea"]), "start_rva": r["start_ea"] - base,
                    "start_rva_hex": hex(r["start_ea"] - base), "end_va": hex(r["end_ea"]), "end_rva_exclusive": r["end_ea"] - base,
                    "size_bytes": r["end_ea"] - r["start_ea"], "name": r["name"], "flags_hex": hex(r["flags"]),
                    "is_thunk": r["is_thunk"], "is_library": r["is_library"], "disasm_instruction_count": r["instruction_count"],
                    "decompile_status": r["decompile_status"], "decompile_line_count": r["decompile_line_count"], "decompile_error": r["decompile_error"],
                })
        os.replace(tmp, path)
    funcs_path = os.path.join(OUT, "ida_functions.csv")
    write_functions(funcs_path)
    write_json(runtime_path, runtime)

    # ---------- annotated disassembly by IDA function ----------
    total_instructions = 0
    failed_disasm = 0
    disasm_path = os.path.join(OUT, "ida_disassembly.asm")
    log("disassembly_started")
    with open(disasm_path, "w", encoding="utf-8", newline="\n", buffering=1024 * 1024) as f:
        f.write("; ============================================================================\n")
        f.write("; appinit.dll x64 (SHA-256 d65f610e2d86ad3bdae9c3d56bd166ffc05888f77cf878f009aca4a0b1d86ad4)\n")
        f.write("; IDA Professional 9.5 annotated disassembly, grouped by IDA function.\n")
        f.write("; Evidence / annotation output; not reconstructed compilable source.\n")
        f.write("; ============================================================================\n\n")
        for n, r in enumerate(funcs):
            ea0, end0 = r["start_ea"], r["end_ea"]
            f.write(f"; ---- [{n + 1}/{len(funcs)}] {r['name']} | VA {ea0:#x} | RVA {ea0 - base:#x} | {end0 - ea0} bytes ----\n")
            f.write(f"{r['name']}:\n")
            ea = ea0
            count = 0
            while ea < end0 and ea != BADADDR:
                try:
                    line = ida_lines.generate_disasm_line(ea, 0)
                    if line is None:
                        line = "<no disassembly line>"
                    else:
                        line = ida_lines.tag_remove(line)
                except Exception as exc:
                    line = f"<disassembly error {type(exc).__name__}: {exc}>"
                    failed_disasm += 1
                f.write(f"{ea:016X}  {line}\n")
                count += 1
                nxt = ida_bytes.next_head(ea, end0)
                if nxt is None or nxt <= ea or nxt == BADADDR:
                    if ea + 1 < end0:
                        f.write(f"; [iterator stopped with {end0 - (ea + 1)} bytes remaining]\n")
                    break
                ea = int(nxt)
            r["instruction_count"] = count
            total_instructions += count
            f.write("\n")
            if (n + 1) % 1000 == 0:
                log(f"disassembly_functions={n + 1} instructions={total_instructions}")
    runtime["phases"]["disassembly_functions"] = len(funcs)
    runtime["phases"]["disassembly_instructions"] = total_instructions
    runtime["phases"]["disassembly_line_errors"] = failed_disasm
    write_functions(funcs_path)
    write_json(runtime_path, runtime)
    log(f"disassembly_done instructions={total_instructions} errors={failed_disasm}")

    # ---------- Hex-Rays pseudocode ----------
    status_rows = []
    if CFG:
        pseudo_path = os.path.join(OUT, "ida_pseudocode.c")
        status_path = os.path.join(OUT, "ida_decompile_status.csv")
        status_fields = ["index", "start_va", "start_rva", "size_bytes", "name", "status", "line_count", "elapsed_seconds", "error_type", "error_message"]
        with open(pseudo_path, "w", encoding="utf-8", newline="\n", buffering=1024 * 1024) as pf, open(status_path, "w", encoding="utf-8", newline="") as sf:
            sw = csv.DictWriter(sf, fieldnames=status_fields, lineterminator="\n")
            sw.writeheader()
            pf.write("/* IDA Professional 9.5 / Hex-Rays 9.5.0.261026 pseudocode for appinit.dll x64. */\n")
            pf.write("/* Evidence/annotation only: declarations and types are IDA reconstructions, not a frozen compilable source package. */\n\n")
            log("decompile_started")
            ok = failed = skipped = 0
            for n, r in enumerate(funcs):
                t0 = time.time()
                size = r["end_ea"] - r["start_ea"]
                status, line_count, error_type, error_message = "ok", "", "", ""
                if MAX_DECOMP_SIZE and size > MAX_DECOMP_SIZE:
                    status = "skipped_size_threshold"
                    error_type = "SizeThreshold"
                    error_message = f"function size {size} exceeds configured maximum {MAX_DECOMP_SIZE}"
                    skipped += 1
                else:
                    try:
                        cf = ida_hexrays.decompile(r["start_ea"])
                        if cf is None:
                            status = "failed"
                            error_type = "DecompileReturnedNone"
                            error_message = "Hex-Rays returned no cfunc"
                            failed += 1
                        else:
                            lines = [line_text(sl) for sl in cf.get_pseudocode()]
                            line_count = len(lines)
                            pf.write(f"/* ==== [{n + 1}/{len(funcs)}] {r['name']} | VA {r['start_ea']:#x} | RVA {r['start_ea'] - base:#x} | {size} bytes ==== */\n")
                            pf.write("\n".join(lines))
                            pf.write("\n\n")
                            ok += 1
                    except Exception as exc:
                        status = "failed"
                        error_type = type(exc).__name__
                        error_message = str(exc).replace("\r", " ").replace("\n", " ")[:1200]
                        failed += 1
                        pf.write(f"/* ==== [{n + 1}/{len(funcs)}] {r['name']} | VA {r['start_ea']:#x} | RVA {r['start_ea'] - base:#x} | {size} bytes ==== */\n")
                        pf.write(f"/* DECOMPILATION_FAILED: {error_type}: {error_message} */\n\n")
                elapsed = round(time.time() - t0, 4)
                r["decompile_status"] = status
                r["decompile_line_count"] = line_count
                r["decompile_error"] = (error_type + ": " + error_message)[:1000] if status != "ok" else ""
                row = {"index": r["index"], "start_va": hex(r["start_ea"]), "start_rva": hex(r["start_ea"] - base), "size_bytes": size, "name": r["name"], "status": status, "line_count": line_count, "elapsed_seconds": elapsed, "error_type": error_type, "error_message": error_message}
                status_rows.append(row)
                sw.writerow(row)
                if status != "ok" or elapsed > 5.0:
                    sf.flush()
                if (n + 1) % 100 == 0:
                    sf.flush()
                    pf.flush()
                    log(f"decompile_progress={n + 1}/{len(funcs)} ok={ok} failed={failed} skipped={skipped} last_va={r['start_ea']:#x} last_seconds={elapsed}")
                    runtime["phases"].update({"decompile_attempted": n + 1, "decompile_ok": ok, "decompile_failed": failed, "decompile_skipped": skipped})
                    write_json(runtime_path, runtime)
            runtime["phases"].update({"decompile_attempted": len(funcs), "decompile_ok": ok, "decompile_failed": failed, "decompile_skipped": skipped})
            runtime["decompile"] = {"ok": ok, "failed": failed, "skipped": skipped}
            log(f"decompile_done ok={ok} failed={failed} skipped={skipped}")
        write_functions(funcs_path)
    else:
        runtime["decompile"] = {"ok": 0, "failed": 0, "skipped": len(funcs), "note": "disabled by APPINIT_DECOMPILE=0"}

    runtime["status"] = "completed"
    runtime["finished_utc"] = dt.datetime.now(dt.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")
    write_json(runtime_path, runtime)
    log("completed")


try:
    main()
except Exception:
    err = traceback.format_exc()
    try:
        log("FATAL\n" + err)
        runtime_failure_path = os.path.join(OUT, "ida_runtime.json")
        try:
            with open(runtime_failure_path, "r", encoding="utf-8") as f:
                rt = json.load(f)
        except Exception:
            rt = {}
        rt["status"] = "failed"
        rt["fatal_error"] = err[-8000:]
        write_json(runtime_failure_path, rt)
    except Exception:
        pass
finally:
    ida_pro.qexit(0)
