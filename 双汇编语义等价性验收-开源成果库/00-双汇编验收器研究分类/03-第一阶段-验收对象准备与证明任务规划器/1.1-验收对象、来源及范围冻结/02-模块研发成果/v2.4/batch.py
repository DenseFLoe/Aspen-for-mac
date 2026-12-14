"""Exercise the command line end to end, before and after an independent cold replay."""
from __future__ import annotations
import argparse, collections, json, os, subprocess, sys, time
from datetime import datetime, timezone, timedelta
from pathlib import Path
from foundation import (HERE, MODULE, Issue, canonical, compare, create_dir, descriptor, emit, equal,
                        file_sha, hashes, load, pack, parse, put, read, require, scan, sha)
import freeze

def now():
    return datetime.now(timezone(timedelta(hours=8))).isoformat(timespec="seconds")

def snapshot(out):
    paths=[p for p in HERE.glob("*.py")]+[HERE.parent/p for p in freeze.code() if p.startswith("v1/")]
    data={p.relative_to(HERE.parent).as_posix():p.read_bytes() for p in paths}
    put(out/"code.zip",pack(data))
    return {n:sha(b) for n,b in data.items()}

class Ledger:
    def __init__(self,destination):
        self.out=destination
        self.rows=[]

    def call(self,tag,cmd,expected,**kwargs):
        args=[sys.executable,"-B","-X","utf8",str(HERE/"freeze.py"),cmd]
        for k,v in kwargs.items():
            args+=["--"+k.replace("_","-"),str(v)]
        started=now()
        tick=time.monotonic()
        p=subprocess.run(args,capture_output=True,timeout=7200,stdin=subprocess.DEVNULL)
        ms=round(1000*(time.monotonic()-tick))
        put(self.out/"calls"/(tag+".json"),p.stdout)
        if p.stderr:
            put(self.out/"calls"/(tag+".stderr"),p.stderr)
        row=dict(tag=tag,start=started,ms=ms,argv=args,rc=p.returncode,expected=expected,
                 stdout=descriptor(p.stdout),stderr=descriptor(p.stderr))
        emit(self.out/"calls"/(tag+".call.json"),row)
        if p.returncode not in (0,1,2) or not p.stdout:
            raise Issue("BATCH_PROCESS",f"{tag} exit={p.returncode} stdout={len(p.stdout)}",2)
        result=parse(p.stdout)
        row["status"]=result.get("status")
        self.rows.append(row)
        print(tag,row["status"],ms,"ms",flush=True)
        if p.returncode or row["status"]!=expected:
            raise Issue("BATCH_CALL",str(result)[:1800],2)
        return result

def summarize(root):
    scope=load(root/"scope.json")
    programs=load(root/"programs.json")
    receipt=load(root/"payload/receipt.json")
    files=receipt["files"]
    sources=load(root/"control/sources.json")
    result=[]
    all_deps=set()
    for k,item in sorted(scope["objects"].items()):
        steps=receipt["jobs"][k]
        deps={n for op in steps for n in op["inputs"] if n.startswith("sdk/")}
        headers={n for op in steps for n in op["inputs"] if n.startswith("src/") and n!=op["inputs"][0]}
        all_deps.update(deps)
        result.append(dict(id=k,A=item["A"]["sha256"],B=item["B"]["sha256"],
            A_bytes=item["A"]["size"],B_bytes=item["B"]["size"],
            equality=item["A"]["sha256"]==item["B"]["sha256"],
            first=programs["objects"][k]["first_difference"],
            arch=item["A"]["architecture"],kind=item["A"]["kind"],steps=len(steps),
            units=sum(op["tool"]=="as" for op in steps),external_files=len(deps),headers=len(headers),
            diagnostics=sum(bool(op["stderr_hex"]) for op in steps),
            segments=sum(len(obj["ranges"]) for obj in item.values()),
            nesting=len(programs["objects"][k]["route"])-1))
    return dict(objects=len(result),items=result,identical=sum(t["equality"] for t in result),
                units=sum(t["units"] for t in result),steps=sum(t["steps"] for t in result),
                bytes=sum(t["A_bytes"]+t["B_bytes"] for t in result),span_count=sum(t["segments"] for t in result),
                sources=len(sources["files"]),source_bytes=sum(x["size"] for x in sources["files"].values()),
                source_dirs=len({Path(n).parent for n in sources["files"]}),
                external_files=len(all_deps),diagnostics=sum(t["diagnostics"] for t in result),
                auxiliary=len(scope["contract"]["auxiliary"]),delivery_files=len(files)+1,
                delivery_bytes=sum(v["size"] for v in files.values())+(root/"payload/receipt.json").stat().st_size)

def run(dataset,out,workers,packed):
    dataset=dataset.absolute()
    out=create_dir(out)
    ctrl=dataset/"control"
    approval=load(dataset/"approval.json")
    require(file_sha(dataset/"expected.json")==approval["expected"],"EXPECTATIONS","prior matrix")
    expected=load(dataset/"expected.json")
    code=freeze.code()
    start=now()
    setup=dict(schema="study.2",start=start,dataset=str(dataset),approval=approval,core=code,all_code=snapshot(out),
               expected=["PINNED","BUILT","MEASURED","FROZEN",*["READ"]*4,"REPLAYED"],
               workers=workers,format="zip" if packed else "directory")
    emit(out/"setup.json",setup)
    log=Ledger(out)
    lock=log.call("01-pin","pin","PINNED",control=ctrl,contract_sha256=approval["contract_sha256"],out=out/"lock")
    require(lock["objects"]==len(expected["objects"]),"MATRIX_COUNT","targets")
    common=dict(control=ctrl,lock=out/"lock/lock.json",lock_sha256=lock["lock_sha256"],workers=workers)
    build=log.call("02-build","build","BUILT",**common,out=out/"d")
    delivered=out/"d"
    if packed:
        raw=pack({n:(delivered/n).read_bytes() for n in scan(delivered)})
        delivered=out/"d.zip"
        put(delivered,raw)
    pin=log.call("03-measure","measure","MEASURED",delivery=delivered)
    if not packed:
        require(pin["delivery_sha256"]==build["delivery_sha256"],"RECEIVE","changed")
    common.update(delivery=delivered,delivery_sha256=pin["delivery_sha256"])
    frozen=log.call("04-freeze","freeze","FROZEN",**common,out=out/"f")
    seal=dict(bundle=out/"f",bundle_sha256=frozen["bundle_sha256"])
    for who,names in freeze.ROUTES.items():
        result=log.call("05-read-"+who,"read","READ",**seal,consumer=who)
        require(set(result["outputs"])==set(names),"PORT",who)
        for n,obj in result["outputs"].items():
            require(sha(canonical(obj))==file_sha(out/"f"/n),"PORT_BYTES",n)
    replay=log.call("06-replay","replay","REPLAYED",**common,**seal,out=out/"r")
    require(frozen["bundle_sha256"]==replay["bundle_sha256"],"REPLAY","bundle")
    first=scan(out/"f")
    compare(scan(out/"r"),first,"ARCHIVE_REPLAY")
    require(hashes(first)==seal["bundle_sha256"],"FINAL_SEAL","f")
    for cold in ("f.cold","r.cold"):
        compare(scan(out/cold),scan(out/"d"),"DELIVERY_REPLAY")
    require(code==freeze.code() and file_sha(dataset/"expected.json")==approval["expected"],
            "CHANGED","implementation or matrix")
    observed=summarize(out/"f")
    require(set(expected["objects"])=={o["id"] for o in observed["items"]},"MATRIX_SET","targets")
    results=dict(setup=setup,calls=log.rows,freeze=frozen,replay=replay,observed=observed,end=now())
    emit(out/"summary.json",results)
    print("verified",frozen["bundle_sha256"],{k:v for k,v in observed.items() if k!="items"},flush=True)

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("dataset",type=Path)
    cli.add_argument("out",type=Path)
    cli.add_argument("--workers",type=int,choices=range(1,7),default=4)
    cli.add_argument("--zip",action="store_true")
    a=cli.parse_args()
    try:
        run(a.dataset,a.out,a.workers,a.zip)
    except Exception as e:
        if (a.out/"setup.json").exists() and not (a.out/"failure.json").exists() and not (a.out/"summary.json").exists():
            emit(a.out/"failure.json",dict(error=type(e).__name__,detail=str(e),at=now()))
        raise
