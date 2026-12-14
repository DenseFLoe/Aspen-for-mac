"""Read-only checks for previously sealed studies. Never gives historical results to the freeze engine."""
from __future__ import annotations
import argparse, collections, csv, hashlib, json, subprocess, sys, time, zipfile
from pathlib import Path
import intake, ports
from foundation import HERE, LIBRARY, canonical, descriptor, emit, equal, file_sha, hashes, load, put, read, require, scan
import cohort, material_audit, freeze
import wire_tests
LOCAL=Path(__file__).resolve().parent

def call(root,tag,script,*argv):
    args=[sys.executable,"-B","-X","utf8",str(script),*map(str,argv)]
    now=time.monotonic()
    print("start",tag,flush=True)
    step=subprocess.run(args,capture_output=True,stdin=subprocess.DEVNULL)
    emit(root/(tag+".log.json"),dict(argv=args,script=file_sha(script),ms=int((time.monotonic()-now)*1000),
         stdout=step.stdout.decode("utf8","replace"),stderr=step.stderr.decode("utf8","replace"),rc=step.returncode))
    require(step.returncode==0,"STEP",tag+" "+step.stderr[-500:].decode("utf8","replace"),2)

def record(p):
    return dict(size=p.stat().st_size,sha256=file_sha(p))

def raw(r,prior,pins,out):
    before=cohort.check(r,r/"复验基准02.json",pins["cohorts"])
    trees=material_audit.approved(r,pins["cohorts"],r/"物料树01.json",pins["trees"])
    current=material_audit.verify(r,before,trees,prior)
    old=load(prior/"material-audit.json")
    equal(current,{k:old[k] for k in current},"APPROVAL","regenerated materials")
    require(load(prior/"setup.json")["code"]=={p.name:file_sha(p) for p in HERE.glob("*.py")},"CODE",HERE)
    sources={}
    def verify(p,info,key):
        obs=record(p)
        equal(obs,{k:info[k] for k in obs},"SOURCE",key)
        sources[key]=obs
    for folder in ["upstream01","upstream02","upstream05"]:
        require(file_sha(r/folder/"sources.json")==before["inputs"][folder+"/sources.json"],"REGISTER",folder)
        for k,value in load(r/folder/"sources.json").items():
            verify(r/folder/k,value,folder+"/"+k)
    inv=load(prior/"cases/inventory.json")
    for k,item in inv["archives"].items():
        verify(Path(item["location"]),item,k)
    require(file_sha(prior/"cases/cases.json")==before["inputs"]["库03/cases.json"],"CASES","adapter")
    sweep=load(prior/"sweep/summary.json")
    first=load(r/"BinKit01/summary.json")
    require(sweep["archive"]==first["archive"] and sweep["sha256"]==first["sha256"],"ARCHIVE","BinKit")
    verify(LIBRARY/sweep["archive"],first,sweep["archive"])
    require(sweep["blocks"]==first["blocks"]==list(range(first["all_blocks"])),"BLOCKS","inventory")
    counts=collections.Counter()
    blocks=[]
    for index in sweep["blocks"]:
        label=f"b{index:02}"
        piece=load(prior/("sweep/"+label+".json"))
        require(piece==sweep["results"][index] and piece["block"]==index,"BLOCK",label)
        file=prior/("sweep/"+label+".csv")
        require(file_sha(file)==first["results"][index]["index_sha256"]==piece["index_sha256"]
                and file_sha(file.with_suffix(".lst"))==piece["list_sha256"],"INDEX",label)
        rows=volume=0
        with file.open(encoding="utf-8-sig",newline="") as entries:
            for row in csv.DictReader(entries):
                require(int(row["block"])==index and len(bytes.fromhex(row["sha256"]))==32 and
                        len(bytes.fromhex(row["crc32"]))==4,"RECORD",label)
                rows+=1
                volume+=int(row["size"])
                counts[row["format"]+":"+row["machine"]]+=1
        require(rows==piece["files"] and volume==piece["size"],"VOLUME",label)
        blocks.append(dict(block=index,files=rows,bytes=volume,sha256=piece["index_sha256"]))
    require(counts==sweep["kinds"] and sum(counts.values())==sweep["verified_files"]==sweep["files"] and
            sum(x["bytes"] for x in blocks)==sweep["verified_bytes"],"TOTAL","BinKit")
    call(out,"sail",r/"片段来源清点.py",prior/"cases",out/"sail")
    sail=load(out/"sail/summary.json")
    equal(sail,load(r/"片段01/summary.json"),"SAIL","extent")
    report=dict(fresh="raw file SHA-256 and index rows, not re-extraction of BinKit",files=sources,
        materials=current,blocks=blocks,kinds=dict(counts),sail=sail,history=load(prior/"indexes/summary.json")["history"])
    emit(out/"raw.json",report)

def one(folder,key,anchor,out):
    run=folder/key
    prev=load(run/"summary.json")
    require(prev["freeze"]["bundle_sha256"]==prev["replay"]["bundle_sha256"]==anchor
       and prev["setup"]["core"]==freeze.code(),"PIN",run)
    check=out/(key+"-ports")
    call(out,key,LOCAL/"ports.py",run,check)
    rep=load(check/"summary.json")
    require(rep["status"]=="verified" and rep["bundle"]==anchor and
            rep["alternate_same"]==rep["alternate"],"PROBE",key)
    reader=intake.Receipt(run/"f",anchor)
    replies={}
    for port in ports.ROUTES:
        path=run/("calls/05-read-"+port+".json")
        response=read(path,2*intake.META+4096)
        got=reader.check(port,response)
        require(set(got["scope.json"]["objects"])=={x["id"] for x in prev["observed"]["items"]},"COVERAGE",port)
        replies[port]=descriptor(response)
    require(hashes(scan(run/"f"))==anchor,"CHANGED",key)
    result=dict(wires=replies,bundle=anchor,independent=rep,setup=file_sha(run/"setup.json"),summary=file_sha(run/"summary.json"))
    emit(out/(key+".json"),result)
    return result

def old_versions(r,pins,out):
    old=r/"独立候选复核/r04"
    attempts=[]
    for part,anchor in pins["retired"].items():
        for port in ports.ROUTES:
            argv=[old/part,anchor,port,old/("log/read_"+part+"_"+port+".out")]
            row=dict(package=part,port=port,anchor=anchor,wire=file_sha(argv[-1]))
            for label,script in [("before",HERE/"intake.py"),("after",LOCAL/"intake.py")]:
                run=subprocess.run([sys.executable,"-B","-X","utf8",str(script),*map(str,argv)],capture_output=True)
                row[label]=dict(rc=run.returncode,reply=json.loads(run.stdout),script=file_sha(script))
            attempts.append(row)
            require(row["before"]["rc"]==0 and row["before"]["reply"]["status"]=="RECEIVED" and
                    row["after"]["rc"]==2 and row["after"]["reply"]["reason"]=="REVALIDATION_REQUIRED","VERSION",part)
    emit(out/"retired.json",attempts)

def main():
    p=argparse.ArgumentParser()
    p.add_argument("mode",choices=["raw","regression","delivery","engineering"])
    p.add_argument("prior",type=Path)
    p.add_argument("pins",type=Path)
    p.add_argument("sha256")
    p.add_argument("out",type=Path)
    a=p.parse_args()
    root=a.prior.absolute()
    out=a.out.absolute()
    out.mkdir(parents=True,exist_ok=False)
    require(file_sha(a.pins)==a.sha256,"EXTERNAL",a.pins)
    pins=load(a.pins)
    r=root.parents[1]
    emit(out/"start.json",dict(argv=sys.argv,pins=a.sha256,core=freeze.code(),
        extensions={s.name:file_sha(s) for s in LOCAL.glob("*.py")}))
    if a.mode=="raw":
        raw(r,root,pins,out)
    elif a.mode=="regression":
        old_versions(r,pins,out)
        require(wire_tests.Receipt is intake.Receipt and wire_tests.__file__==str(HERE/"wire_tests.py"),
                "TEST_BINDING","legacy mutation set and current reader")
        # Keep the original harness immutable. Record actual bound modules.
        emit(out/"wire-binding.json",dict(harness=file_sha(Path(wire_tests.__file__)),
            imported_intake=file_sha(Path(intake.__file__)),imported_ports=file_sha(Path(ports.__file__)),
            note="The harness labels its sibling in expectations.json. The imported reader is recorded here."))
        wire_tests.run(root/"lib",out/"wire")
        equal(load(out/"wire/cases.json"),load(root/"wire/cases.json"),"WIRE","fixed matrix")
        for key in ("pair","lib","ms","alias"):
            one(root,key,pins["bundles"][key],out)
    elif a.mode=="engineering":
        one(root,"engine",pins["bundles"]["engine"],out)
        call(out,"direct",HERE/"direct_build.py",root/"projects",root/"engine",root/"projects_source",out/"direct",
             "--contract-sha256",pins["project"],"--workers","1")
        report=load(out/"direct/summary.json")
        require(not report["differences"] and not report["failed"],"DIRECT","differences")
        equal(load(out/"direct/expected.json")["reference"],load(root/"direct/expected.json")["reference"],
              "EXPECTED","direct references")
    else:
        one(root,"mass",pins["bundles"]["mass"],out)
    require(file_sha(a.pins)==a.sha256,"EXTERNAL","end")
    emit(out/"complete.json",dict(mode=a.mode,results=scan(out)))
if __name__=="__main__":
    main()

