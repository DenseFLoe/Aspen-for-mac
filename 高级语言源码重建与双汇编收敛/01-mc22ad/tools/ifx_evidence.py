"""Supplement only. run.py deliberately rejects code with relocations."""
import sys
from run import BASE, dump, write, parse, view, baseline, distance
from pathlib import Path
from difflib import unified_diff

dst, path = map(Path,sys.argv[1:])
coff = parse(path.read_bytes())
text = next(s["bytes"] for s in coff["secs"] if s["name"]==".text")
assert len(coff["rels"][".text"]) == 2
for section in coff["secs"]:
    section.pop("bytes")
dump(dst/"coff.json",coff)
a = baseline()[0]
la,ia = view(a)
lb,ib = view(text)
write(dst/"B.txt","\n".join(lb)+"\n")
write(dst/"AB.diff","".join(row+"\n" for row in unified_diff(la,lb,"A","B",lineterm="")))
dump(dst/"diagnostic.json",dict(
    status="Excluded: run.py inventory requires zero .text relocations. Raw pre-link fields only.",
    bytes=len(text),instructions=len(ib),byte_distance=distance(a,text),
    instruction_distance=distance(ia,ib),relocations=coff["rels"][".text"]))
