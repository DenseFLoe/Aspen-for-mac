# IDAPython (IDA Professional 9.5): textual disassembly for exports+entry and all functions.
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
import ida_lines
import ida_name

OUT = Path(os.environ["STRG_IDA_OUT"])
D = OUT / "disassembly"
D.mkdir(parents=True, exist_ok=True)
status_path = OUT / "disasm_run.json"
state = {"status": "started", "started_unix": time.time()}


def emit(**kw):
    state.update(kw)
    status_path.write_text(json.dumps(state, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")


def dis_line(ea):
    try:
        return ida_lines.tag_remove(idc.generate_disasm_line(ea, 0) or "")
    except Exception:
        return idc.GetDisasm(ea) if hasattr(idc, "GetDisasm") else ""


try:
    emit(status="running", stage="wait_for_database")
    ida_auto.auto_wait()
    image_base = idaapi.get_imagebase()
    functions = {int(f.start_ea): f for f in (ida_funcs.get_func(e) for e in idautils.Functions()) if f}
    entries = [(int(item[1]), int(item[2]), str(item[3])) for item in idautils.Entries()]

    def containing(ea):
        f = ida_funcs.get_func(ea)
        return int(f.start_ea) if f else None

    priority = []
    for ordinal, ea, name in entries:
        s = containing(ea)
        if s is not None and s not in [x[2] for x in priority]:
            priority.append((ordinal, name, s))
    entry_ea = int(idc.get_inf_attr(idc.INF_START_EA))
    es = containing(entry_ea)
    if es is not None and es not in [x[2] for x in priority]:
        priority.append((0, "ENTRY_" + (ida_name.get_ea_name(es, ida_name.GN_VISIBLE) or "entry"), es))

    def write_func(fh, start, extra=""):
        f = functions[start]
        name = ida_name.get_ea_name(start, ida_name.GN_VISIBLE) or f"sub_{start:X}"
        fh.write(f"; ===== FUNCTION ea=0x{start:08X} rva=0x{start-image_base:X} name={name} size={int(f.end_ea)-start} {extra}=====\n")
        n = 0
        for item in idautils.FuncItems(start):
            line = dis_line(item).strip()
            fh.write(f"{item:08X}  {line}\n")
            n += 1
        fh.write(f"; ===== END ea=0x{start:08X} name={name} instructions={n} =====\n\n")
        return n

    count = 0
    with (D / "exports-and-entry.asm").open("w", encoding="utf-8", newline="\n") as fh:
        fh.write("; IDA Professional 9.5 disassembly - exported functions and entry-point function\n; x86 PE32; addresses are virtual addresses (image base 0x%08X)\n\n" % image_base)
        for ordinal, label, start in priority:
            count += write_func(fh, start, f"export_ordinal={ordinal} label={label} ")
    emit(status="running", stage="all_functions", priority_functions=len(priority), priority_instruction_lines=count)
    total_lines = 0
    with (D / "all-functions.asm").open("w", encoding="utf-8", newline="\n") as fh:
        fh.write("; IDA Professional 9.5 disassembly - all recognized function chunks\n; x86 PE32; addresses are virtual addresses (image base 0x%08X)\n\n" % image_base)
        for i, start in enumerate(sorted(functions), 1):
            total_lines += write_func(fh, start)
            if i % 1000 == 0:
                emit(status="running", stage="all_functions", functions_written=i, total_functions=len(functions), instruction_lines=total_lines)
    state.update({"status": "completed", "stage": "done", "function_count": len(functions), "priority_functions": len(priority), "total_instruction_lines": total_lines, "finished_unix": time.time()})
    state["elapsed_sec"] = round(state["finished_unix"] - state["started_unix"], 3)
    emit()
except Exception as exc:
    state.update({"status": "error", "error": f"{type(exc).__name__}: {exc}", "traceback": traceback.format_exc(), "finished_unix": time.time()})
    emit()
finally:
    try:
        idc.qexit(0)
    except Exception:
        pass
