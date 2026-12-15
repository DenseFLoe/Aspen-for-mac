"""Recreate the reference in an empty folder from the local 2A archive."""
import csv, sys, zipfile
from pathlib import Path
from run import BASE, dump, inventory, sha, view, write

def reference(root, out):
    key = "c3dbe7161556c2f0e1c7727bc32fc806a845ce7fd73998d530328ca75bbc046c"
    with (root/"工程台账/current/2A-需要逆向.csv").open(encoding="utf-8-sig") as f:
        row, = (r for r in csv.DictReader(f) if r["原件SHA256"] == key)
    assert row["状态"] == "静态验收通过"
    lib = Path(row["本机完整路径"]).read_bytes()
    assert sha(lib) == row["外层 SHA-256"] == "c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1"
    assert lib.startswith(b"!<arch>\n")
    pos = 8
    while pos <= 0x48a96:
        hdr = lib[pos:pos+60]
        assert hdr.endswith(b"`\n")
        tag = hdr[:16].strip()
        size = int(hdr[48:58])
        raw = lib[pos+60:pos+60+size]
        if tag == b"//":
            names = raw
        if pos == 0x48a96:
            break
        pos += 60 + size + size%2
    name = names[int(tag[1:]):].split(b"\0")[0].decode()
    assert tag == b"/839" and pos == 0x48a96 and name == r"x64\Release\mc13e.obj"
    assert row["容器内位置"] == name+" [归档偏移 0x48A96]" and size == 1938 and sha(raw) == key
    folder = root/"逐文件逆向成果（2A）/mc13e.obj"
    z = folder/"逆向成果/mc13e.obj.20261208-dsh-2200.source.zip"
    asm = zipfile.ZipFile(z).read("mc13e.s")
    built = (folder/"回编产物/20261208-dsh-2200/mc13e.obj").read_bytes()
    text, info = inventory(built)
    original, meta = inventory(raw)
    lines, ins = view(text)
    assert text == original and len(text)==1248 and len(ins)==283
    assert info["rels"] == meta["rels"]
    for s in meta["secs"]:
        t, = (t for t in info["secs"] if t["name"]==s["name"])
        assert (t["sha"], t["ch"]) == (s["sha"], s["ch"])
    out.mkdir()
    write(out/"mc13e.s", asm)
    write(out/"disassembly.txt", "# 2A MC13E rebuilt .text, checked against archive member\n# iced-x86 1.21.0 GAS, section offset zero\n\n"+"\n".join(lines)+"\n")
    dump(out/"coff.json",info)
    dump(out/"original.json",meta)
    dump(out/"provenance.json",dict(ledger=row, archive_bytes=len(lib), header=hex(pos),data=hex(pos+60),
         name=tag.decode(),resolved=name,source=z.relative_to(root).as_posix(),zip_sha256=sha(z.read_bytes()),
         asm_sha256=sha(asm),decision="验收与交接记录/20261208-dsh-2200.md #99"))

if __name__=="__main__":
    if not __debug__: raise SystemExit("Assertions required")
    reference(BASE.parents[1],Path(sys.argv[1]))
