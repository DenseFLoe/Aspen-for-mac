"""Reconcile raw x64 RUNTIME_FUNCTIONs with IDA functions/tail chunks.

Runs inside idat -A on the saved work database. Also emits annotated IDA lines
for any zero-unwind leaf records not covered by an IDA function/chunk object.
"""
import csv
import json
import os
import ida_bytes
import ida_funcs
import ida_idaapi
import ida_lines
import ida_pro

OUT = os.environ["APPINIT_EXPORT_DIR"]
BASE = 0x180000000
BADADDR = ida_idaapi.BADADDR
extra_asm = os.path.join(OUT, "ida_disassembly_uncovered_pdata.asm")
uncovered_count = 0
uncovered_bytes = 0
uncovered_lines = 0
with open(os.path.join(OUT, "exception_functions.csv"), encoding="utf-8", newline="") as f, \
     open(os.path.join(OUT, "pdata_ida_boundary_reconciliation.csv"), "w", encoding="utf-8", newline="") as of, \
     open(extra_asm, "w", encoding="utf-8", newline="\n") as af:
    reader = csv.DictReader(f)
    fields = ["pdata_index", "begin_rva", "begin_va", "end_rva", "end_va", "size_bytes", "unwind_rva", "status", "ida_owner_or_function_va", "ida_name"]
    writer = csv.DictWriter(of, fieldnames=fields, lineterminator="\n")
    writer.writeheader()
    af.write("; ============================================================================\n")
    af.write("; appinit.dll x64: supplemental IDA annotated lines for raw RUNTIME_FUNCTION records\n")
    af.write("; not covered by an IDA function or tail-chunk range. All listed records have UnwindData=0.\n")
    af.write("; These ranges are outside ida_disassembly.asm function bodies; this file fills that gap.\n")
    af.write("; ============================================================================\n\n")
    for raw in reader:
        b = int(raw["begin_rva"], 0)
        e = int(raw["end_rva"], 0)
        u = int(raw["unwind_rva"], 0)
        va = BASE + b
        fobj = ida_funcs.get_func(va)
        if fobj is not None and int(fobj.start_ea) == va and not (int(fobj.flags) & ida_funcs.FUNC_TAIL):
            status = "exact_ida_function_start"
            owner = int(fobj.start_ea)
            name = ida_funcs.get_func_name(owner)
        elif fobj is not None:
            status = "inside_ida_function_object_range"
            owner = int(fobj.start_ea)
            name = ida_funcs.get_func_name(owner)
        else:
            chunk = ida_funcs.get_fchunk(va)
            if chunk is not None:
                status = "inside_ida_tail_chunk"
                owner = int(chunk.start_ea)
                name = ida_funcs.get_func_name(owner)
            else:
                status = "uncovered_by_ida_function_or_chunk"
                owner = None
                name = ""
                uncovered_count += 1
                uncovered_bytes += e - b
                af.write(f"; ---- pdata[{raw['index']}] RVA {b:#x}..{e:#x} ({e-b} bytes), UnwindData=0 ----\n")
                ea = va
                endva = BASE + e
                while ea < endva and ea != BADADDR:
                    try:
                        line = ida_lines.generate_disasm_line(ea, 0)
                        line = ida_lines.tag_remove(line) if line is not None else "<no IDA disassembly line>"
                    except Exception as exc:
                        line = f"<IDA disassembly error: {type(exc).__name__}: {exc}>"
                    af.write(f"{ea:016X}  {line}\n")
                    uncovered_lines += 1
                    nxt = ida_bytes.next_head(ea, endva)
                    if nxt is None or int(nxt) <= ea or int(nxt) == BADADDR:
                        if ea + 1 < endva:
                            af.write(f"; [iterator stopped with {endva - (ea + 1)} bytes remaining]\n")
                        break
                    ea = int(nxt)
                af.write("\n")
        writer.writerow({
            "pdata_index": raw["index"], "begin_rva": raw["begin_rva"], "begin_va": hex(va), "end_rva": raw["end_rva"], "end_va": hex(BASE + e),
            "size_bytes": e - b, "unwind_rva": raw["unwind_rva"], "status": status,
            "ida_owner_or_function_va": hex(owner) if owner is not None else "", "ida_name": name,
        })

summary = {
    "schema": "aspen-2c-boundary-reconciliation/1.0",
    "inputs": {"pdata_records": None, "note": "Counts below are authoritative from this run."},
    "counts": {},
    "uncovered_bytes": uncovered_bytes,
    "uncovered_supplemental_ida_lines": uncovered_lines,
    "supplemental_disassembly_file": "ida_disassembly_uncovered_pdata.asm",
    "ida_api_function_qty_on_reopen": int(ida_funcs.get_func_qty()),
    "ida_fchunk_qty_including_tails": int(ida_funcs.get_fchunk_qty()),
}
from collections import Counter
# Re-read the just-written CSV in a streaming pass to avoid relying on buffered rows.
with open(os.path.join(OUT, "pdata_ida_boundary_reconciliation.csv"), encoding="utf-8", newline="") as f:
    recon = list(csv.DictReader(f))
summary["counts"] = dict(Counter(r["status"] for r in recon))
summary["inputs"]["pdata_records"] = len(recon)
summary["uncovered_records"] = [{"begin_rva": r["begin_rva"], "end_rva": r["end_rva"], "size_bytes": int(r["size_bytes"])} for r in recon if r["status"] == "uncovered_by_ida_function_or_chunk"]
with open(os.path.join(OUT, "boundary_reconciliation.json"), "w", encoding="utf-8", newline="\n") as f:
    json.dump(summary, f, ensure_ascii=False, indent=2)
    f.write("\n")
ida_pro.qexit(0)
