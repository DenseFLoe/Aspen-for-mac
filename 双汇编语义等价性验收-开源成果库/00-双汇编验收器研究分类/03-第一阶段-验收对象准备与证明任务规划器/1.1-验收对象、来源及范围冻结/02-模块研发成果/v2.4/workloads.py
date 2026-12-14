"""Only research adapters use this file. The verifier never imports the project list."""
from __future__ import annotations
import argparse, collections, concurrent.futures, io, json, os, re, subprocess, zipfile
from pathlib import Path
from foundation import (Issue, SDK, canonical, compare, create_dir, descriptor, emit, equal, file_sha,
                        hashes, load, pack, put, read, relative, require, same_set, scan, sha)
from authority import TYPES, walk_originals
import sdk

def group(units,includes=(),defines=(),dialect="gnu11"):
    return dict(units=sorted(units),includes=list(includes),defines=list(defines),
                dialect=dialect if any(n.endswith(".c") for n in units) else None)

def recipe(groups,name,optimization="O2"):
    return dict(groups=groups,output=name,optimization=optimization)

def ctrl(root,sdkin,meta,packages,raw,targets,batch,review,additional=(),expand=()):
    create_dir(root)
    for k,b in packages.items():
        put(root/"origins"/k,b)
    for k,b in raw.items():
        put(root/"A"/k,b)
    put(root/"sdk.json",read(sdkin))
    emit(root/"sources.json",meta)
    found=walk_originals(raw,expand)
    used=set()
    expected={}
    plan={}
    for key,x in targets.items():
        route=tuple(x["route"])
        require(route in found and route not in used,"ADAPTER_POSITION",route)
        used.add(route)
        expected[key]=dict(product=x["product"],version=x["version"],arch=x["arch"],kind=x["kind"],
                           route=found[route][0],origin=x["origin"],recipe_sha256=hashes(x["recipe"]))
        plan[key]=x["recipe"]
    extras=[dict(route=path,reason="发行包随附文件，保留完整字节身份，非本合同的 PE/COFF 目标")
            for loc,(path,b) in found.items() if loc not in used]
    emit(root/"plan.json",dict(schema="plan.2",jobs=plan))
    cc=dict(schema="contract.2",batch=batch,reviewer="1.1 第二轮研究主控",review=review,coverage="whole-file",
            terms=["逐位置核对外层、成员和完整文件。每个 B 都须在锁定环境中独立重编。",
                   "A 与 B 可以不同。不对语义、运行结果或历史构建行为作判定。",*additional],
            expected=expected,auxiliary=extras,sources_sha256=file_sha(root/"sources.json"),
            sdk_sha256=file_sha(root/"sdk.json"))
    if expand:
        cc["expand"]=list(expand)
        for aux in cc["auxiliary"]:
            if [i["path"] for i in aux["route"][:-1]] in expand:
                aux["reason"]="普通 COFF 成员，无非空可解码节，保留完整成员及布局"
    emit(root/"contract.json",cc)
    return file_sha(root/"contract.json")

class Inputs:
    def __init__(self,base):
        self.base=base
        self.index=load(base/"sources.json")
        self.archives={}
        self.files={}
        self.contents={}
        self.upstream={}
        self.by_name={}

    def raw(self,name):
        info=self.index[name]
        b=read(self.base/name)
        require(info.get("ok") is True and info["sha256"]==sha(b) and info["size"]==len(b),
                "UPSTREAM",name)
        return b

    def select(self,archive,prefix,pattern):
        name=archive+".zip"
        data=self.raw(name)
        info=self.index[name]
        self.archives[name]=data
        self.upstream[name]=dict(uri=info["url"],revision=info["comment"] or archive,**descriptor(data))
        with zipfile.ZipFile(io.BytesIO(data)) as z:
            inside={}
            for n in z.namelist():
                if "/" not in n or n.endswith("/"):
                    continue
                short=n.split("/",1)[1]
                if re.fullmatch(pattern,short):
                    inside[prefix+"/"+short]=n
            for path,n in inside.items():
                self.add(name,path,n,z.read(n))
        return sorted(n for n in inside if Path(n).suffix in TYPES)

    def add(self,name,path,n,b):
        self.files[path]=dict(archive=name,member=n,**descriptor(b))
        self.contents[path]=b

def target(product,version,arch,kind,rec,route=(),origin=""):
    return dict(product=product,version=version,arch=arch,kind=kind,recipe=rec,route=list(route),origin=origin)

def projects(z):
    c={}
    allz={}
    for ver,key in (("1.2.13","za"),("1.3.1","zb")):
        units=z.select("zlib-"+ver,key,r"[^/]+\.(?:c|h)")
        require(len(units)==15,"ZLIB_MANIFEST",key)
        allz[key]=group(units,[key])
        for arch in (["x64","x86"] if key=="zb" else ["x64"]):
            c[key+arch]=target("zlib",ver,arch,"dll",recipe([allz[key]],"zlib1.dll"))
    c["zduplicate"]=dict(c["zbx64"])
    png=z.select("png-1.6.47","png",r"(?:png(?!test)[^/]*\.c|[^/]+\.h|intel/[^/]+\.c)")
    with zipfile.ZipFile(io.BytesIO(z.archives["png-1.6.47.zip"])) as f:
        member,=[n for n in f.namelist() if n.endswith("/scripts/pnglibconf.h.prebuilt")]
        z.add("png-1.6.47.zip","png/pnglibconf.h",member,f.read(member))
    c["png"]=target("libpng + zlib","1.6.47 + 1.3.1","x64","dll",
                    recipe([group(png,["png","zb"],["PNG_INTEL_SSE"]),allz["zb"]],"libpng16.dll"))
    cpp=z.select("double-conversion-3.3.1","dc",r"double-conversion/[^/]+\.(?:cc|h)")
    c["convert"]=target("double-conversion","3.3.1","x64","dll",recipe([group(cpp,["dc"])],"double.dll"))
    f=z.select("lapack-3.12.1","lap",r"BLAS/SRC/[^/]+\.(?:f|f90)")
    require(len(f)==155,"BLAS_MANIFEST",len(f))
    c["blas"]=target("Reference-LAPACK / BLAS","3.12.1","x64","dll",recipe([group(f)],"blas.dll"))
    x=z.select("sqlite-amalgamation-3550000","sql",r"sqlite3(?:\.c|\.h|ext\.h)")
    for arch in ("x64","x86"):
        src="sqlite-dll-win-"+arch+"-3550000.zip"
        c["sqlite"+arch]=target("SQLite","3.55.0",arch,"dll",recipe([group(x,["sql"])],"sqlite3.dll"),
                               ["press.zip","inner/x64.zip","vendor/sqlite.zip","sqlite3.dll"]
                               if arch=="x64" else ["x86/sqlite.zip","sqlite3.dll"],z.index[src]["url"])
    x=z.select("lz4-1.10.0","lz",r"(?:lib|programs)/[^/]+\.(?:c|h)")
    gs=[group([n for n in x if n.startswith("lz/"+d+"/")],["lz/lib","lz/programs"]) for d in ("programs","lib")]
    c["lz4"]=target("LZ4","1.10.0","x64","exe",recipe(gs,"lz4.exe"),["press.zip","lz4.zip","lz4.exe"],
                    z.index["lz4_win64_v1_10_0.zip"]["url"])
    x=z.select("zstd-1.5.7","zs",r"(?:lib(?:/(?:common|compress|decompress|dictBuilder|legacy|deprecated))?|programs)/[^/]+\.(?:c|h)")
    flags=["ZSTD_DISABLE_ASM=1","ZSTD_LEGACY_SUPPORT=1","ZSTD_MULTITHREAD"]
    inc=["zs/lib","zs/lib/common","zs/lib/dictBuilder","zs/lib/compress","zs/lib/decompress","zs/programs"]
    library=group([n for n in x if n.startswith("zs/lib/")],inc,flags)
    cli=group([n for n in x if n.startswith("zs/programs/")],inc,flags)
    for role,kind,name,gs in (("lib","dll","dll/libzstd.dll",[library]),("cli","exe","zstd.exe",[cli,library])):
        c["zstd"+role]=target("Zstandard","1.5.7","x64",kind,recipe(gs,Path(name).name),
                   ["press.zip","inner/x64.zip","vendor/zstd.zip","zstd-v1.5.7-win64/"+name],
                   z.index["zstd-v1.5.7-win64.zip"]["url"])
    return c

def reference(targets,contents,root,workers):
    """A separate, one-pass -c route. No import of production step generation or B binaries."""
    create_dir(root)
    for n,b in contents.items():
        put(root/"src"/n,b)
    def action(key,arch,argv):
        p=subprocess.run([sdk.prefix(arch)/"bin"/(argv[0]+".exe"),"-no-canonical-prefixes",*argv[1:]],
                         cwd=root,capture_output=True,env=sdk.environment(arch),stdin=subprocess.DEVNULL,timeout=360)
        log=dict(argv=argv,arch=arch,rc=p.returncode,stdout=p.stdout.hex(),stderr=p.stderr.hex())
        if p.returncode:
            emit(root/(key+".failed.json"),log)
            raise Issue("REFERENCE",p.stderr.decode("utf8","replace")[:1100],2)
        log["output"]=descriptor((root/argv[-1]).read_bytes())
        return log
    result={}
    for key,t in targets.items():
        if t["origin"] or key=="zduplicate":
            continue
        rec=t["recipe"]
        cmds=[]
        objs=[]
        for g in rec["groups"]:
            for n in g["units"]:
                driver=TYPES[Path(n).suffix]
                opts={"gcc":["-std=gnu11"],"g++":["-std=gnu++17"],"gfortran":["-cpp"]}[driver]
                name=f"{key}{len(objs):04}.obj"
                objs.append(name)
                args=[driver,"-O1","-frandom-seed=7","-fno-ident",*opts,*("-Isrc/"+s for s in g["includes"]),
                      *("-D"+d for d in g["defines"]),"-c","src/"+n,"-o",name]
                cmds.append(args)
        with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as pool:
            logs=list(pool.map(lambda c:action(c[-1],t["arch"],c),cmds))
        drv=cmds[0][0]
        name=key+".dll"
        args=[drv,"-shared","-Wl,--export-all-symbols,--no-insert-timestamp","-static-libgcc",*objs,"-o",name]
        logs.append(action(name,t["arch"],args))
        emit(root/(key+".json"),logs)
        result[key]=read(root/name)
        print("A",key,len(objs),len(result[key]),flush=True)
    return result

def make_projects(upstream,sdkin,directory,workers):
    create_dir(directory)
    z=Inputs(upstream)
    jobs=projects(z)
    expectation={k:dict(product=x["product"],version=x["version"],arch=x["arch"],kind=x["kind"],
                        units=sum(len(g["units"]) for g in x["recipe"]["groups"]),route=x["route"] or "local",
                        recipe_sha256=hashes(x["recipe"])) for k,x in jobs.items()}
    emit(directory/"expected.json",dict(profile="all",objects=expectation,sdk=file_sha(sdkin),
            source_index=file_sha(upstream/"sources.json"),expected="build,freeze,read-all,replay"))
    refs=reference(jobs,z.contents,directory/"independent-A",workers)
    inner=pack({"vendor/sqlite.zip":z.raw("sqlite-dll-win-x64-3550000.zip"),
                "vendor/zstd.zip":z.raw("zstd-v1.5.7-win64.zip"),"duplicate/zlib1.dll":refs["zbx64"]})
    raw={"press.zip":pack({"inner/x64.zip":inner,"lz4.zip":z.raw("lz4_win64_v1_10_0.zip")}),
         "x86/sqlite.zip":z.raw("sqlite-dll-win-x86-3550000.zip")}
    for key,t in jobs.items():
        if t["origin"]:
            continue
        source="zbx64" if key=="zduplicate" else key
        trace=directory/"independent-A"/(source+".json")
        t["origin"]="Local independent-A/"+trace.name+" @ "+file_sha(trace)
        if key=="zduplicate":
            t["route"]=["press.zip","inner/x64.zip","duplicate/zlib1.dll"]
        else:
            n="generated/"+key+"/"+t["recipe"]["output"]
            raw[n]=refs[key]
            t["route"]=[n]
    meta=dict(schema="sources.2",files=z.files,upstream=z.upstream)
    approval=ctrl(directory/"control",sdkin,meta,z.archives,raw,jobs,"public-engineering",
                  "上游压缩包与 Windows 发行件已按 sources.json 定位，其余 A 按 independent-A/ 的编译记录另行制备。",
                  ["发行包所附 .a/.lib、说明和示例按附件留存。受理对象为全部 Windows EXE/DLL 和清单所列本地参照件。",
                   "SQLite、Zstandard、LZ4 的发行件是独立 A，不以发行方构建选项作为 B 的合格前提。"])
    emit(directory/"approval.json",dict(contract_sha256=approval,adapter=file_sha(Path(__file__)),
                                       expected=file_sha(directory/"expected.json")))
    print(approval)

if __name__=="__main__":
    p=argparse.ArgumentParser()
    for n in ("upstream","sdk","directory"):
        p.add_argument(n,type=Path)
    p.add_argument("--workers",type=int,choices=range(1,7),default=4)
    a=p.parse_args()
    make_projects(a.upstream,a.sdk,a.directory,a.workers)
