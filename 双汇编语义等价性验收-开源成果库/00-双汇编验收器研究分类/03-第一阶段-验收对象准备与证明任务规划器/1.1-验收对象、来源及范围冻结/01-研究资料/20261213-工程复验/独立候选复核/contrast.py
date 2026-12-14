"""Local cJSON controls for source identity, options and independently rebuilt object bytes."""
import json
import re
import sys
from collect import BASE,keep,keepjson,digest
from compile_local import tools,runlog
def main():
    location=sys.argv[1] if len(sys.argv)>1 else "build"
    assert re.fullmatch("[A-Za-z0-9_-]+",location)
    allresults={}
    for arch in ["x86","x64"]:
        ctx=tools(arch)
        baseloc=BASE/location/f"cj-{arch}-split"/"run1"
        data=json.loads((baseloc/"evidence.json").read_bytes())
        header,source=[(baseloc/name).read_bytes() for name in ("cJSON.h","cJSON.c")]
        assert header.count(b"#define CJSON_NESTING_LIMIT 1000")==1
        cases={
            "header":(header.replace(b"#define CJSON_NESTING_LIMIT 1000",b"#define CJSON_NESTING_LIMIT 777"),[]),
            "option":(header,["-DCJSON_NESTING_LIMIT=777"]),
            "comment":(header+b"\n/* Local identity comparison. */\n",[])
        }
        variants={}
        for label,(h,macro) in cases.items():
            runs=[]
            for slot in ("run1","run2"):
                dest=BASE/location/("pair-"+arch+"-"+label)/slot
                hdr=keep(dest/"cJSON.h",h)
                src=keep(dest/"cJSON.c",source)
                args=["-v","-std=c11","-O2","-frandom-seed=layout-check","-DCJSON_EXPORT_SYMBOLS=1",
                      "-ffunction-sections","-fdata-sections",*macro,"-MD","-MF","unit.d","-save-temps=obj","-c","cJSON.c","-o","unit.o"]
                original=json.loads((baseloc/"cc.command.json").read_bytes())["argv"]
                assert [a for a in ctx["gcc"]+args if a not in macro]==original
                runlog(ctx,dest,"cc",args)
                assert (dest/"unit.d").read_bytes()==(baseloc/"unit.d").read_bytes()
                obj=keep(dest/"unit.o",(dest/"unit.o").read_bytes())
                runs.append({"source":src,"header":hdr,"object":obj,"extra_args":macro})
            assert runs[0]["object"]["sha256"]==runs[1]["object"]["sha256"]
            variants[label]=runs
        actual={key:val[0]["object"]["sha256"] for key,val in variants.items()}
        actual["original"]=data["products"]["unit.o"]["sha256"]
        print(arch,actual,flush=True)
        assert actual["header"]==actual["option"]!=actual["original"]==actual["comment"]
        allresults[arch]={"hashes":actual,"cases":variants,"shared_system_headers":data["system_headers"]}
    print(keepjson(BASE/location/"contrasts.json",allresults))
if __name__=="__main__":main()
