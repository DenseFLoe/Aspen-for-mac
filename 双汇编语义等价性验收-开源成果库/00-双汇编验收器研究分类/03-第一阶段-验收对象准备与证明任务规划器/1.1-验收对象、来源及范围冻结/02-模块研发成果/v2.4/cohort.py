"""External research cohort descriptions. Used by reruns only, never by production."""
import argparse, collections, json, zipfile
from pathlib import Path
from foundation import canonical, descriptor, emit, equal, file_sha, hashes, load, parse, read, require, scan

INPUTS={"projects":"pr02","projects_source":"pr01","public":"coff02","raw_public":"coff01",
        "controls":"pairs01","archives":"lib02"}
INDEXES=["sdk02.json","upstream01/sources.json","upstream02/sources.json","upstream05/sources.json","BinKit01/summary.json",
         "库03/cases.json","筛02/events.jsonl","旧式01/events.jsonl","独立原料复核/06a/mutants.json",
         "独立原料复核/04a/summary.json","错件01/expectations.json"]

def described(path):
    """Cohort identities omit run times, derived log addresses and new signatures, never source or answers."""
    ctrl=path/"control"
    policy=load(ctrl/"contract.json")
    approval=load(path/"approval.json")
    require(file_sha(ctrl/"contract.json")==approval["contract_sha256"] and
            file_sha(path/"expected.json")==approval["expected"],"APPROVAL",path)
    meta=load(ctrl/"sources.json")
    require(file_sha(ctrl/"sources.json")==policy["sources_sha256"] and
            file_sha(ctrl/"sdk.json")==policy["sdk_sha256"],"APPROVAL","source or SDK")
    plan=load(ctrl/"plan.json")
    items=policy["expected"]
    require(set(items)==set(plan["jobs"])==set(load(path/"expected.json")["objects"]),"SCOPE",path)
    for k in items:
        require(items[k]["recipe_sha256"]==hashes(plan["jobs"][k]),"RECIPE",k)
    public=None
    if (path/"lineage.json").exists() and "adapted.zip" in meta["upstream"]:
        with zipfile.ZipFile(ctrl/"origins/adapted.zip") as z:
            proof=z.read("lineage.json")
            require(proof==read(path/"lineage.json"),"DERIVED",path)
            entries=parse(proof)["records"]
        public=dict(originals=hashes({k:n["original"] for k,n in entries.items()}),
                    comparison=hashes({k:n["comparison"] for k,n in entries.items()}),
                    inputs=hashes({k:n["input"] for k,n in entries.items()}),
                    arguments=hashes({k:[n["A_args"],n["B_args"]] for k,n in entries.items()}),
                    count=len(entries))
    stable={k:{p:x[p] for p in ("route","product","version","arch","kind","recipe_sha256")} for k,x in items.items()}
    cases=dict(objects=len(items),positions=hashes(stable),all_A=hashes(scan(ctrl/"A")),
        auxiliary=hashes(policy["auxiliary"]),expansion=hashes(policy.get("expand",[])),
        sources=hashes(meta["files"]),source_count=len(meta["files"]),coverage=policy["coverage"],
        plan=hashes(plan),sdk=policy["sdk_sha256"],public=public)
    if not public:
        cases["origins"]=hashes(meta["upstream"])
    if (path/"disposition.json").exists():
        cases["disposition"]=file_sha(path/"disposition.json")
    return cases

def produce(root,out):
    cohorts={name:dict(folder=rel,approved=file_sha(root/rel/"approval.json"),
                       contract=file_sha(root/rel/"control/contract.json"),expected=file_sha(root/rel/"expected.json"),
                       identity=described(root/rel)) for name,rel in INPUTS.items()}
    require(cohorts["public"]["expected"]==cohorts["raw_public"]["expected"] and
            cohorts["public"]["identity"]["public"]==cohorts["raw_public"]["identity"]["public"],
            "REFERENCE","independent answers changed")
    emit(out,dict(schema="cohorts.1",entries=cohorts,inputs={k:file_sha(root/k) for k in INDEXES}))
    print(file_sha(out))

def check(root,manifest,anchor):
    require(file_sha(manifest)==anchor,"COHORTS",manifest)
    registry=load(manifest)
    require(registry["schema"]=="cohorts.1" and set(registry["entries"])==set(INPUTS)
            and set(registry["inputs"])==set(INDEXES),"COHORTS","coverage")
    for rel,digest in registry["inputs"].items():
        require(file_sha(root/rel)==digest,"RESEARCH_INPUT",rel)
    for name,rel in INPUTS.items():
        entry=registry["entries"][name]
        require(entry["folder"]==rel and entry["approved"]==file_sha(root/rel/"approval.json") and
                entry["contract"]==file_sha(root/rel/"control/contract.json") and
                entry["expected"]==file_sha(root/rel/"expected.json"),"COHORT_ANCHOR",name)
        equal(described(root/rel),entry["identity"],"COHORT_CONSISTENCY",name)
    return registry

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("root",type=Path)
    cli.add_argument("manifest",type=Path)
    cli.add_argument("--verify")
    a=cli.parse_args()
    if a.verify:
        check(a.root,a.manifest,a.verify)
        print("cohort identity confirmed")
    else:
        produce(a.root,a.manifest)
