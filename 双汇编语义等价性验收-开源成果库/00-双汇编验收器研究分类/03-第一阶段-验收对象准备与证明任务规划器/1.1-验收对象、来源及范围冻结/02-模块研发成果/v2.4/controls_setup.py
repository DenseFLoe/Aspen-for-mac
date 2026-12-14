"""Small, separately approved differential fixture selected from the full public COFF pool."""
import argparse, collections, io, zipfile
from pathlib import Path
from foundation import create_dir, descriptor, emit, file_sha, hashes, load, pack, parse, put, read, require
from workloads import ctrl, target

def prepare(dataset,out):
    create_dir(out)
    profiles=load(dataset/"expected.json")["objects"]
    choose={}
    for k,g in sorted(profiles.items(),key=lambda kv:hashes(kv[0])):
        choose.setdefault(g,k)
    ids=sorted(choose.values())
    src=dataset/"control"
    cc=load(src/"contract.json")
    plan=load(src/"plan.json")
    material=load(src/"sources.json")
    require(file_sha(src/"contract.json")==load(dataset/"approval.json")["contract_sha256"],
            "BASELINE","approval")
    emit(out/"sample.json",dict(selection="lowest SHA256(canonical id) in each category",
                               population=len(profiles),selected=choose))
    with zipfile.ZipFile(src/"origins/adapted.zip") as z:
        lineage=parse(z.read("lineage.json"))
        lineage["records"]={k:lineage["records"][k] for k in ids}
        keep={n for k in ids for g in plan["jobs"][k]["groups"] for n in g["units"]} | {
               n for n in material["files"] if n.startswith("include/")}
        sources={n:z.read(n) for n in keep}
    emit(out/"lineage.json",lineage)
    sourcezip=pack({**sources,"lineage.json":read(out/"lineage.json")})
    package="adapted.zip"
    meta=dict(schema="sources.2",upstream={package:dict(uri="urn:sha256:"+hashes(lineage),
         revision="isolated differential controls",**descriptor(sourcezip))},
         files={n:material["files"][n] for n in sources})
    old={}
    jobs={}
    with zipfile.ZipFile(src/"A/objects.zip") as z:
        for k in ids:
            t=cc["expected"][k]
            old[k+"/item.obj"]=z.read(t["route"][-1]["path"])
            jobs[k]=target(t["product"],t["version"],t["arch"],t["kind"],plan["jobs"][k],
                           ["套件.zip","一级/inputs.zip",k+"/item.obj"],t["origin"])
    dup=choose["eq"]
    jobs["replica"]=dict(jobs[dup],route=["异地/item.obj"])
    raw={"套件.zip":pack({"一级/inputs.zip":pack(old),"notes.txt":b"must stay in scope\n"}),
         "异地/item.obj":old[dup+"/item.obj"]}
    emit(out/"expected.json",dict(profile="controls",objects={k:j["product"] for k,j in jobs.items()},
        reference=load(dataset/"approval.json")["contract_sha256"],expected="all positive, no semantic verdict"))
    approval=ctrl(out/"control",src/"sdk.json",meta,{package:sourcezip},raw,jobs,"pair-controls",
                  "分组确定性抽样，保留重复位置及两级 ZIP，独立小批仅作差异测试。")
    emit(out/"approval.json",dict(contract_sha256=approval,adapter=file_sha(Path(__file__)),
                                  expected=file_sha(out/"expected.json")))
    print("controls",choose,approval)
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("coff",type=Path)
    cli.add_argument("out",type=Path)
    a=cli.parse_args()
    prepare(a.coff,a.out)
