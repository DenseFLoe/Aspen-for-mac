"""Single-object, serial Windows experiment. Never writes to the received input."""
import ctypes, difflib, importlib.metadata, json, os, platform, subprocess, sys, time
from pathlib import Path
from iced_x86 import FlowControl as F, Decoder, Formatter, FormatterSyntax, OpKind
from coff import parse, sha

BASE = Path(__file__).resolve().parents[1]
REF = BASE / "A"
DEFAULT = BASE.parents[1] / ".local"

def write(path, data):
    with path.open("xb") as stream:
        stream.write(data if isinstance(data,bytes) else data.encode("utf-8"))

def dump(path, data):
    write(path, json.dumps(data, ensure_ascii=False, indent=2) + "\n")

def short(path):
    buf = ctypes.create_unicode_buffer(1024)
    n = ctypes.windll.kernel32.GetShortPathNameW(str(path.resolve()),buf,len(buf))
    return buf.value if 0 < n < len(buf) else str(path.resolve())

def inventory(obj):
    c = parse(obj)
    assert c["machine"] == 0x8664 and c["optsz"] == 0
    sections = {s["name"]:s for s in c["secs"]}
    assert len(sections) == len(c["secs"])
    code = sections[".text"].pop("bytes")
    # Relocated code is diagnostic only. Keep every placeholder AND the full relocation table.
    assert [(s["name"],s["value"]) for s in c["syms"] if s["class"]==2 and s["sec"]>0] == [("MC34AD",0)]
    for s in c["secs"]:
        s.pop("bytes",None)
    return code,c

def view(code):
    fmt = Formatter(FormatterSyntax.GAS)
    ins = list(Decoder(64,code,ip=0))
    targets = {i.near_branch_target for i in ins if i.op0_kind == OpKind.NEAR_BRANCH64}
    assert targets <= {i.ip for i in ins}
    listing, raw = [], []
    for i in ins:
        assert not i.is_invalid
        if i.ip in targets:
            listing.append(".L%03x:" % i.ip)
        s = fmt.format(i)
        if i.op0_kind == OpKind.NEAR_BRANCH64:
            s = s.split()[0] + " .L%03x" % i.near_branch_target
        chunk = code[i.ip:i.next_ip]
        raw.append(chunk)
        listing.append("  %04x: %-24s %s" % (i.ip,chunk.hex(),s))
    assert b"".join(raw)==code
    return listing,raw

def baseline():
    listing = (REF/"disassembly.txt").read_text().splitlines()[3:]
    code = bytes.fromhex("".join(x.split()[1] for x in listing if x.startswith("  ")))
    assert view(code)[0] == listing
    meta = json.loads((REF/"coff.json").read_bytes())
    assert sha(code) == next(s["sha"] for s in meta["secs"] if s["name"]==".text")
    return code,meta

def distance(a,b):
    # Unit cost for each insertion, deletion or substitution. No exclusions.
    # Myers bit-vector Levenshtein. One arbitrary-width bit per reference element.
    if not a: return len(b)
    masks = {}
    for j,x in enumerate(a):
        masks[x] = masks.get(x,0) | (1 << j)
    pos,neg,score,top = -1,0,len(a),1 << (len(a)-1)
    for y in b:
        match = masks.get(y,0)
        delta = (((match & pos)+pos)^pos) | match
        plus = neg | ~(delta | pos)
        minus = pos & delta
        score += bool(plus & top) - bool(minus & top)
        plus,minus = (plus << 1) | 1,minus << 1
        pos,neg = minus | ~(match | neg | plus),plus & (match | neg)
    return score

def flow(code):
    counts = {}
    for name,typ in [('conditional',F.CONDITIONAL_BRANCH),('jump',F.UNCONDITIONAL_BRANCH),('call',F.CALL)]:
        group = [i for i in Decoder(64,code) if i.flow_control==typ]
        counts[name] = len(group)
        if typ!=F.CALL:
            counts[name+'_backward'] = sum(i.near_branch_target<i.ip for i in group)
    return counts

def old(a,b):
    row = list(range(len(b)+1))
    for j,x in enumerate(a,1):
        old,row = row,[j]
        for k,y in enumerate(b,1):
            row.append(min(old[k]+1,row[-1]+1,old[k-1]+(x!=y)))
    return row[-1]

def compare(dst, obj):
    a,ac = baseline()
    b,bc = inventory(obj)
    la,ia = view(a)
    lb,ib = view(b)
    write(dst/"B.txt","\n".join(lb)+"\n")
    dump(dst/"coff.json",bc)
    diff = difflib.unified_diff(la,lb,"A","B",lineterm="")
    write(dst/"AB.diff","".join(x+"\n" for x in diff))
    def secs(c):
        return {s["name"]:(s["sha"],s["ch"],s["rawsize"]) for s in c["secs"]}
    sa,sb=secs(ac),secs(bc)
    metrics = dict(bytes=len(b),instructions=len(ib),text_sha256=sha(b),
                   byte_distance=distance(a,b),instruction_distance=distance(ia,ib),
                   same_offsets=sum(x==y for x,y in zip(a,b)),
                   listing_equal=la==lb,object_equal=ac["sha"]==bc["sha"],
                   sections_equal={k:sa.get(k)==sb.get(k) for k in sorted(sa.keys()|sb.keys())},
                   relocations_equal=ac["rels"]==bc["rels"])
    orig=json.loads((REF/"original.json").read_bytes())
    metrics.update(flow=flow(b),diagnostic_only=bool(ac["rels"].get(".text") or bc["rels"].get(".text")),
        text_relocations_equal=ac["rels"].get(".text")==bc["rels"].get(".text"),
        original_relocations_equal=orig["rels"]==bc["rels"],
        original_object_equal=orig["sha"]==bc["sha"],
        original_sections_equal=secs(orig)==sb,
        first_difference=next((i for i,(x,y) in enumerate(zip(a,b)) if x!=y),None if a==b else min(len(a),len(b))),
        prefix_bytes=next((i for i,(x,y) in enumerate(zip(a,b)) if x!=y),min(len(a),len(b))))
    dump(dst/"metrics.json",metrics)
    print(dst.name, len(b),len(ib),metrics["byte_distance"],metrics["instruction_distance"],
          metrics["same_offsets"],metrics["prefix_bytes"],flow(b),bc["rels"].get(".text"))

def run(src, dst, build, version, flags):
    assert not dst.exists() and not build.exists()
    dst.mkdir(parents=True)
    build.mkdir(parents=True)
    family="ifort" if version.startswith("classic") else "ifx"
    tools = Path(os.environ.get("MC34_TOOLS",DEFAULT))
    folder = tools/(family+"-ab-20261213")/"tools"/version.split("-")[1]/"bin"
    shared = tools/"ifx-ab-20261213"/"tools"/"shared"
    root = os.environ["SystemRoot"]
    env = dict(TMP=short(build),TEMP=short(build),SystemRoot=root,WINDIR=root,
               PATH=short(shared)+";"+root+"\\System32;"+root,COMSPEC=root+"\\System32\\cmd.exe")
    exe = folder/(family+".exe")
    cmd = [short(exe),"/nologo","/c",*flags,"mc34ad.f90"]
    srcdata = src.read_bytes()
    write(dst/"mc34ad.f90",srcdata)
    write(build/"mc34ad.f90",srcdata)
    ctypes.windll.kernel32.SetErrorMode(3)
    start=time.perf_counter()
    p=subprocess.run(cmd,env=env,cwd=short(build),capture_output=True,timeout=45)
    elapsed=time.perf_counter()-start
    def files(dirpath):
        return {f.relative_to(dirpath).as_posix():sha(f.read_bytes())
                for f in sorted(dirpath.rglob("*")) if f.is_file()}
    info=dict(os=platform.platform(),python=sys.version,iced=importlib.metadata.version("iced-x86"),
              toolset=version,compiler=files(folder),shared=files(shared),
              version=subprocess.run([cmd[0],"/QV"],env=env,cwd=short(build),stdout=subprocess.PIPE,
                                     stderr=subprocess.STDOUT).stdout.decode(errors="replace"),
              command=[exe.name,*cmd[1:]],env={**env,"TMP":"<build>","TEMP":"<build>",
              "PATH":"<shared>;"+root+"\\System32;"+root},source=sha(srcdata),
              compiler_seconds=elapsed,exit=p.returncode,stdout=p.stdout.decode(errors="replace"),
              stderr=p.stderr.decode(errors="replace"),script=sha(Path(__file__).read_bytes()))
    dump(dst/"build.json",info)
    if p.returncode:
        raise RuntimeError(info["stderr"]+info["stdout"])
    start=time.perf_counter()
    compare(dst,(build/"mc34ad.obj").read_bytes())
    dump(dst/"cost.json",dict(compare_seconds=time.perf_counter()-start))

if __name__=="__main__":
    if not __debug__:
        raise SystemExit("Assertions required")
    src,dst,build,version,*flags=sys.argv[1:]
    run(Path(src),Path(dst),Path(build),version,flags)
