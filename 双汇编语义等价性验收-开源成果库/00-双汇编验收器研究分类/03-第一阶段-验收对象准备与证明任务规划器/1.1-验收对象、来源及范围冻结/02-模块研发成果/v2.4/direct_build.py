"""Separate engineering build. No 1.1 imports and no submitted commands. Compile to COFF with -c."""
from __future__ import annotations
import argparse, collections, concurrent.futures, hashlib, io, json, os, subprocess, time, zipfile
from pathlib import Path

def check(test,msg):
    if not test:
        raise ValueError(msg)
def desc(data):
    return {"sha256":hashlib.sha256(data).hexdigest(),"size":len(data)}
def pin(path):
    return desc(path.read_bytes())["sha256"]
def take(path):
    return json.loads(path.read_bytes())
def encode(obj):
    return (json.dumps(obj,ensure_ascii=False,sort_keys=True,separators=(",",":"))+"\n").encode()
def write(p,data):
    p.parent.mkdir(parents=True,exist_ok=True)
    with p.open("xb") as f:
        f.write(data)
def emit(p,obj):
    write(p,encode(obj))
def pack_files(control,root):
    meta=take(control/"sources.json")
    seen={}
    for name,up in meta["upstream"].items():
        raw=(control/"origins"/name).read_bytes()
        check(pin(control/"origins"/name)==up["sha256"] and len(raw)==up["size"],name)
        with zipfile.ZipFile(io.BytesIO(raw)) as z:
            for logical,record in meta["files"].items():
                if record["archive"]!=name:
                    continue
                member=record["member"]
                check(z.namelist().count(member)==1,member)
                b=z.read(member)
                check(desc(b)=={k:record[k] for k in ("size","sha256")},logical)
                for side in "AB":
                    path=(root/side/"src"/logical).absolute()
                    check(path.resolve().is_relative_to(root/side/"src"),logical)
                    write(path,b)
                seen[logical]=desc(b)
    check(set(seen)==set(meta["files"]),"source set")
    return seen

DRIVER={".c":"gcc",".cc":"g++",".cpp":"g++",".f":"gfortran",".f90":"gfortran",".S":"gcc"}
def independent_recipe(key,rec,target,side):
    # A is the archived one-pass local reference at O1. B is reconstructed from logical groups.
    direct=side=="A"
    base="" if direct else "b/"+key+"/"
    local=target["origin"].split(" @ ")[0].rsplit("/",1)[-1].split(".")[0] if direct else None
    files=[]
    units=[]
    libs=[]
    drivers=[]
    for ix,g in enumerate(rec["groups"]):
        objects=[]
        for n in g["units"]:
            src="src/"+n
            extension=Path(n).suffix
            tool=DRIVER[extension]
            drivers.append(tool)
            stem=local+("%04d"%len(units)) if direct else base+"u%04d"%(len(units)+1)
            dest=base+rec["output"] if target["kind"]=="obj" else stem+".obj"
            opts=["-no-canonical-prefixes","-O1" if direct else "-"+rec["optimization"],
                  "-frandom-seed=7" if direct else "-frandom-seed=1","-fno-ident"]
            if extension==".c":
                opts+=["-std="+g["dialect"]]
            if tool=="g++":
                opts+=["-std=gnu++17"]
            if tool=="gfortran":
                opts+=["-cpp"]
            opts.extend("-Isrc/"+d for d in g["includes"])
            opts.extend("-D"+d for d in g["defines"])
            opts+=["-MD","-MT","unit","-MF",stem+".d","-c",src,"-o",dest]
            units.append(dict(tool=tool,args=opts,mode="object",out=dest,dep=stem+".d"))
            objects.append(dest)
        if ix and not direct:
            dest=base+"lib%02d.a"%ix
            libs.append(dict(tool="ar",args=["rcsD",dest,*objects],mode="archive",out=dest))
            files.append(dest)
        else:
            files.extend(objects)
    links=[]
    if target["kind"]!="obj":
        compiler=next(name for name in ("gfortran","g++","gcc") if name in drivers)
        dst=local+".dll" if direct else base+rec["output"]
        opts=["-no-canonical-prefixes","-Wl,--no-insert-timestamp,--trace","-static-libgcc"]
        if compiler=="g++" and not direct:
            opts+=["-static-libstdc++"]
        if target["kind"]=="dll":
            opts+=["-shared","-Wl,--export-all-symbols"]
        opts.extend([*files,"-o",dst])
        links.append(dict(tool=compiler,args=opts,mode="image",out=dst,
                          trace=(local+".link.txt") if direct else base+"link.txt"))
    return units,libs+links

def run(parent,engineering,reference,out,workers,approval):
    started=time.monotonic()
    control=parent/"control"
    check(pin(control/"contract.json")==approval,"external approval")
    cc=take(control/"contract.json")
    spec=take(control/"sdk.json")
    check(pin(control/"sdk.json")==cc["sdk_sha256"] and pin(control/"sources.json")==cc["sources_sha256"],"inputs")
    plan=take(control/"plan.json")["jobs"]
    check(set(plan)==set(cc["expected"]),"targets")
    # Validate the approved recipes before using any parameter. Never read build instructions from delivery.
    for key,rec in plan.items():
        check(desc(encode(rec))["sha256"]==cc["expected"][key]["recipe_sha256"],key)
    out.mkdir(parents=True,exist_ok=False)
    sources=pack_files(control,out)
    sdk={}
    for arch in sorted(set(t["arch"] for t in cc["expected"].values())):
        root=spec["sdk"][arch]
        real=Path(__file__).resolve().parents[6]/"tool"/"编译工具链"/"MinGW"/arch/("m32" if arch=="x86" else "m64")
        check(real.samefile(root["prefix"]) and real.samefile(root["root"]),arch)
        for tool in ("gcc","gfortran","g++","as","ar","ld"):
            t="bin/"+tool+".exe"
            check(pin(real/t)==root["catalog"][t]["sha256"],t)
        sdk[arch]=root
    declared={}
    expected={}
    aliases={}
    for key,rec in sorted(plan.items()):
        t=cc["expected"][key]
        for side in "BA":
            if side=="A" and not t["origin"].startswith("Local independent-A/"):
                continue
            if side=="A":
                log,identity=t["origin"].split(" @ ")
                old=reference/"independent-A"/Path(log).name
                check(pin(old)==identity,key)
                tag=side+"/"+old.stem
                aliases[key]=tag
                if tag in declared:
                    check(declared[tag]["identity"]==t["route"][-1]["sha256"],"original alias")
                    continue
                archived=take(old)
            else:
                tag=side+"/"+key
            units,final=independent_recipe(key,rec,t,side)
            expected[tag]={}
            for j,op in enumerate(units+final):
                output=op["out"]
                if side=="A":
                    item=archived[j]
                    check(item["rc"]==0 and item["arch"]==t["arch"] and item["argv"][0]==op["tool"] and
                          item["argv"][-1]==output,"archived command "+output)
                    expected[tag][output]=item["output"]
                else:
                    expected[tag][output]=desc((engineering/"d"/output).read_bytes())
                    for field in ("dep","trace"):
                        if field in op:
                            expected[tag][op[field]]=desc((engineering/"d"/op[field]).read_bytes())
            declared[tag]=dict(arch=t["arch"],units=units,final=final,identity=t["route"][-1]["sha256"])
    emit(out/"expected.json",dict(source_files=sources,contract=approval,script=pin(Path(__file__)),
         tools=cc["sdk_sha256"],commands=declared,reference=expected,local=aliases,
         required="all direct -c object, ar, link, B dependencies and B trace bytes must match"))
    def command(tag,op):
        arch=declared[tag]["arch"]
        env=sdk[arch]["env"]
        tool=op["tool"]
        exe=Path(sdk[arch]["prefix"])/"bin"/(tool+".exe")
        root=out/tag[0]
        destination=root/op["out"]
        destination.parent.mkdir(parents=True,exist_ok=True)
        check(destination.resolve().is_relative_to(root) and not destination.exists(),str(destination))
        cmd=[str(exe),*op["args"]]
        p=subprocess.run(cmd,cwd=root,env=env,capture_output=True,timeout=900,stdin=subprocess.DEVNULL)
        result=dict(tag=tag,mode=op["mode"],rc=p.returncode,cmd=cmd,tool=sdk[arch]["catalog"]["bin/"+exe.name],
                    stderr=p.stderr.hex(),stdout=desc(p.stdout),files={})
        if "trace" in op:
            write(root/op["trace"],p.stdout)
        for field in ("out","dep","trace"):
            if field in op:
                f=op[field]
                if (root/f).is_file():
                    result["files"][f]=desc((root/f).read_bytes())
        return result
    with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as pool:
        pending=[pool.submit(command,tag,op) for tag,row in declared.items() for op in row["units"]]
        rows=[future.result() for future in pending]
        def finish(tag):
            return [command(tag,op) for op in declared[tag]["final"]]
        for group in pool.map(finish,declared):
            rows.extend(group)
    emit(out/"commands.json",rows)
    actual={k:{} for k in declared}
    for row in rows:
        actual[row["tag"]].update(row["files"])
    differences=[]
    counts=collections.Counter()
    for tag,files in expected.items():
        for name,desired in files.items():
            got=actual[tag].get(name)
            counts[tag[0]+"/"+Path(name).suffix]+=1
            if got!=desired:
                dif=dict(tag=tag,file=name,expected=desired,actual=got)
                if got:
                    ref=reference/"independent-A" if tag[0]=="A" else engineering/"d"
                    base=(ref/name).read_bytes()
                    other=(out/tag[0]/name).read_bytes()
                    dif["first"]=next((i for i,(a,b) in enumerate(zip(base,other)) if a!=b),min(len(base),len(other)))
                differences.append(dif)
    for key,tag in aliases.items():
        dest=declared[tag]["final"][-1]["out"]
        check(actual[tag].get(dest,{}).get("sha256")==cc["expected"][key]["route"][-1]["sha256"],"original binding "+key)
    emit(out/"differences.json",differences)
    summary=dict(A_positions=len(aliases),A_builds=len(set(aliases.values())),B_targets=len(plan),
        commands=len(rows),failed=sum(x["rc"]!=0 for x in rows),warnings=sum(bool(x["stderr"]) for x in rows),
        compared=sum(counts.values()),groups=dict(counts),differences=len(differences),
        artifacts={k:pin(out/k) for k in ("expected.json","commands.json","differences.json")},
        ms=round(1000*(time.monotonic()-started)))
    emit(out/"summary.json",summary)
    print(summary)
    check(not differences and not summary["failed"],"direct build differs")

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    for name in ("project","engineering","reference","out"):
        cli.add_argument(name,type=Path)
    cli.add_argument("--contract-sha256",required=True)
    cli.add_argument("--workers",type=int,choices=range(1,7),default=4)
    a=cli.parse_args()
    run(a.project.resolve(),a.engineering.resolve(),a.reference.resolve(),a.out.absolute(),a.workers,a.contract_sha256)
