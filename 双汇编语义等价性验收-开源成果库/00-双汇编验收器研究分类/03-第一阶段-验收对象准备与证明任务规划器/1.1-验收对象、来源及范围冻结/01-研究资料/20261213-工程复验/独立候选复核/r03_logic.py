"""Two previously unused public C and C++ inputs. Raw bytes never patched."""
from r03_flow import *
from compile_local import short
from zipfile import ZipFile
from collect import position

D={"unity":("Unity-2.6.0",{"extras/memory/test/unity_output_Spy.c":"unit/unity_output_Spy.c","extras/memory/test/unity_output_Spy.h":"inc/unity_output_Spy.h","src/unity.h":"inc/unity.h","src/unity_internals.h":"inc/unity_internals.h"}),
   "doctest":("doctest-2.4.11",{"examples/all_features/no_failures.cpp":"unit/no_failures.cpp","doctest/doctest.h":"inc/doctest/doctest.h"})}
def prepare():
    reg=js(OUT/"source/registry.json")
    full={};mm={}
    for k,(base,items) in D.items():
        meta=reg[k]["archive"];p=BASE/meta["path"]
        assert fh(p)==meta["sha256"]
        with ZipFile(p) as z:
            assert z.comment.decode()==reg[k]["commit"]
            for n,inner in items.items():
                row,data=position(z,base+"/"+n);mm[inner]=dict(archive=k,**row)
                full[inner]=data
    print(keepjson(OUT/"source/selected.json",mm))
    case=Set("logic")
    for k,(base,items) in D.items():
        pkg=reg[k]["archive"]
        case.source(k+".zip",(BASE/pkg["path"]).read_bytes(),pkg["url"],reg[k]["commit"],{base+"/"+n:inner for n,inner in items.items()})
    wrapper=b'#include "unity_output_Spy.c"\n'
    case.source("wrapper.zip",outer([("wrapper.c",wrapper)]),"local:reviewer/dual-usage","1",{"wrapper.c":"unit/wrapper.c"})
    full["unit/wrapper.c"]=wrapper
    initial={f"src/{n}":b for n,b in full.items()}
    anchors={}
    for arch in ["x86","x64"]:
        ctx=tools(arch)
        for k,(base,items) in D.items():
            inner=next(iter(items.values()))
            name=Path(inner).name
            tool,std=("gcc","gnu11") if name.endswith(".c") else ("g++","gnu++17")
            group=grp([inner],includes=["inc"],dialect="gnu11" if tool=="gcc" else None)
            record={};values={}
            for mode in ["short","stage","map"]:
                root=OUT/"names"/(k+arch)/mode
                fullpath="src/"+inner
                actual=name if mode=="short" else fullpath
                for n,b in initial.items():keep(root/n,b)
                if mode=="short":keep(root/name,full[inner])
                compiler=short(ctx["root"])/"bin"/(tool+".exe")
                args=["-no-canonical-prefixes","-std="+std,"-O2","-fno-ident","-frandom-seed=1","-Isrc/inc","-save-temps=obj","-MD","-MF","unit.d"]
                if mode=="map":args+=["-fmacro-prefix-map="+fullpath+"="+name]
                argv=[str(compiler),*args,"-c",actual,"-o","unit.obj"]
                keepjson(root/"command.json",dict(argv=argv,env=ctx["env"],cwd=str(root),exe_sha256=fh(compiler)))
                if not (root/"result.json").exists():
                    p=subprocess.run(argv,cwd=root,env=ctx["env"],stdin=subprocess.DEVNULL,capture_output=True,timeout=180)
                    keepjson(root/"result.json",dict(rc=p.returncode,stdout=keep(root/"stdout",p.stdout),stderr=keep(root/"stderr",p.stderr)))
                assert js(root/"result.json")["rc"]==0,(root/"stderr").read_bytes()[:600]
                data=(root/"unit.obj").read_bytes();values[mode]=data
                ss=data.find(name.encode());ps=data.find(fullpath.encode())
                record[mode]=dict(command_sha256=fh(root/"command.json"),source=identity(full[inner]),obj=identity(data),short_offset=ss,stage_offset=ps,dep_sha256=fh(root/"unit.d"))
                print(arch,k,mode,digest(data),ss,ps,flush=True)
                assert ss>=0 and (ps>=0)==(mode=="stage")
            assert values["short"]==values["map"] and values["short"]!=values["stage"]
            anchors[k+arch]=record
            for kind in ("stage","map"):
                key=k+arch+kind
                g=group.copy()
                if kind=="map":g["logical_file"]="basename"
                recipe=dict(groups=[g],output="result.obj",optimization="O2")
                case.unit(key,case.file(key+"/same.obj",values["short"]),arch,"obj",recipe,k,base,"Independently compiled original "+base+"/"+next(iter(items)))
            if k=="unity":
                g=grp(["unit/wrapper.c"],includes=["inc"])
                recipe=dict(groups=[g],output="result.obj",optimization="O2")
                case.unit("dual"+arch,case.file("dual"+arch+"/same.obj",values["short"]),arch,"obj",recipe,"Local direct and textual usage","1","Reviewer wrapper, same short-name A")
    print(keepjson(OUT/"source/expected-results.json",anchors))
    case.save()
if __name__=="__main__":prepare()
