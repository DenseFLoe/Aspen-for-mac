"""Verify the independent technical review record and seal all outputs, including commands."""
import argparse,hashlib,json,re
from collections import Counter
from r03_flow import *
from r03_bind import verify,REF
def check():
    assert fh(BASE/"prepared.sha256.json")==REF["preparation"]
    m=verify()
    bound=js(OUT/"bound.json")
    assert bound["anchors"]==REF
    assert js(OUT/"base/研究状态.json")==js(OUT/"base/状态快照.json")["1.1"]
    assert fh(OUT/"base/状态快照.json")==REF["snapshot"]
    assert fh(OUT/"base/复评01.zip")==REF["archive"]
    lockset={k.split("/",1)[1]:v for k,v in (m["prior_implementation"]|m["add"]).items()}
    for group in ["ok","mix","layout","logic","u8","ic/unused"]:
        lock=js(OUT/(group+"_pin/lock.json"))
        assert len(lock["implementation"])==11
        assert all(lockset[k]==v for k,v in lock["implementation"].items())
        assert lock["control"]==info(files(OUT/group)) and lock["control_sha256"]==canon(lock["control"])
        assert lock["contract_sha256"]==fh(OUT/group/"contract.json")
    summary={}
    for ds,sample in [("f","b"),("fz","b"),("fm","bm"),("fu","bu"),("fl","bl")]:
        frozen=js(OUT/"log"/("freeze_"+ds+".out"))
        assert frozen["status"]=="FROZEN" and frozen["semantic_verdict"] is None
        orig=files(OUT/ds)
        assert frozen["bundle_sha256"]==canon(info(orig))
        assert files(OUT/(ds+".cold"))==files(OUT/sample)
        if ds!="fm":
            repeated=js(OUT/"log"/("replay_"+ds+"r.out"))
            assert repeated=={**frozen,"status":"REPLAYED"}
            assert orig==files(OUT/(ds+"r")) and files(OUT/(ds+"r.cold"))==files(OUT/sample)
            ports=js(OUT/("port-"+ds+".json"))
            assert set(ports)=={"1.2","1.6","2.8","4.4"}
            if ds=="f":
                assert all(p["isolated"]["opened_bundle_files"]==len(orig) and not p["isolated"]["external_to_bundle_code_python"] for p in ports.values())
        summary[ds]=frozen
    assert js(OUT/"probe-out/summary.json")["status"]=="verified"
    assert js(OUT/"log/pin_u8.out")["status"]=="PINNED"
    assert js(OUT/"u8-matched.json")["prior"]["reason"]=="COMPILATION_UNITS"
    assert fh(OUT/"pretest.json")=="6932e93d3ec06ce95ae6f46b9ad8c2b4eb24e203728c34ec56946137370236a6"
    pre=js(OUT/"pretest.json")
    assert all(identity((OUT/k).read_bytes())==v for k,v in pre["pretest"].items())
    assert all(identity((BASE/v["path"]).read_bytes())=={k:v[k] for k in ("size","sha256")} for v in pre["adapted"].values())
    assert pre["source"]==identity((OUT/"source/registry.json").read_bytes())
    assert fh(OUT/"source/expected-results.json")=="1c1f8938a7d01cc30d8e27c88c84b7e9215aee5972722e4e13d7d3de840e3bd4"
    assert len(js(OUT/"logical-matched.json")["variants"])==4
    assert js(OUT/"log/pin_l_omit.out")["reason"]=="RECIPE_IDENTITY"
    assert js(OUT/"log/pin_l_unsupported.out")["reason"]=="LOGICAL_FILE"
    assert js(OUT/"log/freeze_logical-wrong.out")["reason"]=="COLD_REBUILD"
    assert js(OUT/"claims-result.json")["result"]["reason"]=="COMPILATION_UNITS"
    assert js(OUT/"log/input_unused.out")["status"]=="PINNED"
    assert js(OUT/"log/input_unused_build.out")["evidence"]["missing"]==["unread.c"]
    assert js(OUT/"log/build_bu.meta.json")["argv"]==js(OUT/"log/retry_build_bu.meta.json")["argv"]
    assert js(OUT/"log/build_bu.meta.json")["rc"]==0xc0020043 and not js(OUT/"log/retry_build_bu.meta.json")["rc"]
    assert fh(OUT/"study/cohorts.json")=="2233bc63f37dc4429d6dd2d6b1664b9a83923d0f198e02f5f66d28ce4c4e166f"
    assert fh(OUT/"study/fragment.json")=="e17cd95227c0f912b863101983f443d829049333302d538c6ced219676fedd03"
    assert len(js(OUT/"ev/report.json"))==7
    assert js(OUT/"log/pin_literal.out")["status"]=="UNRESOLVED"
    assert js(OUT/"log/pin_layout.out")["status"]=="PINNED"
    cases={}
    for group in ["input","delivery"]:
        data=js(OUT/(group+"-results.json"))
        assert all(x["agrees"] and not x.get("handoff") for x in data)
        cases[group]=dict(Counter(x["observed"]["status"] for x in data))
    negative=js(OUT/"bad-ports.json")
    assert len(negative)==5 and all(len(n["ports"])==4 and all(c["status"]=="REJECTED" for c in n["ports"].values()) for n in negative.values())
    cases["ports"]={"REJECTED":20}
    roles=[q["result"] for v in js(OUT/"role-results.json").values() for q in v["ports"].values()]
    assert len(roles)==12 and all(x["status"]=="REJECTED" for x in roles)
    cases["roles"]={"REJECTED":len(roles)}
    wire=[v for name in ("f","fz","fu","fl") for v in js(OUT/("wire-results-"+name+".json")).values()]
    assert len(wire)==52 and sum(v.get("status")=="RECEIVED" for v in wire)==16
    assert sum(bool(v.get("rc")) and "ValueError" in v["rejected"] for v in wire)==36
    cases["wire"]={"RECEIVED":16,"nonzero_no_response":36}
    cases["logical"]={"REJECTED":2,"UNRESOLVED":1}
    cases["declared_read"]={"REJECTED":1}
    comp=js(OUT/"independent.json")
    assert len(comp)==28 and all(v["same"] for r in comp.values() for v in r["files"].values())
    separate=dict(Counter(Path(k).suffix for r in comp.values() for k in r["files"]))
    for arch in ("x86","x64"):
        b=OUT/"b/b"
        obj=lambda k:fh(b/k/"result.obj")
        assert obj("header"+arch)==obj("option"+arch)!=obj("comment"+arch)==obj("cj"+arch+"plain")
    actual={}
    for path in sorted((OUT/"log").rglob("*.meta.json")):
        meta=js(path)
        assert meta["rc"] in (0,1,2) or path.name=="build_bu.meta.json"
        assert meta["entry_sha256"]==fh(Path(meta["argv"][4]))
        if path.name!="probe.meta.json":
            spec=js(path.with_name(path.name.replace(".meta.json",".command.json")))
            assert all(meta[k]==v for k,v in spec.items())
            assert meta["candidate_sha256"]==REF["archive"] and meta["manifest_sha256"]==REF["manifest"]
        for name in ("stdout","stderr"):
            rec=meta[name]
            assert identity((BASE/rec["path"]).read_bytes())=={k:rec[k] for k in ("size","sha256")}
        actual[path.relative_to(OUT).as_posix()]=dict(meta_sha256=fh(path),argv_sha256=canon(meta["argv"]),entry_sha256=meta["entry_sha256"],rc=meta["rc"],stdout=meta["stdout"]["sha256"],stderr=meta["stderr"]["sha256"])
    keepjson(OUT/"commands.json",actual)
    return dict(anchors=REF,freeze=summary,expected_controls=cases,independent=separate,recorded_processes=len(actual),
        sdk=js(OUT/"checked-sdk.json"),structural=js(OUT/"probe-out/summary.json"),
        mixed=js(OUT/"verified-fm.json")["totals"],comparison_tools=js(OUT/"verified-f.json")["totals"],
        unresolved=js(OUT/"log/pin_literal.out"),retest=js(OUT/"u8-matched.json"),logical=js(OUT/"verified-fl.json")["totals"],first_exit=js(OUT/"log/build_bu.meta.json")["rc"])
def seal():
    p=BASE/"r03.sha256.json"
    if not p.exists():
        content=sorted([*OUT.rglob("*"),*BASE.glob("r03_*.py")])
        items={}
        for path in content:
            if path.is_file():
                assert path.resolve().is_relative_to(BASE)
                items[path.relative_to(BASE).as_posix()]=identity(path.read_bytes())
        keepjson(p,items)
    full=js(p)
    assert set(full)=={q.relative_to(BASE).as_posix() for q in [*OUT.rglob("*"),*BASE.glob("r03_*.py")] if q.is_file()}
    for name,obj in full.items():
        assert identity((BASE/name).read_bytes())==obj,name
    print("SEAL",fh(p),"files",len(full),"bytes",sum(v["size"] for v in full.values()))
if __name__=="__main__":
    if "--seal" in sys.argv:seal()
    else:
        data=check()
        print(keepjson(OUT/"summary.json",data));print(json.dumps(data,ensure_ascii=False,indent=1))
