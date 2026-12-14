"""Turn completed 1.1 executions into a reproducible table of instance outcomes and differences."""
import argparse, collections, csv, json, re
from pathlib import Path
from foundation import (create_dir, descriptor, emit, equal, file_sha, hashes, load, put, read, require)
import freeze

def table(path,rows):
    require(rows,"EMPTY_TABLE",path)
    with path.open("x",encoding="utf-8-sig",newline="") as f:
        writer=csv.DictWriter(f,fieldnames=list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)

def data_rows(run,ports,tag):
    summary=load(run/"summary.json")
    observed,main=summary["observed"],summary["freeze"]
    audit=load(ports/"summary.json")
    require(audit["bundle"]==main["bundle_sha256"]==summary["replay"]["bundle_sha256"] and
            audit["status"]=="verified" and main["semantic_verdict"] is None and
            all(c["status"]==c["expected"] and not c["rc"] for c in summary["calls"]) and
            summary["setup"]["expected"]==[c["status"] for c in summary["calls"]],"VERIFIED",tag)
    equal(summary["setup"]["core"],freeze.code(),"VERSION",tag)
    scope=load(run/"f/scope.json")
    receipt=load(run/"f/payload/receipt.json")
    ref=scope["contract"]["expected"]
    require(len(observed["items"])==len(ref) and {t["id"] for t in observed["items"]}==set(ref),"IDS",tag)
    rows=[]
    warns=collections.Counter()
    for item in observed["items"]:
        k=item["id"]
        record=ref[k]
        pair=scope["objects"][k]
        require(item["A"]==record["route"][-1]["sha256"]==pair["A"]["sha256"] and
                item["B"]==pair["B"]["sha256"] and
                item["equality"]==(item["first"] is None)==(item["A"]==item["B"]),"IDENTITY",k)
        warnings=[]
        for step in receipt["jobs"][k]:
            if step["stderr_hex"]:
                diag=bytes.fromhex(step["stderr_hex"]).decode("utf8","replace")
                problems=re.findall(r"\[(-W[^\]]+)\]",diag) or ["see-stderr"]
                warnings.extend(problems)
                warns.update(problems)
        rows.append(dict(group=tag,id=k,product=record["product"],version=record["version"],arch=item["arch"],
            kind=item["kind"],A=item["A"],B=item["B"],A_bytes=item["A_bytes"],B_bytes=item["B_bytes"],
            first_difference=item["first"],same=item["equality"],units=item["units"],steps=item["steps"],
            sections=sum(len(z["sections"]) for z in pair.values()),intervals=item["segments"],
            sdk_files=item["external_files"],nesting=item["nesting"],warning_categories="|".join(sorted(set(warnings))),
            origin=record["origin"],physical_location=" > ".join(q["path"] for q in record["route"]),
            recipe=record["recipe_sha256"],bundle=main["bundle_sha256"]))
    flat={k:v for k,v in observed.items() if k!="items"}
    flat.update(bundle=main["bundle_sha256"],bundle_bytes=main["bytes"],bundle_files=main["files"],audit=audit,
                warnings=dict(warns),calls_ms={c["tag"]:c["ms"] for c in summary["calls"]},
                max_single=max(x["size"] for x in load(run/"f/handoff.json")["materials"].values()),
                max_depth=max(x["nesting"] for x in rows),notes=len([x for x in rows if x["warning_categories"]]),
                direct_only=sum(bool(x["direct"]) and not x["included"] for x in scope["source_usage"].values()),
                included_only=sum(not x["direct"] and bool(x["included"]) for x in scope["source_usage"].values()),
                both=sum(bool(x["direct"]) and bool(x["included"]) for x in scope["source_usage"].values()))
    return rows,flat

def total(rows):
    return dict(positions=len(rows),A_ids=len({x["A"] for x in rows}),B_ids=len({x["B"] for x in rows}),
        ordered_id_pairs=len({(x["A"],x["B"]) for x in rows}),identical=sum(x["same"] for x in rows),
        different=sum(not x["same"] for x in rows),arch_kind=dict(collections.Counter(x["arch"]+"."+x["kind"] for x in rows)),
        **{name:sum(x[name] for x in rows) for name in ("A_bytes","B_bytes","units","steps","sections","intervals")})

def run(corpus,dataset,run_public,ports_public,run_projects,ports_projects,direct,out,alias=None,alias_ports=None):
    out=create_dir(out)
    inv=load(corpus/"inventory.json")
    disposition=load(dataset/"disposition.json")
    require(file_sha(dataset/"disposition.json")==load(dataset/"expected.json")["disposition"],"DECISIONS","inputs")
    public,pstats=data_rows(run_public,ports_public,"public")
    engineering,estats=data_rows(run_projects,ports_projects,"projects")
    expected={k for k,d in disposition.items() if d["status"]=="eligible"}
    require({x["id"] for x in public}==expected and len(disposition)==inv["case_count"],"MASS","no scope contraction")
    prior=load(dataset/"lineage.json")["records"]
    require(set(prior)==expected and all(row["B"]==prior[row["id"]]["comparison"]["sha256"] for row in public),
            "REFERENCE","direct compiler")
    external=load(direct/"summary.json")
    require(external["B_targets"]==len(engineering) and not external["differences"] and not external["failed"] and
            load(direct/"expected.json")["contract"]==file_sha(run_projects/"f/control/contract.json"),
            "ENGINEERING","direct compiler")
    for key in external["artifacts"]:
        require(external["artifacts"][key]==file_sha(direct/key),"DIRECT",key)
    for tag,files in load(direct/"expected.json")["reference"].items():
        if tag.startswith("B/"):
            for name,desc in files.items():
                equal(desc,descriptor(read(run_projects/"f/payload"/name)),"FROZEN_DIRECT",name)
    extra=[]
    details={}
    require((alias is None)==(alias_ports is None),"ALIAS","paired inputs")
    if alias is not None:
        extra,details=data_rows(alias,alias_ports,"reference-position")
        records=load(alias/"f/control/contract.json")["expected"]
        source=load(Path(load(alias/"setup.json")["dataset"])/"expected.json")["objects"]
        require(set(records)==set(source) and details["audit"]["alternate_same"]==len(source),"ALIAS","coverage")
        by_id={row["id"]:row for row in public}
        for item in extra:
            k=item["id"]
            prior_item=by_id[source[k]["reference"]]
            require(disposition[k]["status"]=="pending" and disposition[k]["group"]=="stokeRepo" and
                    item["A"]==prior_item["A"] and item["B"]==prior_item["B"] and
                    len(source[k]["chain"])>=2,"ALIAS_TARGET",k)
    all_rows=public+engineering+extra
    table(out/"positions.csv",all_rows)
    table(out/"differences.csv",[x for x in all_rows if not x["same"]])
    restored={item["id"] for item in extra}
    table(out/"initial-noneligible.csv",[dict(id=k,**v) for k,v in sorted(disposition.items()) if v["status"]!="eligible"])
    table(out/"unresolved-or-invalid.csv",[dict(id=k,**v) for k,v in sorted(disposition.items())
            if v["status"]!="eligible" and k not in restored])
    categories={}
    for g,count in inv["groups"].items():
        rows=[x for x in public if x["product"]==g]
        stats=collections.Counter(x["status"] for x in disposition.values() if x["group"]==g)
        require(sum(stats.values())==count and stats["eligible"]==len(rows),"BATCH_COUNT",g)
        categories[g]=dict(population=count,success=len(rows),failed=stats["failure"],pending=stats["pending"],
                           observed=total(rows))
    na=dict(CUDA=inv["TVM"],Python=sum(inv[n] for n in ("OJ_A","OJ_V","OJ_VA")),
            EqBench_Java=inv["eq_java_files"]//2,MutantBench_Java=inv["mutant_java"])
    outcomes=dict(success=len(public),failure=sum(v["status"]=="failure" for v in disposition.values()),
            pending=sum(v["status"]=="pending" for v in disposition.values()),not_applicable=sum(na.values()))
    final={**outcomes,"success":outcomes["success"]+len(extra),"pending":outcomes["pending"]-len(extra)}
    counts=collections.Counter(x["reason"] for k,x in disposition.items() if x["reason"] and k not in restored)
    summary=dict(core=freeze.code(),inputs={str(k):file_sha(k) for k in [
          corpus/"inventory.json",dataset/"disposition.json",run_public/"summary.json",ports_public/"summary.json",
          run_projects/"summary.json",ports_projects/"summary.json",direct/"summary.json"]},
          author=file_sha(Path(__file__)),categories=categories,reasons=dict(counts),not_applicable=na,
          initial=outcomes,corpus=final,projects=estats,public=pstats,aliases=details,combined=total(all_rows),
          distinct_public=total(public+extra),direct=external,
          tables={k.name:file_sha(k) for k in out.glob("*.csv")})
    emit(out/"summary.json",summary)
    print(summary["corpus"],summary["combined"])
if __name__=="__main__":
    p=argparse.ArgumentParser()
    for key in ("corpus","subjects","mass","mass_ports","engineering","engine_ports","direct","out"):
        p.add_argument(key,type=Path)
    p.add_argument("--alias",type=Path)
    p.add_argument("--alias-ports",type=Path)
    a=p.parse_args()
    run(*vars(a).values())
