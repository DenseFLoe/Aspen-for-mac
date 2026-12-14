"""Recount earlier evidence, deduplicate by content, and measure actual large native inputs."""
from __future__ import annotations
import argparse, collections, csv, hashlib, json, os, struct, subprocess, sys, time
from pathlib import Path as P
from foundation import (Issue, LIBRARY, MIB, MODULE, PROJECT, SDK, TOOLS, canonical, create_dir,
                        descriptor, emit, file_sha, first_diff, hashes, load, put, read, relative, require, sha)
from image_layout import identify
from public_cases import REG, sums
from independent import objinfo
from corpus import Archive

FIRST=MODULE/"01-研究资料/20261213-冻结验证"
SUITES=("第二轮-","第三轮-","第四轮-","第五轮-","第五轮补充-","第六轮-","第七轮-")

def v1():
    marker=FIRST/"结案材料.sha256"
    require(file_sha(marker)=="d678aa82a110f4b51b7b8955b4f9bfa0252ffab79397482a78d1d7cc258b58b9","V1","manifest")
    expected=sums(marker)
    for n,h in expected.items():
        require(file_sha(MODULE/relative(n))==h,"V1",n)
    return dict(count=len(expected),sha256=file_sha(marker))

def classify(data):
    pe=data.startswith(b"MZ")
    try:
        base=struct.unpack_from("<I",data,60)[0]+4 if pe else 0
        machine=struct.unpack_from("<H",data,base)[0]
        flags=struct.unpack_from("<H",data,base+18)[0]
        if machine not in (332,34404):
            return "other",None
        mode="x64" if machine==34404 else "x86"
        kind=("dll" if flags&0x2000 else "exe") if pe else "obj"
        return mode+"."+kind,identify(data,mode,kind)
    except Issue as e:
        return "pending:"+e.code,None
    except struct.error:
        return "pending:truncated",None

def historical(out):
    rows=[]
    summary={}
    for prefix in SUITES:
        folder,=LIBRARY.glob(prefix+"*")
        manifest=folder/"SHA256SUMS.txt"
        registered=sums(manifest)
        chosen={k:h for k,h in registered.items() if k.endswith((".obj",".exe",".dll",".bin",".s")) and
                k.split("/")[0] not in ("env","archive","refs","deps")}
        stats=collections.Counter()
        types=collections.Counter()
        for k,h in sorted(chosen.items()):
            path=folder/relative(k)
            rec=dict(round=folder.name,file=k,expected=h)
            if not path.is_file():
                rec.update(status="pending",reason="missing")
            else:
                b=path.read_bytes()
                rec.update(descriptor(b))
                if rec["sha256"]!=h:
                    rec["status"]="failure"
                else:
                    rec["status"]="ok"
                    if k.endswith((".obj",".dll",".exe")):
                        form,layout=classify(b)
                        rec["profile"]=form
                        types[form]+=1
                        if layout:
                            rec.update(layout_sha256=hashes(layout),sections=len(layout["sections"]),
                                       ranges=len(layout["ranges"]))
            stats[rec["status"]]+=1
            rows.append(rec)
        summary[prefix]=dict(manifest=file_sha(manifest),registered=len(registered),selected=len(chosen),
                             hashes=dict(stats),layouts=dict(types))
    emit(out/"historical.json",rows)
    return dict(suites=summary,selected=len(rows),unique=len({x["sha256"] for x in rows if x.get("status")=="ok"}),
                categories=dict(collections.Counter(x["status"] for x in rows)))

def scale(out):
    rows=[]
    with REG.open(encoding="utf-8-sig") as f:
        table={k:(int(size),h) for k,url,size,h,when in list(csv.reader(f))[1:]}
    folder=LIBRARY/"01-项目/Lifters-LFS"
    for n,(size,h) in table.items():
        if not n.startswith("01-项目/Lifters-LFS/"):
            continue
        p=LIBRARY/n
        if not p.is_file():
            rows.append(dict(path=n,status="pending"))
            continue
        info=descriptor(read(p))
        rows.append(dict(path=n,**info,status="ok" if info==dict(size=size,sha256=h) and p.stem==h else "failure"))
    require(rows,"LFS","catalog")
    emit(out/"lfs.json",rows)
    tools=Archive()
    native={}
    for name in ("clang.exe","lld-link.exe"):
        path=TOOLS/name
        raw=read(path)
        require(sha(raw)==tools.index["bin/"+name],"LLVM_ORIGINAL",name)
        layout=identify(raw,"x64","exe")
        llvm=objinfo(TOOLS/"llvm-readobj.exe",TOOLS,name,layout)
        mutated=out/(name+".changed.dat")
        put(mutated,raw[:-1]+bytes([raw[-1]^1]))
        first=first_diff(path,mutated)
        fc=P(os.environ["SystemRoot"])/"System32/fc.exe"
        p=subprocess.run([fc,"/B",path,mutated],stdin=subprocess.DEVNULL,capture_output=True,timeout=240)
        require(first==len(raw)-1 and p.returncode==1 and f"{first:08X}".encode() in p.stdout.upper(),
                "OFFSET",name)
        changed=identify(read(mutated),"x64","exe")
        require(changed["sha256"]!=layout["sha256"] and changed["ranges"][-1]!=layout["ranges"][-1],
                "FULL_BYTES",name)
        emit(out/(name+".json"),dict(layout=layout,changed=changed,llvm=llvm,cmd=p.args[1:2],
                                     fc_exe=file_sha(fc),fc_output=p.stdout.hex(),exit=p.returncode))
        native[name]=dict(**descriptor(raw),sections=len(layout["sections"]),ranges=len(layout["ranges"]),
                          changed_at=first,fc=p.returncode)
    return dict(lfs=len(rows),lfs_categories=dict(collections.Counter(x["status"] for x in rows)),
            lfs_bytes=sum(x.get("size",0) for x in rows),maximum=max(x.get("size",0) for x in rows),
            over_64=sum(x.get("size",0)>64*MIB for x in rows),native=native)

def ancillary(corpus,legacy,review):
    blocks=load(corpus/"sail.json")
    gaps={k:v for k,v in blocks.items() if v["end"]-v["start"]!=v["size"]}
    result=dict(sail=dict(total=len(blocks),same_length=len(blocks)-len(gaps),gaps=gaps))
    if review:
        cross={x["id"]:x for x in load(review)}
        old=[json.loads(l) for l in (legacy/"events.jsonl").read_text(encoding="utf8").splitlines()]
        require(set(cross)=={x["id"] for x in old},"REVIEW_IDS","mutants")
        for row in old:
            item=cross[row["id"]]
            require(row["mutant"]["sha256"]==item["derived"] and row["source"]["sha256"]==item["original"]
                    and item["mutant"]==row["origin"]["mutant"],"MUTANT_CROSS",row["id"])
        result["mutants"]=dict(cases=len(old),review=file_sha(review),equal=len(old),
                            cases_by_kind=dict(collections.Counter(t["status"] for t in cross.values())))
    return result

def binkit(root):
    meta=load(root/"summary.json")
    seen=set()
    visited=set()
    groups=collections.Counter()
    maxfile=(0,"")
    total=0
    for item in meta["results"]:
        block=item["block"]
        file=root/f"b{block:02}.csv"
        require(file_sha(file)==item["index_sha256"],"BINKIT",file)
        with file.open(encoding="utf8") as f:
            for ix,row in enumerate(csv.DictReader(f)):
                n=row["member"]
                require(int(row["block"])==block and int(row["position"])==ix and n not in visited,
                        "BINKIT_PATH",n)
                visited.add(n)
                seen.add(row["sha256"])
                size=int(row["size"])
                maxfile=max(maxfile,(size,n))
                total+=size
                groups[row["format"]+":"+row["machine"]]+=1
    require(len(visited)==meta["verified_files"]==meta["files"] and total==meta["verified_bytes"] and
            dict(groups)==meta["kinds"],"BINKIT_COUNTS","rollup")
    return dict(files=len(visited),unique=len(seen),duplicated_locations=len(visited)-len(seen),bytes=total,
                largest=maxfile,types=dict(groups),x86=groups["ELF32:3"]+groups["ELF64:62"],
                outer=meta["sha256"],index=file_sha(root/"summary.json"))

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    for k in ("corpus","legacy","binkit","out"):
        cli.add_argument(k,type=P)
    cli.add_argument("--independent",type=P)
    args=cli.parse_args()
    path=create_dir(args.out)
    result=dict(archive=file_sha(P(__file__)),first=v1(),history=historical(path),scale=scale(path),
                extra=ancillary(args.corpus,args.legacy,args.independent),binkit=binkit(args.binkit))
    emit(path/"summary.json",result)
    print(result["history"]["categories"],result["scale"],result["binkit"])
