"""Single-object, serial Windows experiment. Never writes to the received input."""
import ctypes, difflib, importlib.metadata, json, os, platform, subprocess, sys, time
from pathlib import Path
from iced_x86 import Decoder, Formatter, FormatterSyntax, OpKind
from coff import parse, sha

BASE = Path(__file__).resolve().parent
REF = BASE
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

def view(code):
    fmt = Formatter(FormatterSyntax.GAS)
    ins = list(Decoder(64,code,ip=0))
    targets = {i.near_branch_target for i in ins if i.op0_kind == OpKind.NEAR_BRANCH64 and not i.is_call_near}
    assert targets <= {i.ip for i in ins}
    listing, raw = [], []
    for i in ins:
        assert not i.is_invalid
        if i.ip in targets:
            listing.append(".L%03x:" % i.ip)
        s = fmt.format(i)
        if i.op0_kind == OpKind.NEAR_BRANCH64 and not i.is_call_near:
            s = s.split()[0] + " .L%03x" % i.near_branch_target
        chunk = code[i.ip:i.next_ip]
        raw.append(chunk)
        listing.append("  %04x: %-24s %s" % (i.ip,chunk.hex(),s))
    assert b"".join(raw)==code
    return listing,raw

def distance(a,b):
    # Unit cost for each insertion, deletion or substitution. No exclusions.
    if a==b: return 0
    row = list(range(len(b)+1))
    for j,x in enumerate(a,1):
        old,row = row,[j]
        for k,y in enumerate(b,1):
            row.append(min(old[k]+1,row[-1]+1,old[k-1]+(x!=y)))
    return row[-1]

def run(src, dst, build, version, flags):
    assert not dst.exists() and not build.exists()
    dst.mkdir(parents=True)
    build.mkdir(parents=True)
    family="ifort" if version.startswith("classic") else "ifx"
    tools = Path(os.environ.get("MC24_TOOLS",DEFAULT))
    folder = tools/(family+"-ab-20261213")/"tools"/version.split("-")[1]/"bin"
    shared = tools/"ifx-ab-20261213"/"tools"/"shared"
    root = os.environ["SystemRoot"]
    env = dict(TMP=short(build),TEMP=short(build),SystemRoot=root,WINDIR=root,
               PATH=short(shared)+";"+root+"\\System32;"+root,COMSPEC=root+"\\System32\\cmd.exe")
    exe = folder/(family+".exe")
    cmd = [short(exe),"/nologo","/c",*flags,"mc24ad.f90"]
    srcdata = src.read_bytes()
    write(dst/"mc24ad.f90",srcdata)
    write(build/"mc24ad.f90",srcdata)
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

    obj=(build/"mc24ad.obj").read_bytes()
    from reference import reference
    ref,_,original=reference()
    assert ref==json.loads((BASE/'reference.json').read_bytes())
    b=parse(obj)
    for sect in b['secs']:
        sect['hex']=sect.pop('bytes').hex()
    m,listing=compare(ref,b)
    if len(original)==len(obj):
        m['different_object_offsets']=[i for i,(x,y) in enumerate(zip(original,obj)) if x!=y]
    else:
        m['different_object_offsets']=None
    write(dst/'B.txt','\n'.join(listing)+'\n')
    dump(dst/'coff.json',b)
    dump(dst/'metrics.json',m)
    print(build.name,m['size'],m['instructions'],m['byte_distance'],m['instruction_distance'],
          m['same_offsets'],m['text_relocs'],m['sections_equal'],m['relocations_equal'],
          str(m['different_object_offsets'])[:40],round(elapsed,4))

def compare(ref,b):
    a=ref['original']
    def sections(c):
        assert c['machine']==0x8664 and c['optsz']==0
        return [(s['name'],s['ch'],s['rawsize'],s['hex']) for s in c['secs']]
    def code(c):
        t,=[bytes.fromhex(s['hex']) for s in c['secs'] if s['name']=='.text']
        return t
    x,y=map(code,(a,b))
    la,u=view(x)
    lb,v=view(y)
    m=dict(size=len(y),instructions=len(v),byte_distance=distance(x,y),instruction_distance=distance(u,v),
           same_offsets=sum(i==j for i,j in zip(x,y)),listing_equal=la==lb,
           text_relocs=len(b['rels'].get('.text',[])),relocations_equal=a['rels']==b['rels'],
           sections_equal=sections(a)==sections(b),symbols_equal=a['syms']==b['syms'],
           original_equal=a['sha']==b['sha'],accepted_equal=ref['accepted']['sha']==b['sha'])
    return m,lb

if __name__=="__main__":
    if not __debug__: raise SystemExit("Assertions required")
    root,rid,src,version,*flags=sys.argv[1:]
    root=Path(root).resolve()
    run(BASE/src,root/'records'/rid,root/rid,version,flags)
