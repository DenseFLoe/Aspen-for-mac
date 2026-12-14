"""Compile public source instances independently of the verifier. No submitted programs are run."""
from __future__ import annotations
import argparse, collections, concurrent.futures, hashlib, json, os, re, struct, subprocess, time
from pathlib import Path
from foundation import (SDK, create_dir, descriptor, emit, file_sha, hashes, load, put, require, sha)
from sdk import environment, prefix

def compile_one(root,out,source,group,key,side):
    rel=source["path"]
    path=root/rel
    src=path.read_bytes()
    require(descriptor(src)=={"size":source["size"],"sha256":source["sha256"]},"SOURCE",rel)
    require(not re.search(rb'(?im)(?:\.incbin|\.include|^\s*#\s*embed\b)',src),"NONLOCAL_INPUT",rel,2)
    tool=prefix("x64")/"bin"
    if path.suffix==".s":
        args=[tool/"as.exe","--64","--fatal-warnings","-o",key+".obj",key+".s"]
    else:
        args=[tool/"gcc.exe","-no-canonical-prefixes","-std=gnu11","-fno-ident","-O1","-frandom-seed=1","-I../include",
              "-c",key+".c","-o",key+".obj"]
    work=out/side
    put(work/path.name,src)
    proc=subprocess.run(args,cwd=work,env=environment("x64"),capture_output=True,timeout=90,stdin=subprocess.DEVNULL)
    log=dict(args=[str(x) for x in args],rc=proc.returncode,
             stdout=proc.stdout.decode("utf8","replace"),stderr=proc.stderr.decode("utf8","replace"))
    if proc.returncode:
        message=log["stderr"]
        why="material" if "No such file" in message else "compile"
        return dict(status="pending",category=why,**log)
    product=work/(key+".obj")
    raw=product.read_bytes()
    require(raw[:2]==b"\x64\x86","OBJECT",key)
    result=dict(status="compiled",object=descriptor(raw),**log)
    if group=="stokeV2":
        previous=(root/"history"/f"{key}-{side}.obj").read_bytes()
        result.update(previous=descriptor(previous),identical=previous==raw)
    return result

def main():
    cli=argparse.ArgumentParser()
    cli.add_argument("corpus",type=Path)
    cli.add_argument("out",type=Path)
    cli.add_argument("--workers",type=int,choices=range(1,7),default=4)
    args=cli.parse_args()
    root=args.corpus.resolve()
    out=create_dir(args.out)
    tick=time.monotonic()
    inv=load(root/"inventory.json")
    require(file_sha(root/"cases.json")==inv["index_sha256"],"INDEX",root)
    cases=load(root/"cases.json")
    for k,v in inv["csmith"]["headers"].items():
        b=(root/"include"/k).read_bytes()
        require(descriptor(b)==v,"HEADER",k)
        put(out/"include"/k,b)
    def worker(row):
        key=row["id"]
        sides="B" if row["group"]=="stokeRepo" else "AB"
        info={}
        for s in sides:
            if s not in row:
                info[s]=dict(status="pending",category="adapt")
            else:
                info[s]=compile_one(root,out,row[s],row["group"],key,s)
        status="pending" if any(x["status"]=="pending" for x in info.values()) else "compiled"
        return dict(id=key,group=row["group"],status=status,sides=info)
    meta=dict(screen=file_sha(Path(__file__)),corpus=inv["index_sha256"],env=environment("x64"),
              workers=args.workers,tools={n:file_sha(SDK["x64"]/"bin"/n) for n in ("gcc.exe","as.exe")})
    emit(out/"initial.json",meta)
    results=[]
    with (out/"events.jsonl").open("x",encoding="utf8") as f, concurrent.futures.ThreadPoolExecutor(max_workers=args.workers) as pool:
        for row in pool.map(worker,cases):
            results.append(row)
            print(json.dumps(row,ensure_ascii=False),file=f)
            if len(results)%150==0:
                f.flush()
                print(len(results),row["group"],round(time.monotonic()-tick),flush=True)
    groups={}
    for g in sorted({r["group"] for r in results}):
        rows=[r for r in results if r["group"]==g]
        sides=[d for r in rows for d in r["sides"].values()]
        groups[g]=dict(count=len(rows),status=dict(collections.Counter(r["status"] for r in rows)),
                       sides=dict(collections.Counter(d.get("category",d["status"]) for d in sides)),
                       historical=dict(collections.Counter(str(d["identical"]) for d in sides if "identical" in d)),
                       bytes=sum(d.get("object",{}).get("size",0) for d in sides))
    emit(out/"summary.json",dict(**meta,events=file_sha(out/"events.jsonl"),groups=groups,
                                 ms=round(1000*(time.monotonic()-tick))))
    print(groups)

if __name__=="__main__":
    main()
