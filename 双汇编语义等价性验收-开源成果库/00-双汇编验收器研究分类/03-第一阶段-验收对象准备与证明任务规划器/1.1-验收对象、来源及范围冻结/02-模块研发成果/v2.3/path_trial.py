"""Cross-over experiment on every approved C record. The frozen comparison digests stay unchanged."""
from __future__ import annotations
import argparse, collections, concurrent.futures, json, os, subprocess, sys, time, zipfile
from pathlib import Path
from foundation import (SDK, create_dir, descriptor, emit, file_sha, first_diff, hashes, load, put, require, sha)
import sdk

def run(corpus,base,out,workers):
    create_dir(out)
    started=time.monotonic()
    lineage=load(corpus/"lineage.json")
    spec=load(corpus/"control/sdk.json")
    exe=sdk.prefix("x64")/"bin/gcc.exe"
    require(file_sha(exe)==spec["sdk"]["x64"]["catalog"]["bin/gcc.exe"]["sha256"],"COMPILER",exe)
    reference=load(base/"f/programs.json")["objects"]
    require(set(lineage["records"])==set(reference),"REFERENCE","cohort")
    work=out/"w"
    records={}
    for tag in ("flat","staged","mapped"):
        create_dir(work/tag)
    with zipfile.ZipFile(corpus/"control/origins/adapted.zip") as z:
        require(z.read("lineage.json")== (corpus/"lineage.json").read_bytes(),"LINEAGE","source index")
        for h in z.namelist():
            if h.startswith("include/"):
                put(out/h,z.read(h))
        for k,row in lineage["records"].items():
            argv=row["B_args"]
            if "-c" not in argv:
                continue
            leaf=argv[argv.index("-c")+1]
            source=row["input"]["group"]+"/"+leaf
            require(leaf==k+".c" and Path(argv[0]).samefile(exe),"REFERENCE_DRIVER",k)
            data=z.read(source)
            put(work/leaf,data)
            stage="src/"+source
            put(work/stage,data)
            counter=reference[k]["B"]
            require(counter["identity"]["sha256"]==file_sha(base/"f"/counter["path"]),"PRIOR",k)
            records[k]=dict(source=descriptor(data),flat=leaf,staged=stage,old_command=argv,
                            comparison=row["comparison"],old=counter["identity"],prior_path=counter["path"])
    env=sdk.environment("x64")
    emit(out/"expectations.json",dict(script=file_sha(Path(__file__)),source=file_sha(corpus/"lineage.json"),
        baseline=file_sha(base/"f/programs.json"),env=env,compiler=file_sha(exe),inputs=records,
        rules={"flat":"exactly original comparison","staged":"exactly prior two-step result",
               "mapped":"exactly original comparison. Map only the logical name of the compilation unit."}))
    def task(k):
        record=records[k]
        old=record["old_command"]
        result={}
        for tag in ("flat","staged","mapped"):
            src=record["flat" if tag=="flat" else "staged"]
            argv=old.copy()
            argv[argv.index("-c")+1]=src
            if tag=="mapped":
                argv.insert(1,"-fmacro-prefix-map="+src+"="+record["flat"])
            argv[-1]=tag+"/"+k+".obj"
            need=record["old" if tag=="staged" else "comparison"]
            p=subprocess.run(argv,cwd=work,capture_output=True,env=env,timeout=120,stdin=subprocess.DEVNULL)
            raw=(work/argv[-1]).read_bytes() if not p.returncode else b""
            result[tag]=dict(cmd=argv,rc=p.returncode,diagnostic=descriptor(p.stderr),output=descriptor(raw),
                             ok=p.returncode==0 and not p.stdout and descriptor(raw)==need)
        flat=work/("flat/"+k+".obj")
        staged=work/("staged/"+k+".obj")
        row=dict(id=k,runs=result)
        if flat.is_file() and staged.is_file():
            row["first"]=first_diff(flat,staged)
            row["embedded"]=record["staged"].encode() in staged.read_bytes()
            if row["first"] is not None:
                row["staged_path_offset"]=staged.read_bytes().find(record["staged"].encode())
                row["flat_path_offset"]=flat.read_bytes().find(record["flat"].encode())
                row["file"]=lineage["records"][k]["input"]["trace"].get("program")
        return row
    with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as pool:
        items=list(pool.map(task,records))
    emit(out/"events.json",items)
    stats={tag:sum(x["runs"][tag]["ok"] for x in items) for tag in ("flat","staged","mapped")}
    changed=[x for x in items if x.get("first") is not None]
    summary=dict(programs=len(items),commands=3*len(items),matches=stats,
                 different=len(changed),embedded=sum(x["embedded"] for x in changed),
                 same_other=all(x["runs"]["mapped"]["output"]==x["runs"]["flat"]["output"] for x in items),
                 by_source=dict(collections.Counter(str(x["file"]) for x in changed)),
                 matrix=file_sha(out/"expectations.json"),events=file_sha(out/"events.json"),
                 ms=round(1000*(time.monotonic()-started)))
    emit(out/"summary.json",summary)
    print(summary,flush=True)
    if not all(n==len(items) for n in stats.values()):
        raise ValueError("unresolved file differences")

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    for key in ("corpus","base","out"):
        cli.add_argument(key,type=Path)
    cli.add_argument("--workers",type=int,choices=range(1,7),default=4)
    a=cli.parse_args()
    run(a.corpus,a.base,a.out,a.workers)
