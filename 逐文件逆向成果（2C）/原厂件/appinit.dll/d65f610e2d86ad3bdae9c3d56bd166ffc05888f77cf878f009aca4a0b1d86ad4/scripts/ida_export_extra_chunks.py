"""Export IDA chunks seen after reopening the saved database that were absent from the first-pass function CSV."""
import bisect
import csv
import json
import os
import ida_bytes
import ida_funcs
import ida_idaapi
import ida_lines
import ida_pro

OUT = os.environ["APPINIT_EXPORT_DIR"]
funcs = list(csv.DictReader(open(os.path.join(OUT, "ida_functions.csv"), encoding="utf-8", newline="")))
ranges = sorted((int(r["start_va"], 16), int(r["end_va"], 16), r["name"]) for r in funcs)
starts = [r[0] for r in ranges]
rows = []
lines_total = 0
with open(os.path.join(OUT, "ida_disassembly_extra_chunks.asm"), "w", encoding="utf-8", newline="\n") as af:
    af.write("; ============================================================================\n")
    af.write("; appinit.dll x64: IDA annotated lines for fchunk ranges seen after reopening the saved DB\n")
    af.write("; that are not wholly contained in a first-pass ida_functions.csv range.\n")
    af.write("; ============================================================================\n\n")
    for n in range(ida_funcs.get_fchunk_qty()):
        ea = int(ida_funcs.get_fchunk_ea_by_num(n))
        fc = ida_funcs.get_fchunk(ea)
        if fc is None:
            continue
        a, b = int(fc.start_ea), int(fc.end_ea)
        flags = int(fc.flags)
        k = bisect.bisect_right(starts, a) - 1
        covered = k >= 0 and ranges[k][0] <= a and b <= ranges[k][1]
        owner = ida_funcs.get_func(a)
        row = {
            "fchunk_index": n, "start_va": hex(a), "end_va_exclusive": hex(b), "size_bytes": b - a, "flags_hex": hex(flags),
            "is_tail_chunk": bool(flags & ida_funcs.FUNC_TAIL), "in_first_pass_range": covered,
            "first_pass_owner": ranges[k][2] if covered else "", "owner_start_va": hex(int(owner.start_ea)) if owner is not None else "",
            "name": ida_funcs.get_func_name(owner.start_ea) if owner is not None else ida_funcs.get_func_name(a),
        }
        if not covered:
            row["additional_ida_lines"] = 0
            af.write(f"; ---- chunk[{n}] {row['name']} VA {a:#x}..{b:#x} {b-a} bytes flags {flags:#x} tail={row['is_tail_chunk']} ----\n")
            cur = a
            while cur < b and cur != ida_idaapi.BADADDR:
                try:
                    line = ida_lines.generate_disasm_line(cur, 0)
                    line = ida_lines.tag_remove(line) if line is not None else "<no IDA disassembly line>"
                except Exception as exc:
                    line = f"<IDA disassembly error: {type(exc).__name__}: {exc}>"
                af.write(f"{cur:016X}  {line}\n")
                row["additional_ida_lines"] += 1
                lines_total += 1
                nxt = ida_bytes.next_head(cur, b)
                if nxt is None or int(nxt) <= cur or int(nxt) == ida_idaapi.BADADDR:
                    if cur + 1 < b:
                        af.write(f"; [iterator stopped with {b - (cur + 1)} bytes remaining]\n")
                    break
                cur = int(nxt)
            af.write("\n")
        rows.append(row)
with open(os.path.join(OUT, "ida_extra_chunks.csv"), "w", encoding="utf-8", newline="") as f:
    fields = ["fchunk_index", "start_va", "end_va_exclusive", "size_bytes", "flags_hex", "is_tail_chunk", "in_first_pass_range", "first_pass_owner", "owner_start_va", "name", "additional_ida_lines"]
    w = csv.DictWriter(f, fieldnames=fields, lineterminator="\n")
    w.writeheader()
    w.writerows(rows)
summary = {
    "schema": "aspen-2c-extra-chunks/1.0",
    "note": "The saved work DB was reopened after the first exported snapshot. IDA then enumerated more functions/chunks; all fchunk ranges are recorded here against the first-pass CSV ranges.",
    "first_pass_ida_function_count": len(funcs),
    "reopened_fchunk_total": len(rows),
    "reopened_tail_chunks": sum(1 for r in rows if r["is_tail_chunk"]),
    "fchunks_inside_first_pass_ranges": sum(1 for r in rows if r["in_first_pass_range"]),
    "fchunks_outside_first_pass_ranges": sum(1 for r in rows if not r["in_first_pass_range"]),
    "outside_non_tail": sum(1 for r in rows if not r["in_first_pass_range"] and not r["is_tail_chunk"]),
    "outside_tail": sum(1 for r in rows if not r["in_first_pass_range"] and r["is_tail_chunk"]),
    "additional_ida_lines": lines_total,
    "additional_disassembly": "ida_disassembly_extra_chunks.asm",
}
with open(os.path.join(OUT, "extra_chunks_summary.json"), "w", encoding="utf-8", newline="\n") as f:
    json.dump(summary, f, ensure_ascii=False, indent=2)
    f.write("\n")
with open(os.path.join(os.path.dirname(os.environ.get("APPINIT_PROGRESS_LOG", OUT)), "ida_extra_chunks_export.log"), "w", encoding="utf-8") as f:
    f.write(json.dumps(summary, ensure_ascii=False))
ida_pro.qexit(0)
