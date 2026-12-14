"""New supplementary high-section COFF source, distinct from public projects."""
import re
import sys
from compile_local import tools,runlog
from collect import BASE,keep,keepjson

def main():
    location=sys.argv[1] if len(sys.argv)>1 else "build"
    assert re.fullmatch("[A-Za-z0-9_-]+",location)
    stem=b'#include "value.h"\n'
    seed=b'#define LONG_FAMILY_ORIGIN 101u\n'
    for idx in range(1031):
        stem+=f"unsigned independent_section_family_{idx:04d}(unsigned x) {{return x + LONG_FAMILY_ORIGIN + {idx}u;}}\n".encode()
    result={}
    for arch in ("x86","x64"):
        ctx=tools(arch)
        result[arch]=[]
        for slot in ("run1","run2"):
            work=BASE/location/("family-"+arch)/slot
            src=keep(work/"family.c",stem)
            header=keep(work/"value.h",seed)
            args=["-v","-std=c11","-O0","-ffunction-sections","-fdata-sections","-frandom-seed=long-family","-MD","-MF","unit.d","-save-temps=obj","-c","family.c","-o","unit.o"]
            runlog(ctx,work,"cc",args)
            assert (work/"unit.d").read_text().split()==["unit.o:","family.c","value.h"]
            result[arch].append({"source":src,"header":header,"object":keep(work/"unit.o",(work/"unit.o").read_bytes())})
        assert result[arch][0]["object"]["sha256"]==result[arch][1]["object"]["sha256"]
        print(arch,result[arch][0]["object"])
    print(keepjson(BASE/location/"family.json",result))
if __name__ == "__main__": main()
