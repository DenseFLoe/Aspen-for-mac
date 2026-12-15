"""Local independent MC13E check. Python 3.12, iced-x86 1.21.0.
Usage: py -3 -B -X utf8 verify.py NN count source_sha review-new
Requires original local 2A evidence and each experiment's local object.
"""
from pathlib import Path
from hashlib import sha256
from struct import unpack_from
from itertools import zip_longest
from iced_x86 import Decoder
import csv, ctypes, difflib, json, os, subprocess, sys, time, zipfile

if not __debug__:
    raise SystemExit("Assertions required")
base = Path(__file__).resolve().parents[1]
root = base.parents[1]
local = root / ".local"
builds = local / "mc13e-r2-20261215"
ref = base / "A"

def read(path):
    return json.loads(path.read_bytes())

def sha(data):
    return sha256(data).hexdigest()

def short(path):
    buf = ctypes.create_unicode_buffer(4096)
    assert 0 < ctypes.windll.kernel32.GetShortPathNameW(str(path), buf, 4096) < 4096
    return buf.value

def sections(obj):
    machine, count, _, symbols, nsyms, opt = unpack_from("<HHIIIH", obj)
    assert machine == 0x8664 and opt == 0 and symbols + 18*nsyms <= len(obj)
    out = {}
    for n in range(count):
        name, size, off, reloc, nr, flags = unpack_from("<8s8xIII4xH2xI", obj, 20+40*n)
        key = name.rstrip(b"\0").decode()
        assert key not in out and off+size <= len(obj)
        data = obj[off:off+size]
        records = []
        for i in range(nr):
            va, idx, ty = unpack_from("<IIH", obj, reloc+10*i)
            assert idx < nsyms and va+4 <= len(data)
            name = obj[symbols+18*idx:symbols+18*idx+8]
            if name.startswith(b"\0"*4):
                pos = symbols + 18*nsyms + int.from_bytes(name[4:],"little")
                name = obj[pos:obj.index(b"\0", pos)]
            records.append((va, name.rstrip(b"\0").decode(), ty, int.from_bytes(data[va:va+4], "little")))
        out[key] = data, flags, records
    return out

def check_object(obj, meta):
    assert sha(obj)==meta["sha"] and len(obj)==meta["len"]
    sec = sections(obj)
    assert list(sec) == [s["name"] for s in meta["secs"]]
    for s in meta["secs"]:
        data, flags, reloc = sec[s["name"]]
        assert (sha(data), len(data), flags, len(reloc)) == (s["sha"], s["rawsize"], s["ch"], s["nrel"])
        assert reloc == [(r["va"],r["sym"],r["type"],r["value"]) for r in meta["rels"].get(s["name"], [])]
    return sec

def listing(lines, data):
    pc, items = 0, []
    for line in lines:
        if line.startswith(".L"):
            assert int(line[2:-1],16)==pc
            continue
        addr, raw, asm = line.split(maxsplit=2)
        assert int(addr[:-1],16)==pc and addr.endswith(":") and asm
        items.append(bytes.fromhex(raw))
        pc += len(items[-1])
    assert b"".join(items)==data
    ins = list(Decoder(64,data))
    assert not any(i.is_invalid for i in ins)
    assert [data[i.ip:i.next_ip] for i in ins]==items
    return items

# Bit-vector Levenshtein, adapted from the MC22AD independent review.
def edits(pattern, stream):
    table = {}
    for n, x in enumerate(pattern):
        table[x] = table.get(x, 0) | (1 << n)
    score = len(pattern)
    high, pos, neg = 1 << (score-1), -1, 0
    for x in stream:
        eq = table.get(x, 0)
        v = eq | neg
        h = (((eq & pos)+pos) ^ pos) | eq
        p, m = neg | ~(h | pos), pos & h
        score += bool(p & high) - bool(m & high)
        p, m = (p << 1) | 1, m << 1
        pos, neg = m | ~(v | p), p & v
    return score

def differences(a, b):
    return [k for k,(x,y) in enumerate(zip_longest(a,b)) if x!=y]

def ranges(delta):
    # Inclusive ranges in hex, no bytes omitted from the comparison.
    runs = []
    for k in delta:
        if runs and k == runs[-1][1]+1:
            runs[-1][1] = k
        else:
            runs.append([k,k])
    return str(len(delta))+" bytes: "+", ".join(f"{i:x}-{j:x}" if i!=j else f"{i:x}" for i,j in runs)

def origin():
    key = "c3dbe7161556c2f0e1c7727bc32fc806a845ce7fd73998d530328ca75bbc046c"
    with (root/"工程台账/current/2A-需要逆向.csv").open(encoding="utf-8-sig") as f:
        row, = [r for r in csv.DictReader(f) if r["原件SHA256"] == key]
    assert row["状态"]=="静态验收通过" and row["容器内位置"]==r"x64\Release\mc13e.obj [归档偏移 0x48A96]"
    archive = Path(row["本机完整路径"]).read_bytes()
    assert sha(archive)==row["外层 SHA-256"]=="c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1"
    assert archive.startswith(b"!<arch>\n")
    offset = 8
    while offset < len(archive):
        header = archive[offset:offset+60]
        assert header[-2:]==b"\x60\n"
        size = int(header[48:58])
        item = archive[offset+60:offset+60+size]
        if header[:2]==b"//":
            names = item.split(b"\0")
        if sha(item)==key:
            assert offset==0x48a96 and size==1938 and header[:16].strip()==b"/839"
            break
        offset += 60 + size + size%2
    else:
        raise AssertionError("missing member")
    name = rb"x64\Release\mc13e.obj"
    assert sum(len(n)+1 for n in names[:names.index(name)])==839
    print("archive",sha(archive),"header",hex(offset),"data",hex(offset+60),"member",sha(item))
    path = root/"逐文件逆向成果（2A）/mc13e.obj"
    pack = path/"逆向成果/mc13e.obj.20261208-dsh-2200.source.zip"
    with zipfile.ZipFile(pack) as z:
        asm = z.read("mc13e.s")
    pr = read(ref/"provenance.json")
    assert sha(pack.read_bytes())==pr["zip_sha256"] and sha(asm)==pr["asm_sha256"]
    assert asm==(ref/"mc13e.s").read_bytes()
    print("source pack",sha(pack.read_bytes()),"A",sha(asm))
    rebuilt = (path/"回编产物/20261208-dsh-2200/mc13e.obj").read_bytes()
    a = check_object(item,read(ref/"original.json"))
    b = check_object(rebuilt,read(ref/"coff.json"))
    assert set(b)-set(a)=={".data",".bss"} and not b[".data"][0] and not b[".bss"][0]
    assert all(b[key]==a[key] for key in a)
    print("rebuilt",len(rebuilt),sha(rebuilt),"original",len(item))
    for k,(data,flags,reloc) in a.items():
        print(k,len(data),hex(flags),sha(data),reloc)
    return item, rebuilt

def verify(round_id, total, frozen, dirname):
    original, rebuilt = origin()
    a = sections(original)
    code = a[".text"][0]
    lines = (ref/"disassembly.txt").read_text(encoding="utf8").splitlines()[3:]
    inst = listing(lines,code)
    assert len(code)==1248 and len(inst)==283
    runs = sorted((base/"runs").glob("[0-9][0-9]"))
    assert [d.name for d in runs]==[f"{i:02d}" for i in range(1,int(total)+1)]
    print("run bytes instructions byte_edits instruction_edits same_offsets file_size differences_vs_member differences_vs_rebuilt relocs_in_text")
    elapsed = 0
    for d in runs:
        build = read(d/"build.json")
        src = (d/"mc13e.f90").read_bytes()
        assert src==(builds/d.name/"mc13e.f90").read_bytes()
        assert build["source"]==sha(src) and build["exit"]==0
        elapsed += build["compiler_seconds"]
        obj = (builds/d.name/"mc13e.obj").read_bytes()
        cols = check_object(obj,read(d/"coff.json"))
        raw, _, reloc = cols[".text"]
        other = (d/"B.txt").read_text(encoding="utf8").splitlines()
        ops = listing(other,raw)
        diff = difflib.unified_diff(lines,other,"A","B",lineterm="")
        assert "".join(x+"\n" for x in diff)==(d/"AB.diff").read_text(encoding="utf8")
        m = read(d/"metrics.json")
        values = len(raw),len(ops),edits(code,raw),edits(inst,ops),max(len(code),len(raw))-len(differences(code,raw))
        assert values==tuple(m[k] for k in ("bytes","instructions","byte_distance","instruction_distance","same_offsets"))
        assert sha(raw)==m["text_sha256"] and (lines==other)==m["listing_equal"] and (obj==rebuilt)==m["object_equal"]
        print(d.name,*values,len(obj),len(differences(original,obj)),len(differences(rebuilt,obj)),len(reloc))
    print("recorded compiler seconds",round(elapsed,6))
    final = base/"runs"/round_id
    source = (final/"mc13e.f90").read_bytes()
    assert sha(source)==frozen and (base/"mc13e.f90").read_bytes()==source
    assert (base/"B.txt").read_bytes()==(final/"B.txt").read_bytes()
    build = read(final/"build.json")
    folder = local/"ifort-ab-20261213/tools/2024.2.1/bin"
    shared = local/"ifx-ab-20261213/tools/shared"
    args = ["/nologo","/c","/MD","/O2","/winapp","mc13e.f90"]
    assert build["command"]==["ifort.exe",*args]
    for group, path in [("compiler",folder),("shared",shared)]:
        assert {p.relative_to(path).as_posix():sha(p.read_bytes()) for p in path.rglob("*") if p.is_file()}==build[group]
    exe = folder/"ifort.exe"
    assert sha(exe.read_bytes())=="335ced30cbbea007ef2f629b9a66956d65ceb05777c73bd062940edfc30febe2"
    dest = builds/dirname
    assert dest.parent==builds and dirname.startswith("review") and not dest.exists()
    dest.mkdir()
    with (dest/"mc13e.f90").open("xb") as f:
        f.write(source)
    win = os.environ["SystemRoot"]
    env = dict(TEMP=short(dest),TMP=short(dest),SystemRoot=win,WINDIR=win,
               PATH=short(shared)+";"+win+r"\System32;"+win,COMSPEC=win+r"\System32\cmd.exe")
    print("frozen",round_id,frozen,"ifort.exe",*args)
    t = time.perf_counter()
    p = subprocess.run([short(exe),*args],cwd=short(dest),env=env,capture_output=True,
                       check=True,timeout=30,creationflags=subprocess.BELOW_NORMAL_PRIORITY_CLASS)
    print("exit",p.returncode,"seconds",round(time.perf_counter()-t,6),"remark #10448",b"#10448" in p.stderr)
    fresh = (dest/"mc13e.obj").read_bytes()
    print("fresh",len(fresh),sha(fresh))
    main = (builds/round_id/"mc13e.obj").read_bytes()
    delta = differences(main,fresh)
    print("vs recorded B, differing file offsets",delta)
    assert set(delta)<={4,5,6,7} and sections(main)==sections(fresh)
    print("vs original, differing file offsets (hex)",ranges(differences(original,fresh)))
    print("vs original, differing text offsets (hex)",ranges(differences(code,sections(fresh)[".text"][0])))
    print("vs original, different sections including flags and relocations",
          [k for k in sorted(set(a)|set(sections(fresh))) if a.get(k)!=sections(fresh).get(k)])

if __name__=="__main__":
    verify(*sys.argv[1:])
