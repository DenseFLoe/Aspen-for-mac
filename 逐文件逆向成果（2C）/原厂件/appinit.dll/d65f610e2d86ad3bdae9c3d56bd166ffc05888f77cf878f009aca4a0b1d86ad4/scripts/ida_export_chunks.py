"""Reopen the saved work IDA database read-only and export all function chunks."""
import csv
import ida_funcs
import ida_pro
import os

OUT = os.environ["APPINIT_EXPORT_DIR"]
path = os.path.join(OUT, "ida_chunks.csv")
rows = []
qty = ida_funcs.get_fchunk_qty()
for n in range(qty):
    ea = int(ida_funcs.get_fchunk_ea_by_num(n))
    fc = ida_funcs.get_fchunk(ea)
    if fc is None:
        continue
    flags = int(fc.flags)
    owner = ida_funcs.get_func(ea)
    rows.append({
        "index": n, "start_va": hex(int(fc.start_ea)), "end_va_exclusive": hex(int(fc.end_ea)),
        "size_bytes": int(fc.end_ea - fc.start_ea), "flags_hex": hex(flags),
        "is_function_entry": not bool(flags & ida_funcs.FUNC_TAIL), "is_tail_chunk": bool(flags & ida_funcs.FUNC_TAIL),
        "owner_start_va": hex(int(owner.start_ea)) if owner is not None else "",
        "owner_name": ida_funcs.get_func_name(owner.start_ea) if owner is not None else "",
        "name_at_chunk_ea": ida_funcs.get_func_name(ea),
    })
rows.sort(key=lambda r: int(r["start_va"], 16))
with open(path, "w", encoding="utf-8", newline="") as f:
    w = csv.DictWriter(f, fieldnames=list(rows[0].keys()), lineterminator="\n")
    w.writeheader()
    w.writerows(rows)
with open(os.path.join(os.path.dirname(os.environ["APPINIT_PROGRESS_LOG"]), "ida_chunks_export.log"), "w", encoding="utf-8") as f:
    f.write(f"fchunk_qty={qty} rows={len(rows)} tail_chunks={sum(1 for r in rows if r['is_tail_chunk'])}\n")
ida_pro.qexit(0)
