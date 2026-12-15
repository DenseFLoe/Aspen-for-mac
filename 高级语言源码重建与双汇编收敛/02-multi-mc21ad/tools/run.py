"""Single-object, serial Windows experiment. Never writes to the received input."""
import ctypes, difflib, importlib.metadata, json, os, platform, subprocess, sys, time
from pathlib import Path
from iced_x86 import Decoder, Formatter, FormatterSyntax, OpKind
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

def run(src, dst, build, version, flags):
    assert not dst.exists() and not build.exists()
    dst.mkdir(parents=True)
    build.mkdir(parents=True)
    family="ifort" if version.startswith("classic") else "ifx"
    tools = Path(os.environ.get("MC21_TOOLS",DEFAULT))
    folder = tools/(family+"-ab-20261213")/"tools"/version.split("-")[1]/"bin"
    shared = tools/"ifx-ab-20261213"/"tools"/"shared"
    root = os.environ["SystemRoot"]
    env = dict(TMP=short(build),TEMP=short(build),SystemRoot=root,WINDIR=root,
               PATH=short(shared)+";"+root+"\\System32;"+root,COMSPEC=root+"\\System32\\cmd.exe")
    exe = folder/(family+".exe")
    cmd = [short(exe),"/nologo","/c",*flags,"mc21ad.f90"]
    srcdata = src.read_bytes()
    write(dst/"mc21ad.f90",srcdata)
    write(build/"mc21ad.f90",srcdata)
    ctypes.windll.kernel32.SetErrorMode(3)
    start=time.perf_counter()
    p=subprocess.run(cmd,env=env,cwd=short(build),creationflags=subprocess.BELOW_NORMAL_PRIORITY_CLASS,capture_output=True,timeout=45)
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
    from measure import compare
    compare(dst,(build/"mc21ad.obj").read_bytes())

if __name__=="__main__":
    if not __debug__:
        raise SystemExit("Assertions required")
    src,dst,build,version,*flags=sys.argv[1:]
    run(Path(src),Path(dst),Path(build),version,flags)
