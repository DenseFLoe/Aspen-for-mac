"""MC34AD case-specific independent check. No link, no execution of objects."""
import hashlib
import json
import re
import struct
import subprocess
import sys
import time
import zipfile
from pathlib import Path
from iced_x86 import Decoder, Formatter, FormatterSyntax, FlowControl

if not __debug__:
    raise RuntimeError("requires assertions")
started = time.perf_counter()
case = Path(__file__).resolve().parents[1]
repo = case.parents[1]
local = repo / ".local"
read = lambda path: json.loads(path.read_bytes())
sha = lambda data: hashlib.sha256(data).hexdigest()
prov = read(case / "A/provenance.json")
sources = {
    '01': 'bbded018e4a56f9d22bcf491fc5d4bfe1ff2aa608dfe2a6e0aae8f40b1301a1b',
    '09': 'e87817245bc79e34ff2ceaf34bdd50caa4f26e8ce35ea241da6dd4e67ed6ec79',
    '38': 'c8adf8801528d61794098e5b44d8914d997261b714bad54278a3b901082c75be'
}


def extract():
    ar = Path(prov["registry"][-1]).read_bytes()
    assert sha(ar) == prov["registry"][9] == "c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1"
    print("archive", sha(ar))
    assert ar[:8] == b"!<arch>\n"
    pos = 8
    while pos < len(ar):
        h = ar[pos:pos+60]
        assert h[58:] == b"\x60\n"
        size = int(h[48:58])
        obj = ar[pos+60:pos+60+size]
        if h[:16].strip() == b"//":
            names = obj
        if pos == 0xf23c2:
            assert h[:16].strip() == b"/2603" and names[2602] == 0
            assert names[2603:].split(b"\0")[0] == rb"x64\Release\mc34ad.obj"
            assert len(obj) == size == 1875
            assert sha(obj) == prov["registry"][0] == "ed0d2c77294068f71f8e91be49e9746a5587706270d510e950400a3b4e77fce6"
            print("member", hex(pos), hex(pos+60), size, sha(obj))
            return obj
        pos += 60 + size + size % 2
    raise ValueError("missing member")


def inspect(obj, label):
    machine, ns, ts, table, count, opt, flags = struct.unpack_from("<HHIIIHH", obj)
    assert (machine, opt, flags) == (0x8664, 0, 0)
    strings = obj[table+18*count:]
    assert int.from_bytes(strings[:4], "little") == len(strings)
    symbols = {}
    idx = 0
    while idx < count:
        raw, addr, sec, typ, kind, aux = struct.unpack_from("<8sIhHBB", obj, table+18*idx)
        if raw[:4] == bytes(4):
            raw = strings[int.from_bytes(raw[4:], "little"):]
        symbols[idx] = (raw.split(b"\0")[0].decode(), addr, sec)
        idx += 1 + aux
    data, rels, attr = {}, [], {}
    for section in range(ns):
        name, _, _, size, ptr, rp, _, nr, _, ch = struct.unpack_from("<8sIIIIIIHHI", obj, 20+section*40)
        name = name.rstrip(b"\0").decode()
        attr[name] = ch
        data[name] = obj[ptr:ptr+size]
        assert len(data[name]) == size
        for j in range(nr):
            pos, sym, typ = struct.unpack_from("<IIH", obj, rp+10*j)
            addend, = struct.unpack_from("<i", data[name], pos)
            target, value, dest = symbols[sym]
            assert value == 0
            rels.append((name, pos, typ, target, dest, addend))
    assert len(data) == ns
    print(label, len(obj), sha(obj), "timestamp", ts, "text", sha(data[".text"]))
    print(rels)
    return data, attr, rels


def decode(raw, lines):
    fmt = Formatter(FormatterSyntax.GAS)
    fc = FlowControl
    stats = dict(conditional=0, conditional_backward=0, jump=0, jump_backward=0, call=0)
    tokens, starts, labels, targets = [], set(), set(), set()
    it = iter(lines)
    for inst in Decoder(64, raw):
        assert not inst.is_invalid
        starts.add(inst.ip)
        line = next(it)
        if line.startswith(".L"):
            assert line == f".L{inst.ip:03x}:"
            labels.add(inst.ip)
            line = next(it)
        token = raw[inst.ip:inst.next_ip]
        tokens.append(token)
        asm = fmt.format(inst)
        if inst.flow_control in (fc.CALL, fc.CONDITIONAL_BRANCH, fc.UNCONDITIONAL_BRANCH):
            target = inst.near_branch_target
            targets.add(target)
            asm = f"{asm.split()[0]} .L{target:03x}"
            if inst.flow_control == fc.CALL:
                assert inst.ip == 0x4c and token == b"\xe8" + bytes(4)
                stats["call"] += 1
            else:
                k = "jump" if inst.flow_control == fc.UNCONDITIONAL_BRANCH else "conditional"
                stats[k] += 1
                stats[k+"_backward"] += target < inst.ip
        else:
            assert inst.flow_control in (fc.NEXT, fc.RETURN)
        assert line.split() == [f"{inst.ip:04x}:", token.hex(), *asm.split()], (line, asm)
    assert targets == labels <= starts and not list(it) and b"".join(tokens) == raw
    return tokens, stats


def distance(a, b):
    last = list(range(len(b)+1))
    for i, x in enumerate(a, 1):
        cur = [i]
        for j, y in enumerate(b, 1):
            cur.append(min(cur[-1]+1, last[j]+1, last[j-1]+(x != y)))
        last = cur
    return last[-1]


original = extract()
package = repo / prov["package"]
assert sha(package.read_bytes()) == prov["package_sha256"]
asm = zipfile.ZipFile(package).read("mc34ad.s")
assert sha(asm) == prov["assembly_sha256"] and asm == (case/"A/mc34ad.s").read_bytes()
print("package", prov["package_sha256"], "assembly", sha(asm))
accepted = (repo/prov["accepted"]).read_bytes()
assert sha(accepted) == read(case/"A/coff.json")["sha"] == "c5e9224f96c1de4416c3370e20e98011c2434b2da999737a5adf830e5693570a"
data, attrs, reloc = inspect(original, "original")
a, aa, ar = inspect(accepted, "2A")
assert all((data[s], attrs[s]) == (a[s], aa[s]) for s in data)
assert {s:a[s] for s in a.keys()-data.keys()} == {".data": b"", ".bss": b""}
assert reloc == [(".text",77,4,"_intel_fast_memset",0,0), (".pdata",0,3,"MC34AD",1,0),
                 (".pdata",4,3,"MC34AD",1,1120), (".pdata",8,3,".xdata",2,0)]
assert ar == reloc[:3]+[(".pdata",8,3,"_unwind_info",4,0)]
listing = (case/"A/disassembly.txt").read_text().splitlines()[3:]
tokens, flow = decode(a[".text"], listing)
assert prov["flow"] == flow
print("A", len(tokens), flow)
print("listing SHA256", *[sha((case/f).read_bytes()) for f in ("A/disassembly.txt","B.txt")])
folder = sys.argv[1]
assert re.fullmatch(r"mc34-control-review-[0-9a-z-]+", folder)
base = local / folder
binpath = local / "ifort-ab-20261213/tools/2024.2.1/bin"
shared = local / "ifx-ab-20261213/tools/shared"
base.mkdir()
for run, fingerprint in sources.items():
    r = case / "runs" / run
    b = read(r/"build.json")
    source = (r/"mc34ad.f90").read_bytes()
    assert sha(source) == fingerprint == b["source"]
    for key, path in [("compiler", binpath), ("shared", shared)]:
        assert {f.relative_to(path).as_posix(): sha(f.read_bytes()) for f in path.rglob("*") if f.is_file()} == b[key]
    cmd = ["ifort.exe","/nologo","/c","/MD","/O2","/winapp","mc34ad.f90"]
    assert b["command"] == cmd
    job = base/run
    job.mkdir()
    (job/"mc34ad.f90").write_bytes(source)
    env = {k:v.replace("<shared>", str(shared)).replace("<build>", str(job)) for k,v in b["env"].items()}
    t = time.perf_counter()
    proc = subprocess.run([str(binpath/cmd[0]), *cmd[1:]], cwd=job, env=env, capture_output=True, check=True)
    elapsed = time.perf_counter()-t
    (job/"compiler.log").write_bytes(proc.stdout+proc.stderr)
    print(run, fingerprint, "seconds", round(elapsed,6))
    obj = (job/"mc34ad.obj").read_bytes()
    hist = read(r/"coff.json")
    assert sha(obj[:4]+struct.pack("<I",hist["ts"])+obj[8:]) == hist["sha"]
    d, at, rr = inspect(obj, "cold")
    raw = d[".text"]
    assert rr[0] == reloc[0]
    lines = (r/"B.txt").read_text().splitlines()
    seq, stats = decode(raw, lines)
    dist = (distance(data[".text"], raw), distance(tokens, seq))
    m = read(r/"metrics.json")
    print(run, len(raw), len(seq), "unlinked diagnostic only", dist, stats)
    assert (len(raw), len(seq), sha(raw), stats, *dist, True) == tuple(m[k] for k in (
        "bytes","instructions","text_sha256","flow","byte_distance","instruction_distance","diagnostic_only"))
    if run == "38":
        assert (case/"mc34ad.f90").read_bytes() == source
        assert (case/"B.txt").read_bytes() == (r/"B.txt").read_bytes() and lines == listing
        assert (d, at, rr) == (data, attrs, reloc)
        assert obj != original and obj[:4]+obj[8:] == original[:4]+original[8:]
        print("different file offsets", [j for j,(u,v) in enumerate(zip(original,obj)) if u!=v])
print("OK elapsed", round(time.perf_counter()-started,6))
