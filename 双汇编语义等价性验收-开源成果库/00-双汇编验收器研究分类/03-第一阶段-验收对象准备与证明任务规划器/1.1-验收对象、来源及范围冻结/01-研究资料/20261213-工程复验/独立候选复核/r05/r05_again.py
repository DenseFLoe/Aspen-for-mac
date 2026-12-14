import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Independent one-pass GCC builds of every expected B target, using reviewer-specified options."""
import re
from r05_case import *
from compile_local import short
def exercise():
    ctrl=OUT/"ok"
    base=OUT/"b"
    targets=js(ctrl/"contract.json")["expected"]
    allsrc=js(ctrl/"sources.json")
    ref=OUT/"independent"
    toolinfo=js(ctrl/"sdk.json")
    for fn,s in allsrc["files"].items():
        with zipfile.ZipFile(ctrl/"origins"/s["archive"]) as z:b=z.read(s["member"])
        assert digest(b)==s["sha256"] and len(b)==s["size"]
        keep(ref/"src"/fn,b)
    result={}
    contexts={k:tools(k) for k in ["x86","x64"]}
    for key in sorted(targets):
        spec=targets[key]
        arch=spec["arch"]
        ctx=contexts[arch]
        binary=short(ctx["root"])/"bin"
        steps=[]
        home="b/"+key+"/"
        ext=spec["kind"];is_image=ext=="dll"
        folder=ref/home
        folder.mkdir(exist_ok=True,parents=True)
        def call(exe,args,phase):
            tool=binary/(exe+".exe")
            record=folder/(phase+".json")
            argv=[str(tool),*args]
            assert fh(tool)==toolinfo["sdk"][arch]["catalog"]["bin/"+exe+".exe"]["sha256"]
            if not record.exists():
                p=subprocess.run(argv,env=ctx["env"],cwd=ref,stdin=subprocess.DEVNULL,capture_output=True,timeout=90)
                keepjson(record,dict(argv=argv,tool_sha256=fh(tool),cwd=str(ref),env=ctx["env"],rc=p.returncode,stdout_hex=p.stdout.hex(),stderr_hex=p.stderr.hex()))
            assert js(record)["rc"]==0
            steps.append(str(record.relative_to(ref)))
        opts=["-O2","-fno-ident","-frandom-seed=1","-std=gnu11"]
        if key.startswith(("cj","header","option","comment")):
            fmt="header" if key.startswith("header") else "comment" if key.startswith("comment") else "cj"
            inputs=[fmt+"/cJSON.c"]
            opts+=["-DCJSON_EXPORT_SYMBOLS=1"]
            if key.startswith("option"):opts+=["-DCJSON_NESTING_LIMIT=777"]
        elif key.startswith("fam"):
            inputs=["family/family.c"]
            opts[0]="-O0"
        elif key.startswith("lib"):inputs=["small/helper.c"]
        elif key.startswith(("wheel","nested")):inputs=["small/escape.c","small/helper.c"]
        else:raise ValueError(key)
        target=home+"result."+ext
        objs=[]
        paths=[]
        for idx,src in enumerate(inputs,1):
            out=target if not is_image else home+f"u{idx:04d}.obj"
            stem=home+f"u{idx:04d}"
            call("gcc",["-no-canonical-prefixes",*opts,"-save-temps=obj","-MD","-MF",stem+".d","-MT","unit","-c","src/"+src,"-o",out],"cc"+str(idx))
            objs.append(out);paths+=[out,stem+".d"]
        if len(objs)>1:
            lib=home+"lib01.a"
            call("ar",["rcsD",lib,objs[1]],"ar")
            paths.append(lib)
            objs[1]=lib
        if is_image:
            call("gcc",["-no-canonical-prefixes","-shared","-Wl,--export-all-symbols,--no-insert-timestamp","-static-libgcc",*objs,"-o",target],"link")
            paths.append(target)
        checked={name:dict(independent=identity((ref/name).read_bytes()),delivery=identity((base/name).read_bytes()),same=(ref/name).read_bytes()==(base/name).read_bytes()) for name in paths}
        result[key]=dict(arch=arch,kind=ext,commands=steps,files=checked)
        print(key,{n:q["same"] for n,q in checked.items()},flush=True)
    print(keepjson(OUT/"independent.json",result))
    print("differing outputs",[(key,n) for key,x in result.items() for n,v in x["files"].items() if not v["same"]])
if __name__=="__main__":exercise()
