"""Read-only replay of the comparison from public listings. No compiler needed."""
from pathlib import Path
import difflib, json
from run import BASE, REF, baseline, view, sha, distance

def read(path):
    return json.loads(path.read_bytes())

if not __debug__:
    raise SystemExit("Assertions required")
manifest = BASE / "SHA256SUMS"
if manifest.exists():
    for line in manifest.read_text("utf8").splitlines():
        digest, name = line.split("  ",1)
        assert sha((BASE/name).read_bytes()) == digest, name

pr = read(REF/"provenance.json")
assert sha((REF/"mc22ad.s").read_bytes()) == pr["asm_sha256"]
a,ac = baseline()
assert ac["sha"] == pr["accepted_obj_sha256"]
la,ia = view(a)
assert (BASE/"mc22ad.f90").read_bytes() == (BASE/"runs/17/mc22ad.f90").read_bytes()
assert (BASE/"B.txt").read_bytes() == (BASE/"runs/17/B.txt").read_bytes()
for num in range(1,21):
    d = BASE/"runs"/f"{num:02}"
    bld = read(d/"build.json")
    assert sha((d/"mc22ad.f90").read_bytes())==bld["source"] and bld["exit"]==0
    assert sha((BASE/"tools/run.py").read_bytes())==bld["script"]
    lb = (d/"B.txt").read_text().splitlines()
    b = bytes.fromhex("".join(x.split()[1] for x in lb if x.startswith("  ")))
    vb,ib = view(b)
    assert lb==vb
    bc = read(d/"coff.json")
    sec = next(s for s in bc["secs"] if s["name"]==".text")
    assert sha(b)==sec["sha"] and len(b)==sec["rawsize"]
    assert list(difflib.unified_diff(la,lb,"A","B",lineterm=""))==(d/"AB.diff").read_text().splitlines()
    if num==20:
        m=read(d/"diagnostic.json")
        assert sec["nrel"]==2 and m["relocations"]==bc["rels"][".text"]
    else:
        m=read(d/"metrics.json")
        assert not sec["nrel"] and sha(b)==m["text_sha256"]
        assert (lb==la)==m["listing_equal"] and (ac["rels"]==bc["rels"])==m["relocations_equal"]
        assert sum(x==y for x,y in zip(a,b))==m["same_offsets"]
        assert (ac["sha"]==bc["sha"])==m["object_equal"]
        def fields(c):
            return {s["name"]:(s["sha"],s["ch"],s["rawsize"]) for s in c["secs"]}
        sa,sb=fields(ac),fields(bc)
        assert m["sections_equal"]=={k:sa.get(k)==sb.get(k) for k in set(sa)|set(sb)}
    assert (len(b),len(ib))==(m["bytes"],m["instructions"])
    assert (distance(a,b),distance(ia,ib))==(m["byte_distance"],m["instruction_distance"])
    print(d.name,len(b),m["byte_distance"],m["instruction_distance"],sec["nrel"])
