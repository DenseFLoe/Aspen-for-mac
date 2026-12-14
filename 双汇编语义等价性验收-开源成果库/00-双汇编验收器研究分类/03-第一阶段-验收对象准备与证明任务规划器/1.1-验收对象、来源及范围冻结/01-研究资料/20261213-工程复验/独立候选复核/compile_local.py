"""Compile local copies twice in separate directories, with pinned, explicit commands only."""
import ctypes
import json
import os
from pathlib import Path
import re
import subprocess
import sys
from collect import BASE, PROJECT, identity, keep, keepjson, digest

def short(p):
    buf=ctypes.create_unicode_buffer(2048)
    assert 0 < ctypes.windll.kernel32.GetShortPathNameW(str(p),buf,len(buf)) < len(buf)
    assert Path(buf.value).samefile(p)
    return Path(buf.value)
def local(p):
    return str(p.resolve().relative_to(BASE))
def checked(p):
    p=p.resolve()
    assert p.is_file() and p.is_relative_to(PROJECT)
    return {"path":p.relative_to(PROJECT).as_posix(),**identity(p.read_bytes())}
def tools(arch):
    p=PROJECT/"tool"/"编译工具链"/"MinGW"/arch/("m32" if arch=="x86" else "m64")
    root=short(p)
    bindir=root/"bin"
    env={"SystemRoot":os.environ["SystemRoot"],"WINDIR":os.environ["SystemRoot"],
         "PATH":str(bindir)+";"+os.environ["SystemRoot"]+r"\System32",
         "TEMP":".","TMP":".","TMPDIR":".","LC_ALL":"C","SOURCE_DATE_EPOCH":"1728000000"}
    gcc=[str(bindir/"gcc.exe"),"-no-canonical-prefixes"]
    def probe(opt):
        return subprocess.check_output(gcc+[opt],env=env,cwd=BASE).decode().strip()
    machine=probe("-dumpmachine")
    assert machine=={"x86":"i686-w64-mingw32","x64":"x86_64-w64-mingw32"}[arch]
    assert probe("-dumpfullversion")=="16.2.0"
    exe={"gcc":checked(Path(gcc[0])),"objdump":checked(bindir/"objdump.exe")}
    for prog in ["cc1","as","collect2","ld"]:
        loc=Path(probe("-print-prog-name="+prog))
        if not loc.is_absolute(): loc=bindir/(prog+".exe")
        assert loc.resolve().is_relative_to(p)
        exe[prog]=checked(loc)
    return {"arch":arch,"triple":machine,"root":p,"gcc":gcc,"env":env,"tools":exe}
def runlog(ctx,work,stem,args):
    cmd=ctx["gcc"]+args
    command=work/(stem+".command.json")
    status=work/(stem+".result.json")
    meta={"argv":cmd,"cwd":local(work),"environment":ctx["env"]}
    keepjson(command,meta)
    if status.is_file():
        assert json.loads(status.read_bytes())["exit_code"]==0
        return (work/(stem+".stdout")).read_bytes()
    proc=subprocess.run(cmd,cwd=work,env=ctx["env"],capture_output=True,timeout=120)
    out=keep(work/(stem+".stdout"),proc.stdout)
    err=keep(work/(stem+".stderr"),proc.stderr)
    keepjson(status,{"exit_code":proc.returncode,"stdout":out,"stderr":err})
    if proc.returncode:
        print(proc.stderr.decode("utf8","replace")[-2200:])
        raise RuntimeError(f"Compiler status {proc.returncode} at {command}")
    return proc.stdout
def inputs(ctx,work,paths):
    out={}
    for name in paths:
        f=(work/name).resolve()
        assert f.is_file(),str(f)
        if f.is_relative_to(work): continue
        assert f.is_relative_to(ctx["root"]),str(f)
        one=checked(f)
        out[one["path"]]=one
    return [out[k] for k in sorted(out)]
def build(ctx,proj,mode,slot,materials,location):
    arch=ctx["arch"]
    root=BASE/location/f"{proj}-{arch}-{mode}"/slot
    candidates=materials[proj]["entries"]
    src=[]
    for item in candidates:
        e=item["extracted"]
        original=BASE/e["path"]
        if original.suffix not in [".c",".h"]: continue
        buf=original.read_bytes()
        assert digest(buf)==e["sha256"]
        src.append(keep(root/original.name,buf))
    unit,macro={"cj":("cJSON.c","-DCJSON_EXPORT_SYMBOLS=1"),
                "u8":("utf8proc.c","-DUTF8PROC_EXPORTS=1")}[proj]
    options=["-v","-std=c11","-O2","-frandom-seed=layout-check",macro]
    if mode=="split": options+=["-ffunction-sections","-fdata-sections"]
    args=options+["-MD","-MF","unit.d","-save-temps=obj","-c",unit,"-o","unit.o"]
    runlog(ctx,root,"cc",args)
    dep=(root/"unit.d").read_text(encoding="utf8").replace("\\\n"," ")
    paths=[name.replace("\\ "," ") for name in re.split(r"(?<!\\)\s+",dep.split(": ",1)[1].strip())]
    h=inputs(ctx,root,paths)
    local_in=[(root/n).resolve().name for n in paths if (root/n).resolve().is_relative_to(root)]
    assert {Path(x["path"]).name for x in src}==set(local_in),local_in
    linker_inputs=[]
    products=["unit.o","unit.i","unit.s","unit.d"]
    if mode=="split":
        linkargs=["-v","-shared","unit.o","-Wl,--no-insert-timestamp,-t,-Map,unit.map","-o","unit.dll"]
        trace=runlog(ctx,root,"ld",linkargs)
        linker_inputs=inputs(ctx,root,[s.strip() for s in trace.decode("mbcs").splitlines() if s.strip()])
        assert linker_inputs
        products+=["unit.dll","unit.map"]
    result={"key":f"{proj}-{arch}-{mode}","slot":slot,"source":src,"system_headers":h,
            "linker_inputs":linker_inputs,"products":{nm:keep(root/nm,(root/nm).read_bytes()) for nm in products}}
    keepjson(root/"evidence.json",result)
    return result
def main():
    location=sys.argv[1] if len(sys.argv)>1 else "build"
    assert re.fullmatch("[A-Za-z0-9_-]+",location)
    materials=json.loads((BASE/"originals.json").read_bytes())
    index={}
    for arch in ("x86","x64"):
        ctx=tools(arch)
        keepjson(f"{location}/{arch}.tools.json",{k:v for k,v in ctx.items() if k != "root"})
        for proj in ("cj","u8"):
            for mode in ("plain","split"):
                a,b=[build(ctx,proj,mode,slot,materials,location) for slot in ("run1","run2")]
                compare={n:v["sha256"]==b["products"][n]["sha256"] for n,v in a["products"].items()}
                print(a["key"],len(a["system_headers"]),len(a["linker_inputs"]),compare,flush=True)
                assert a["system_headers"]==b["system_headers"] and a["linker_inputs"]==b["linker_inputs"]
                assert compare["unit.o"] and compare.get("unit.dll",True)
                index[a["key"]]={"equal":compare,"first":a["products"],"second":b["products"]}
    print(keepjson(f"{location}/rebuilds.json",index))
if __name__=="__main__":main()
