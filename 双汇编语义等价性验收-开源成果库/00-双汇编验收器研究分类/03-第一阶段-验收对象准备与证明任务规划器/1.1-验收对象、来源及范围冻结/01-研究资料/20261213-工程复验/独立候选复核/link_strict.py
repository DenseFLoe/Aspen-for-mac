"""Link short-name PE images in addition to GNU debug-image variants."""
import json
import re
import sys
from collect import BASE, keep, keepjson, digest
from compile_local import tools,runlog,inputs

def main():
    location=sys.argv[1] if len(sys.argv)>1 else "build"
    assert re.fullmatch("[A-Za-z0-9_-]+",location)
    root=BASE/location
    index=json.loads((root/"rebuilds.json").read_bytes())
    results={}
    for arch in ("x86","x64"):
        ctx=tools(arch)
        for proj in ("cj","u8"):
            key=f"{proj}-{arch}-split"
            results[key]=[]
            for idx,label in enumerate(("first","second"),1):
                work=root/key/("run"+str(idx))
                unit=index[key][label]["unit.o"]
                assert digest((work/"unit.o").read_bytes())==unit["sha256"]
                linkargs=["-v","-shared","-s","unit.o","-Wl,--disable-long-section-names,--no-insert-timestamp,-t,-Map,release.map","-o","release.dll"]
                trace=runlog(ctx,work,"release",linkargs)
                links=inputs(ctx,work,[s.strip() for s in trace.decode("mbcs").splitlines() if s.strip()])
                assert links==json.loads((work/"evidence.json").read_bytes())["linker_inputs"]
                dll=keep(work/"release.dll",(work/"release.dll").read_bytes())
                mapfile=keep(work/"release.map",(work/"release.map").read_bytes())
                results[key].append({"input":unit,"output":dll,"map":mapfile,"linker_inputs":links})
            for field in ("input","output","map"):
                assert results[key][0][field]["sha256"]==results[key][1][field]["sha256"]
            print(key,results[key][0]["output"])
    print(keepjson(root/"release.json",results))
if __name__=="__main__": main()
