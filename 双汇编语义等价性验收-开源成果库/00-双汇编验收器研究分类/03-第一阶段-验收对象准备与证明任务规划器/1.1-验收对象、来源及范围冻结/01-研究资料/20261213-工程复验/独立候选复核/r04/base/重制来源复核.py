"""Second approval gate for offline research regeneration. Never signs a production contract."""
import argparse, subprocess, sys
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parent/"v2.4"))
import cohort
from foundation import (HERE, PROJECT, canonical, compare, create_dir, descriptor, emit, equal, file_sha,
                        hashes, load, pack, read, require, scan, sha, unzip)

GENERATORS={"projects_source":"workloads.py","projects":"library_workload.py","archives":"archive_fixture.py",
            "raw_public":"subjects.py","public":"logical_names.py","controls":"controls_setup.py"}
CC="control/contract.json"
META="control/sources.json"
SRC="control/origins/adapted.zip"

def tree(parent,key):
    files=scan(parent)
    # An earlier compilation experiment was recorded under the old input directory.
    # It is never part of a regenerated cohort. No exclusions on the reader side.
    if key=="projects_source":
        files={k:v for k,v in files.items() if not k.startswith("pilot01/")}
    return files

def original(root,anchor):
    return dict(schema="research-input-trees.1",cohorts=anchor,
                generators={k:file_sha(HERE/f) for k,f in GENERATORS.items()},
                files={k:tree(root/n,k) for k,n in cohort.INPUTS.items()})

def updated_documents(key,base,approvals,screen,source,adapter):
    """Calculate permitted bytes from prior inputs, without consulting new approval or contract text."""
    old=load(base/"approval.json")
    expected=load(base/"expected.json")
    contract=load(base/CC)
    replacements={}
    if key=="projects":
        expected["base"]=approvals["projects_source"]
    if key=="archives":
        lineage=load(base/"lineage.json")
        lineage["parent"]=approvals["projects"]
        tail=file_sha(base/"lineage.json")
        require(contract["review"].endswith(tail) and expected["mapping"]==tail,"PARENT",key)
        replacements["lineage.json"]=canonical(lineage)
        expected["mapping"]=hashes(lineage)
        contract["review"]=contract["review"][:-len(tail)]+expected["mapping"]
    if key in {"raw_public","public","controls"}:
        lineage=load(base/"lineage.json")
        stored=lineage["inventory"]["archives"]["01-项目/stoke.zip"]
        require((PROJECT/stored["location"]).samefile(source) and file_sha(source)==stored["sha256"]
                and source.stat().st_size==stored["size"],"UPSTREAM",key)
        stored["location"]=str(source)
        lineage["screen"]["ms"]=screen["ms"]
        lineage["screen"]["workers"]=screen["workers"]
        equal(lineage["screen"],screen,"SCREEN",key)
        proof=canonical(lineage)
        files=unzip(read(base/SRC))
        require(files["lineage.json"]==read(base/"lineage.json"),"OLD_LINEAGE",key)
        files["lineage.json"]=proof
        blob=pack(files)
        replacements.update({"lineage.json":proof,SRC:blob})
        meta=load(base/META)
        meta["upstream"]["adapted.zip"].update(descriptor(blob),uri="urn:sha256:"+sha(proof))
        replacements[META]=canonical(meta)
        contract["sources_sha256"]=hashes(meta)
        if key=="controls":
            expected["reference"]=approvals["raw_public"]["contract_sha256"]
        if key=="public":
            derivation=load(base/"derivation.json")
            derivation.update(parent=approvals["raw_public"],lineage=sha(proof))
            old["derivation"]=hashes(derivation)
            replacements["derivation.json"]=canonical(derivation)
    old.update(contract_sha256=hashes(contract),expected=hashes(expected),adapter=adapter)
    replacements.update({CC:canonical(contract),"expected.json":canonical(expected),"approval.json":canonical(old)})
    return old,replacements

def check_bytes(key,new,original_files,subs):
    want=original_files.copy()
    require(set(subs)<=set(want),"TREE",key)
    want.update({k:descriptor(v) for k,v in subs.items()})
    compare(scan(new),want,"REGENERATION_"+key)
    for name,data in subs.items():
        require(read(new/name)==data,"REGENERATION",key+"/"+name)
    return want

def verify(root,registry,trees,run):
    setup=load(run/"setup.json")
    previous=Path(setup["manifest"])
    require(previous.parent.samefile(root) and file_sha(previous)==setup["pins"],"PIN_SET",run)
    used=load(previous)
    equal(used["entries"],registry["entries"],"PIN_SET","different research cases")
    for name,digest in used["inputs"].items():
        require(registry["inputs"].get(name)==digest,"PIN_SET",name)
    require("--adapt" in setup["argv"],"REGENERATION",run)
    screen=load(run/"screen/summary.json")
    require(type(screen["ms"]) is int and screen["ms"]>=0 and type(screen["workers"]) is int
            and 1<=screen["workers"]<=6 and screen["workers"]==setup["workers"],"RUN_METADATA",run)
    for rel,prior in [("cases/cases.json","库03/cases.json"),("screen/events.jsonl","筛02/events.jsonl"),
                      ("legacy/events.jsonl","旧式01/events.jsonl")]:
        require(file_sha(run/rel)==registry["inputs"][prior],"EVENTS",rel)
    approvals={}
    results={}
    index={}
    for key,script in GENERATORS.items():
        old=root/cohort.INPUTS[key]
        new=run/key
        adapter=trees["generators"][key]
        require(setup["code"][script]==adapter,"GENERATOR",key)
        approval,subs=updated_documents(key,old,approvals,screen,root/"upstream01/stoke.zip",adapter)
        want=check_bytes(key,new,trees["files"][key],subs)
        approvals[key]=approval
        prior=registry["entries"][key]
        identity=cohort.described(new)
        equal(identity,prior["identity"],"IDENTITY",key)
        index[key]=dict(contract=approval["contract_sha256"],expected=approval["expected"],identity=identity)
        results[key]=dict(files=len(want),bytes=sum(p["size"] for p in want.values()),tree=hashes(want),
              old=prior["contract"],current=approval["contract_sha256"],approval=hashes(approval),
              changed={n:d for n,d in want.items() if d!=trees["files"][key][n]})
    require(read(run/"adapted.json")==canonical(index),"ADAPTED","full regenerated list")
    return dict(entries=results,screen_ms=screen["ms"],workers=screen["workers"],run_pin=setup["pins"],
                adapted=file_sha(run/"adapted.json"),script=file_sha(Path(__file__)))

def main():
    cli=argparse.ArgumentParser()
    cli.add_argument("manifest",type=Path)
    cli.add_argument("sha256")
    cli.add_argument("trees",type=Path)
    mode=cli.add_subparsers(dest="mode",required=True)
    mode.add_parser("record",help="control side only, before any rerun")
    for name in ("verify","rerun"):
        check=mode.add_parser(name)
        check.add_argument("trees_sha256")
        check.add_argument("run",type=Path)
        check.add_argument("out",type=Path)
    check.add_argument("--sweep",action="store_true")
    check.add_argument("--workers",type=int,choices=range(1,7),default=4)
    args=cli.parse_args()
    root=args.manifest.absolute().parent
    registry=cohort.check(root,args.manifest,args.sha256)
    original_trees=original(root,args.sha256)
    if args.mode=="record":
        emit(args.trees,original_trees)
        print(file_sha(args.trees))
        return
    require(file_sha(args.trees)==args.trees_sha256,"TREES",args.trees)
    equal(load(args.trees),original_trees,"OLD_MATERIAL","approved source or generator changed")
    create_dir(args.out)
    try:
        if args.mode=="rerun":
            subprocess.run([sys.executable,"-B","-X","utf8",str(HERE/"study2.py"),str(args.manifest),
                args.sha256,str(args.run),"--mode","all","--adapt","--workers",str(args.workers),
                *(["--sweep"] if args.sweep else [])],check=True)
            require(load(args.run/"summary.json")["inputs"]==args.sha256,"CAMPAIGN",args.run)
            cohort.check(root,args.manifest,args.sha256)
            equal(original(root,args.sha256),original_trees,"OLD_MATERIAL","change during campaign")
        report=verify(root,registry,original_trees,args.run.absolute())
        report.update(status="verified",cohorts=args.sha256,trees=args.trees_sha256,
                      scope="regeneration-only" if args.mode=="verify" else "all-and-regeneration")
        emit(args.out/"summary.json",report)
        print("verified",len(report["entries"]),file_sha(args.out/"summary.json"))
    except Exception as exc:
        emit(args.out/"failure.json",dict(error=type(exc).__name__,detail=str(exc)[:1200]))
        raise
if __name__=="__main__":
    main()
