"""Recheck the full STOKE repository cohort and every non-eligible C mutant with another front end."""
import argparse, collections, concurrent.futures, json, subprocess
from pathlib import Path
from foundation import TOOLS, SDK, create_dir, descriptor, emit, file_sha, load, put, require, toolchain
from subjects import index

def run(corpus,screen,legacy,subjects,out,workers):
    create_dir(out)
    clang=TOOLS/"clang.exe"
    require(file_sha(clang)==toolchain.PINS["clang"],"CLANG",clang)
    cases=load(corpus/"cases.json")
    require(file_sha(corpus/"cases.json")==load(corpus/"inventory.json")["index_sha256"],"SOURCE",corpus)
    disposition=load(subjects/"disposition.json")
    require(file_sha(subjects/"disposition.json")==load(subjects/"expected.json")["disposition"],"SOURCE",subjects)
    gas,screen_header=index(screen)
    gcc,legacy_header=index(legacy)
    jobs=[]
    for item in cases:
        k=item["id"]
        group=item["group"]
        status=disposition[k]
        if group=="stokeRepo":
            src=(corpus/item["B"]["path"]).read_bytes()
            require(descriptor(src)=={n:item["B"][n] for n in ("size","sha256")},"SOURCE",k)
            put(out/(k+".s"),src)
            jobs.append(dict(id=k,group=group,stage=status,primary=gas[k]["sides"]["B"]["status"],
                             identity=descriptor(src),source=k+".s",evidence=gas[k]["sides"]["B"].get("stderr","")))
        elif group=="mut" and status["status"]!="eligible":
            for side in "AB":
                src=(legacy/side/(k+".c")).read_bytes()
                require(descriptor(src)==gcc[k]["source" if side=="A" else "mutant"],"SOURCE",k)
                put(out/(k+side+".c"),src)
                jobs.append(dict(id=k,side=side,group=group,stage=status,primary=gcc[k]["category"],
                                 identity=descriptor(src),source=k+side+".c"))
    emit(out/"expectations.json",dict(script=file_sha(Path(__file__)),clang=file_sha(clang),
         gas=screen_header["events"],gcc=legacy_header["events"],jobs=jobs,
         rule="all adapted STOKE assembly, no source editing. Check all exceptional C mutants including both sides. "
              "No change to prior outcomes. A new compiler success alone does not qualify as a freeze."))
    env=toolchain.environment()
    env.update(TEMP=".",TMP=".",TMPDIR=".")
    def process(job):
        k=job["id"]
        cmd=[str(clang),"--target=x86_64-w64-windows-gnu"]
        if job["group"]=="mut":
            inc=SDK["x64"]
            cmd.extend(["-std=gnu89","-ffreestanding","-fsyntax-only","-I",str(inc/"x86_64-w64-mingw32/include"),
                       "-I",str(inc/"lib/gcc/x86_64-w64-mingw32/16.2.0/include"),job["source"]])
        else:
            cmd.extend(["-Wa,--fatal-warnings","-c",job["source"],"-o",k+".obj"])
        p=subprocess.run(cmd,cwd=out,env=env,capture_output=True,timeout=90,stdin=subprocess.DEVNULL)
        log=dict(**job,cmd=cmd,rc=p.returncode,stdout=p.stdout.decode(errors="replace"),
                 stderr=p.stderr.decode(errors="replace"))
        if not p.returncode and job["group"]=="stokeRepo":
            raw=(out/(k+".obj")).read_bytes()
            require(raw.startswith(b"\x64\x86"),"COFF",k)
            log["obj"]=descriptor(raw)
        return log
    with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as pool:
        logs=list(pool.map(process,jobs))
    emit(out/"events.json",logs)
    stats=collections.Counter()
    for x in logs:
        k=x["group"]+"/"+str(x["stage"]["reason"] or x["primary"])+"/"+x.get("side","B")
        issue="pass" if not x["rc"] else "other"
        if x["rc"] and "invalid operands to binary expression" in x["stderr"]:
            issue="invalid-operands"
        if x["rc"] and "'make.h' file not found" in x["stderr"]:
            issue="missing-header"
        stats[k+"/"+issue]+=1
    summary=dict(expected=file_sha(out/"expectations.json"),logs=file_sha(out/"events.json"),
                 environment=env,counts=dict(stats),total=len(logs))
    emit(out/"summary.json",summary)
    print(stats)
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    for key in ("corpus","screen","legacy","subjects","out"):
        cli.add_argument(key,type=Path)
    cli.add_argument("--workers",type=int,choices=range(1,7),default=3)
    x=cli.parse_args()
    run(x.corpus,x.screen,x.legacy,x.subjects,x.out,x.workers)
