"""Create an all-instance COFF workload with a separate disposition register for ineligible sources."""
from __future__ import annotations
import argparse, collections, json, re
from pathlib import Path
from foundation import (Issue, canonical, create_dir, descriptor, emit, equal, file_sha, hashes, load,
                        pack, put, require, sha)
from workloads import ctrl, group, recipe, target
from image_layout import identify
from authority import source_policy

def index(path):
    meta=load(path/"summary.json")
    file=path/"events.jsonl"
    require(file_sha(file)==meta["events"],"EVENTS",file)
    with file.open(encoding="utf8") as f:
        rows=[json.loads(line) for line in f]
    ids={x["id"]:x for x in rows}
    require(len(ids)==len(rows),"DUPLICATE",path)
    return ids,meta

def disposition(row,candidate,historical):
    if row["group"]=="mut":
        result=historical[row["id"]]
        if result["category"]=="compiled":
            return "eligible",None
        if result["category"]=="identity":
            return "pending","mutant-id"
        if result["category"]=="material":
            return "pending","headers"
        logs=[x["stderr"] for x in result.get("build",[]) if x["rc"]]
        if logs and all("invalid operands to binary" in l for l in logs):
            return "failure","invalid-operands"
        return "pending",result["category"]
    if candidate["status"]!="compiled":
        return "pending","assembly-adapter" if row["group"]=="stokeRepo" else "compiler"
    return "eligible",None

def prepare(corpus,screen,legacy,sdkin,out,groups=None):
    create_dir(out)
    inv=load(corpus/"inventory.json")
    require(file_sha(corpus/"cases.json")==inv["index_sha256"],"INDEX","cases")
    cases=load(corpus/"cases.json")
    screened,sm=index(screen)
    old,lm=index(legacy)
    require(sm["corpus"]==lm["index"]==inv["index_sha256"],"INPUTS","indices")
    require(set(screened)=={x["id"] for x in cases} and
            set(old)=={x["id"] for x in cases if x["group"]=="mut"},"REGISTRY","missing rows")
    decisions={}
    latest={}
    for row in cases:
        key=row["id"]
        g=row["group"]
        status,reason=disposition(row,screened[key],old)
        decisions[key]=dict(group=g,status=status,reason=reason)
        if status=="eligible" and (not groups or g in groups):
            latest[key]=row
    emit(out/"disposition.json",decisions)
    freeze_expected=dict(profile="COFF",objects={k:v["group"] for k,v in latest.items()},
                         disposition=file_sha(out/"disposition.json"),screen=sm["events"],legacy=lm["events"],
                         corpus=inv["index_sha256"],sdk=file_sha(sdkin),expected="all listed rows must freeze")
    emit(out/"expected.json",freeze_expected)
    sources={}
    orig={}
    targets={}
    trace={}
    if any(row["group"]=="dce" for row in latest.values()):
        for n,info in inv["csmith"]["headers"].items():
            b=(corpus/"include"/n).read_bytes()
            equal(descriptor(b),info,"DEPENDENCY",n)
            sources["include/"+n]=b
    for k,row in sorted(latest.items()):
        g=row["group"]
        events=screened[k]["sides"]
        path=legacy if g=="mut" else screen
        ext=".s" if g.startswith("stoke") else ".c"
        suffix=".obj"
        dialect="gnu11"
        item=dict(input=row,method="independent one-pass A")
        if g=="mut":
            legacy_row=old[k]
            dialect=legacy_row["dialect"]
            suffix="-"+dialect+".obj"
            events={op["side"]:op for op in legacy_row["build"] if "-std="+dialect in op["cmd"]}
            item.update(legacy=dict(program=legacy_row["program"],source=legacy_row["source"],
                     mutant=legacy_row["mutant"],id_matches=legacy_row["id_matches"],hunks=legacy_row["hunks"],
                     method="patch -l -F 0 and exact original-line checks"))
        side="B" if g=="stokeRepo" else "A"
        a=(path/side/(k+suffix)).read_bytes()
        b=(path/"B"/(k+suffix)).read_bytes()
        equal(descriptor(a),events[side]["object"],"A_OBJECT",k)
        equal(descriptor(b),events["B"]["object"],"B_REFERENCE",k)
        if g=="stokeV2":
            a0=(corpus/"history"/(k+"-A.obj")).read_bytes()
            b0=(corpus/"history"/(k+"-B.obj")).read_bytes()
            require(a0==a and b0==b,"HISTORY_COFF",k)
            a=a0
            item["method"]="archived COFF, verified by independent reassembly"
        if g=="stokeRepo":
            item["method"]="single source, independent reference reassembly"
        item.update(original=descriptor(a),comparison=descriptor(b),reference_side=side,
             A_args=events[side].get("args",events[side].get("cmd")),B_args=events["B"].get("args",events["B"].get("cmd")))
        item["original_source"]=descriptor((path/side/(k+ext)).read_bytes())
        equal(item["original_source"],item["legacy"]["source"] if g=="mut" else
              {key:row[side][key] for key in ("size","sha256")},"A_SOURCE",k)
        src=(path/"B"/(k+ext)).read_bytes()
        ref=item["legacy"]["mutant"] if g=="mut" else row["B"]
        equal(descriptor(src),{n:ref[n] for n in ("size","sha256")},"ADAPTED_SOURCE",k)
        source_policy(k+ext,src)
        identify(a,"x64","obj")
        identify(b,"x64","obj")
        name=g+"/"+k+ext
        pos=g+"/"+k+"/item.obj"
        orig[pos]=a
        sources[name]=src
        gspec=group([name],["include"] if g=="dce" else [],dialect=dialect)
        rec=recipe([gspec],"item.obj",None if ext==".s" else "O1")
        targets[k]=target(g,"local-"+inv["index_sha256"],"x64","obj",rec,["objects.zip",pos],
                          "lineage.json#"+k+" @ "+hashes(item))
        trace[k]=item
    sourcefile="adapted.zip"
    mapping={n:dict(archive=sourcefile,member=n,**descriptor(b)) for n,b in sources.items()}
    lineage=dict(inventory=inv,screen=sm,legacy=lm,adapter=file_sha(Path(__file__)),records=trace)
    emit(out/"lineage.json",lineage)
    sourcezip=pack({**sources,"lineage.json":canonical(lineage)})
    meta=dict(schema="sources.2",upstream={sourcefile:dict(uri="urn:sha256:"+hashes(lineage),
              revision="derived; see lineage.json, verify against archived sources",**descriptor(sourcezip))},files=mapping)
    approval=ctrl(out/"control",sdkin,meta,{sourcefile:sourcezip},{"objects.zip":pack(orig)},targets,
        "public-COFF","原始 ZIP、JSONL 行、补丁及编译源由 adapted.zip/lineage.json 逐件定位。归档材料缺项不生成假目标。",
        ["仅考查适配后的整个 COFF 及其来源，不继承题库语义标签或作者构建历史。",
         "单源自测题重复组装，只计重编，不计独立双程序题。"])
    emit(out/"approval.json",dict(contract_sha256=approval,expected=file_sha(out/"expected.json"),
              adapter=file_sha(Path(__file__)),disposition=freeze_expected["disposition"]))
    print("COFF",len(targets),approval,dict(collections.Counter((d["status"],d["reason"]) for d in decisions.values())))

if __name__=="__main__":
    p=argparse.ArgumentParser()
    for key in ("corpus","screen","legacy","sdk","out"):
        p.add_argument(key,type=Path)
    p.add_argument("--groups",nargs="+",choices=("stokeV1","stokeV2","dce","eq","mut","stokeRepo"))
    x=p.parse_args()
    prepare(x.corpus,x.screen,x.legacy,x.sdk,x.out,x.groups)
