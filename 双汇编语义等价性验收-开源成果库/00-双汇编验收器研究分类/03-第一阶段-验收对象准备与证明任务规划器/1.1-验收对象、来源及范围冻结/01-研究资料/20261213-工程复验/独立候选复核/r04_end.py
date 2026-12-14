"""Audit the command log, regression controls and all paired reproduction before sealing r04."""
from r04_case import *
from r04_bind import verify,REF,DEV
from r04_adapt import OLD,MS,MAN,ZIP,REG,TREE,PROV
from collections import Counter
def check():
    candidate=verify()
    assert len(candidate["add"])==140 and len(candidate["prior_implementation"])==11
    assert fh(BASE/"r03.sha256.json")==OLD and fh(BASE/"m01.sha256.json")==MS
    pre=js(OUT/"pretest.json")
    assert fh(OUT/"pretest.json")=="0d8c2960b77ac32a18a3af207231dfb0ecb0d486cfcd4139b8f8fda9a4389b4a"
    assert pre["plan"]==identity((OUT/"00-本批独立登记.md").read_bytes())
    for v in pre["scripts"].values():assert identity((BASE/v["path"]).read_bytes())=={n:v[n] for n in ("size","sha256")}
    assert fh(OUT/"base/重制来源复核.py")==PROV and fh(OUT/"base/物料树01.json")==TREE and fh(OUT/"base/复验基准02.json")==REG
    assert fh(OUT/"base/复评03.zip")==ZIP and fh(OUT/"base/复评03.json")==MAN
    record={}
    for p in sorted((OUT/"log").rglob("*.command.json")):
        key=p.relative_to(OUT/"log").as_posix().removesuffix(".command.json")
        path=p.with_name(p.name.replace(".command.json",".meta.json"))
        cfg=js(p);meta=js(path)
        assert all(meta[k]==v for k,v in cfg.items()) and meta["entry_sha256"]==fh(Path(meta["argv"][4]))
        assert meta["manifest_sha256"]==MAN and meta["candidate_sha256"]==ZIP
        assert meta["rc"] in (0,1,2)
        for k in ("stdout","stderr"):
            r=meta[k];assert identity((BASE/r["path"]).read_bytes())=={n:r[n] for n in ("size","sha256")}
        record[key]=dict(exit=meta["rc"],command=fh(p),argv=canon(meta["argv"]),metadata=fh(path),stdout=meta["stdout"]["sha256"],stderr=meta["stderr"]["sha256"])
    assert len(record)==len(list((OUT/"log").rglob("*.meta.json")))
    print(keepjson(OUT/"commands.json",record),flush=True)
    frozen={};receivers=Counter()
    for e,b in [("f","b"),("fx","bx"),("fa","ba"),("fp","bp"),("fl","bl"),("fu","bu")]:
        current=js(OUT/"log"/("freeze_"+e+".out"));frozen[e]=current
        assert current["status"]=="FROZEN" and current["semantic_verdict"] is None
        assert current["bundle_sha256"]==canon(info(files(OUT/e)))
        assert js(OUT/"log"/("replay_"+e+"r.out"))=={**current,"status":"REPLAYED"}
        assert files(OUT/e)==files(OUT/(e+"r"))
        assert files(OUT/(e+".cold"))==files(OUT/b)==files(OUT/(e+"r.cold"))
        responses=js(OUT/("wire-results-"+e+".json"))
        assert sum(x.get("status")=="RECEIVED" for x in responses.values())==4
        receivers["incorrectly_accepted" if e=="fp" else "legitimate"]+=4
        if e=="fu":assert len(responses)==40 and sum(bool(x.get("rc")) for x in responses.values())==36
        if e in ("fx","fa","fp"):
            extra=js(OUT/("observed_"+e[1:])/"summary.json")
            assert extra["bundle"]==current["bundle_sha256"] and extra["status"]=="verified"
    assert all(not v["isolated"]["external_to_bundle_code_python"] for v in js(OUT/"port-f.json").values())
    assert len(js(OUT/"ms-checked.json")["targets"])==14
    assert js(OUT/"log/pin_native.out")["objects"]==24 and js(OUT/"approved/native.json")["auxiliary"]==34
    assert js(OUT/"aliases/verified.json")["objects"]==1 and js(OUT/"aliases/flow.json")["sides"]["A"]["sha256"]==js(OUT/"aliases/flow.json")["sides"]["B"]["sha256"]
    assert js(OUT/"observed_a/summary.json")["alternate_same"]==1
    assert len(js(OUT/"aliases/examples-actual.json")["cases"])==12
    assert len(js(OUT/"regen/negatives.json")["variants"])==12
    assert js(OUT/"regen/independent.json")["files"]==731 and js(OUT/"regen/independent.json")["changed"]==24
    objects=js(OUT/"independent.json")
    assert len(objects)==28 and all(o["same"] for row in objects.values() for o in row["files"].values())
    assert sum(len(row["files"]) for row in objects.values())==92
    cases={}
    for k in ("input","delivery"):
        records=js(OUT/(k+"-results.json"))
        assert all(v["agrees"] and not v.get("handoff") for v in records)
        cases[k]=dict(Counter(v["observed"]["status"] for v in records))
    assert js(OUT/"claims-result.json")["result"]["reason"]=="COMPILATION_UNITS"
    assert js(OUT/"log/freeze_logical-wrong.out")["reason"]=="COLD_REBUILD"
    assert js(OUT/"log/pin_l_omit.out")["reason"]=="RECIPE_IDENTITY" and js(OUT/"log/pin_l_unsupported.out")["reason"]=="LOGICAL_FILE"
    assert len(js(OUT/"logical-matched.json")["variants"])==4 and js(OUT/"u8-matched.json")["now"]["status"]=="FROZEN"
    rcases=js(OUT/"variants/results.json")["cases"]
    failed=[k for k,row in rcases.items() if not row["agrees"]]
    observe=[k for k,row in rcases.items() if row["expected"]=="observe"]
    assert len(rcases)==92 and len(failed)==6 and len(observe)==4 and all(rcases[n]["rc"]==0 for n in failed+observe)
    assert len(js(OUT/"partial-observed.json")["evidence"])==6
    order=js(OUT/"variants/order-observations.json")["rows"]
    assert len(order)==8 and sum(v["rc"]==2 for v in order.values())==4
    changes=js(OUT/"ms-fields-observed.json")
    assert len(changes)==7 and all(len(c["receivers"])==4 and all(x["read"]["reason"]=="VIEW_BINDING" and x["intake_rc"]!=0 for x in c["receivers"].values()) for c in changes.values())
    prior=js(OUT/"bad-ports.json")
    assert len(prior)==5 and all(all(x["status"]=="REJECTED" for x in v["ports"].values()) for v in prior.values())
    anchors={k:fh(OUT/k) for k in ["commands.json","bound.json","pretest.json","regen/packet.json","variants/results.json","variants/order-observations.json","partial-observed.json","observed_p/summary.json","ms-checked.json","ms-fields-observed.json","regen/independent.json","regen/negatives.json","aliases/flow.json","aliases/verified.json","aliases/examples-actual.json","independent.json","input-results.json","delivery-results.json","claims-result.json","logical-matched.json","u8-matched.json"]}
    print(keepjson(OUT/"summary.json",dict(conclusion="FAIL",reason="Contradictory storage records reached handoff",commands=len(record),candidate=REF,baseline_tree=TREE,registry=REG,provenance=PROV,anchors=anchors,
           fresh=MS,regression=OLD,receivers=receivers,frozen=frozen,negative=cases,native_direct=dict(records=len(rcases),partial_false_accepts=failed,order_advisories=observe,raw_ordinary={str(i):sum(v["rc"]==i for v in rcases.values()) for i in (0,1,2)}),
           source_alias=js(OUT/"aliases/flow.json")["sides"]["A"]["sha256"])))
def seal():
    records={p.relative_to(BASE).as_posix():identity(p.read_bytes()) for p in [*OUT.rglob("*"),*BASE.glob("r04_*.py")] if p.is_file()}
    desc=keepjson(BASE/"r04.sha256.json",records)
    assert records==js(BASE/"r04.sha256.json")
    print(desc,len(records),sum(x["size"] for x in records.values()))
if __name__=="__main__":
    if "--seal" in sys.argv:seal()
    else:check()
