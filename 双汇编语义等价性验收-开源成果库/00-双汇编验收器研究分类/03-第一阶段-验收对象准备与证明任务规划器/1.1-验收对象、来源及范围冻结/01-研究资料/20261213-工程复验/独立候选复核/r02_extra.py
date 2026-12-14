"""Additional independently sourced language, PE naming and layout controls."""
from r02_flow import *
from compile_local import short
from r02_bind import verify
import pefile

NEW={
 "simple.c": b"int main(void){return 0;}\n",
 "math.cpp": b"template<class T> T cube(T v){return v*v*v;} int cube_int(int x){return cube<int>(x);}\n",
 "scale.f90": b"integer function new_scale(x)\ninteger x\nnew_scale=3*x+8\nend function new_scale\n",
 "plain.s": b".text\n.global count_new\n.p2align 2\ncount_new:\n movl $23,%eax\n ret\n",
 "consts.h":b"#define LOCAL_BIAS 31\n",
 "prep.S": b'#include "consts.h"\n.text\n.globl preprocess_new\n.p2align 2\npreprocess_new:\n movl $LOCAL_BIAS,%eax\n ret\n',
}
def static_cmd(ctx,root,tag,argv):
    log=root/(tag+".cmd.json")
    if not log.exists():
        p=subprocess.run([str(n) for n in argv],env=ctx["env"],cwd=root,stdin=subprocess.DEVNULL,capture_output=True,timeout=90)
        keep(root/(tag+".out"),p.stdout);keep(root/(tag+".err"),p.stderr)
        keepjson(log,dict(argv=[str(n) for n in argv],env=ctx["env"],cwd=str(root),exe_sha256=fh(argv[0]),rc=p.returncode))
    return js(log), (root/(tag+".out")).read_bytes()
def probe_names(ctx,root,arch):
    src=BASE/OBJECTS["cj-"+arch+"-split-release"]["path"]
    data=src.read_bytes()
    target=layout(data)
    assert target["symbol_offset"]==0
    idx=target["sections"][0]["header_offset"]
    name=b"/317".ljust(8,b"\0")
    modified=data[:idx]+name+data[idx+8:]
    ref=pefile.PE(data=modified,fast_load=True)
    assert ref.sections[0].Name==name
    checksum_at=ref.OPTIONAL_HEADER.get_field_absolute_offset("CheckSum")
    checksum=ref.generate_checksum()
    ref.close()
    mod=modified[:checksum_at]+checksum.to_bytes(4,"little")+modified[checksum_at+4:]
    ref=pefile.PE(data=mod,fast_load=True)
    assert ref.verify_checksum()
    ref.close()
    keep(root/"literal.dll",mod)
    llvm=PROJECT/"第一阶段机器码静态一致性验收器研究/bin/llvm-readobj.exe"
    assert fh(llvm)==js(OUT/"sdk.json")["llvm"]["llvm-readobj"]
    obs={}
    for tool,argv in [("gnu",[ctx["root"]/"bin/objdump.exe","-hw","literal.dll"]),("llvm",[llvm,"--sections","literal.dll"])]:
        meta,log=static_cmd(ctx,root,tool,argv)
        obs[tool]=dict(rc=meta["rc"],literal=b"/317" in log,stderr=(root/(tool+".err")).read_bytes().decode("mbcs","replace")[:400])
    keepjson(root/"literal.json",dict(before=identity(data),after=identity(mod),name_hex=name.hex(),offset=idx,checksum=checksum,pefile=True,others=obs))
    print("section name",arch,obs,flush=True)
    return mod
def prep():
    c=Set("mix");renamed=Set("literal")
    c.source("mixed.zip",outer(list(NEW.items())),"local:independent-mixed","revision-02",{n:"mix/"+n for n in NEW})
    renamed.project("cj")
    for arch in ("x86","x64"):
        ctx=tools(arch);root=OUT/"new"/arch
        bindir=short(ctx["root"])/"bin"
        for n,data in NEW.items():keep(root/n,data)
        for source,tool,kind in [("simple.c","gcc","exe"),("math.cpp","g++","obj"),("scale.f90","gfortran","obj"),("plain.s","as","obj"),("prep.S","gcc","obj")]:
            key=Path(source).stem+arch
            out=key+"."+kind
            if tool=="as":argv=[bindir/"as.exe","--32" if arch=="x86" else "--64","-o",out,source]
            else:
                argv=[bindir/(tool+".exe"),"-no-canonical-prefixes","-O1","-save-temps=obj"]
                if kind=="exe":argv+=["-Wl,--no-insert-timestamp"]
                else:argv+=["-c"]
                argv+=[source,"-o",out]
            meta,raw=static_cmd(ctx,root,key,argv)
            assert meta["rc"]==0,(root/(key+".err")).read_bytes()[:2000]
            data=(root/out).read_bytes()
            keepjson(root/(key+".layout.json"),layout(data))
            r=job("mix/"+source,kind)
            if not source.endswith(".c"):r["groups"][0]["dialect"]=None
            if tool=="as":r["optimization"]=None
            c.unit(key,c.file(out,data),arch,kind,r,"Independent mixed languages","1","Reviewer source "+source)
        b=probe_names(ctx,root,arch)
        renamed.unit("lit"+arch,renamed.file(arch+"/literal.dll",b),arch,"dll",job("cj/cJSON.c","dll"),"cJSON short-name test","1.7.18-modified","Independent PE name specimen "+arch)
    c.save();renamed.save()
    pin("literal")
    rec,rc=pin("mix")
    if not rc:
        build("mix","bm")
        result,rc=fr("mix","bm","fm")
        if not rc:
            assert result["bundle_sha256"]==canon(info(files(OUT/"fm")))
            assert files(OUT/"bm")==files(OUT/"fm.cold")
            tr=js(OUT/"bm/receipt.json")["jobs"]
            for a in ("x86","x64"):assert "src/mix/consts.h" in tr["prep"+a][0]["inputs"]
def layouts():
    c=Set("layout")
    f={k:v for k,v in NEW.items() if k=="simple.c"}
    f={"small/helper.c":(OUT/"b/src/small/helper.c").read_bytes(),"small/escape.c":(OUT/"b/src/small/escape.c").read_bytes()}
    c.source("ind.zip",outer(list(f.items())),"local:independent-zip","layout-01",{k:k for k in f})
    for arch in ("x86","x64"):
        for code in ("A","B","C"):package(c,arch,code,arch+code)
    c.save()
    pin("layout")
if __name__=="__main__":
    prep()
    layouts()
