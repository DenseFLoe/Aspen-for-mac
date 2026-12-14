import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Reviewer's v2.5 source closure tests: real includes, dual usage and logical name mapping."""
from r05_flow import *
from r05_ports import ROUTES,check as ports,readcheck
from r05_oracle import check as oracle
def chain(n,b,f):
    build(n,b)
    rec,rc=fr(n,b,f)
    assert rc==0 and rec["status"]=="FROZEN"
    assert rec["bundle_sha256"]==canon(info(files(OUT/f)))
    assert files(OUT/b)==files(OUT/(f+".cold"))
    oracle(f)
    ports(f)
    replay(n,b,f,f+"r")
def check_utf():
    assert files(BASE/"r02/u8")==files(OUT/"u8")
    scope=js(OUT/"fu/scope.json")
    roles=scope["source_usage"]
    direct=roles["u8/utf8proc.c"]
    included=roles["u8/utf8proc_data.c"]
    keys=sorted(scope["objects"])
    assert len(keys)==8 and set(roles)=={"u8/utf8proc.c","u8/utf8proc_data.c"}
    expected=[[k,0] for k in keys]
    assert direct=={"direct":expected,"included":[]} and included=={"direct":[],"included":expected}
    steps=js(OUT/"bu/receipt.json")["jobs"]
    for key in keys:
        assert "src/u8/utf8proc_data.c" in steps[key][0]["inputs"]
        assert b"utf8proc_data.c" in (OUT/"bu/b"/key/"u0001.d").read_bytes()
    print(keepjson(OUT/"u8-matched.json",dict(usage=roles,prior=js(BASE/"r02/log/pin_u8.out"),now=js(OUT/"log/freeze_fu.out"))))
def check_logic():
    authority=js(OUT/"logic/contract.json")
    scope=js(OUT/"fl/scope.json")
    report=js(OUT/"bl/receipt.json")["jobs"]
    locked=js(OUT/"logic_pin/lock.json")
    expected=js(OUT/"source/expected-results.json")
    uses=scope["source_usage"]
    for k,ref in expected.items():
        for mode in ["map","stage"]:
            name=k+mode;t=authority["expected"][name]
            node=scope["objects"][name]
            assert node["A"]["sha256"]==ref["short"]["obj"]["sha256"] and node["B"]["sha256"]==ref[mode]["obj"]["sha256"]
            stage=report[name][0];inp=stage["inputs"][0]
            assert stage["argv"]==locked["jobs"][name][0]["args"]
            opt=[v for v in stage["argv"] if v.startswith("-fmacro-prefix-map=")]
            assert opt==(["-fmacro-prefix-map="+inp+"="+Path(inp).name] if mode=="map" else [])
            assert [name,0] in uses[inp[4:]]["direct"]
            assert (OUT/"bl"/inp).read_bytes()==(OUT/"names"/k/mode/inp).read_bytes()
        assert authority["expected"][k+"map"]["recipe_sha256"]!=authority["expected"][k+"stage"]["recipe_sha256"]
    dual=uses["unit/unity_output_Spy.c"]
    assert len(dual["direct"])==4 and dual["included"]==[["dualx64",0],["dualx86",0]]
    for arch in ["x64","x86"]:
        assert b"unity_output_Spy.c" in (OUT/f"bl/b/dual{arch}/u0001.d").read_bytes()
    print(keepjson(OUT/"logical-matched.json",dict(usage=uses,variants=expected,lock_sha256=fh(OUT/"logic_pin/lock.json"))))
def negatives():
    raw=files(OUT/"logic")
    for option in ["omit","unsupported"]:
        ct=json.loads(raw["contract.json"]);plan=json.loads(raw["plan.json"])
        group=plan["jobs"]["unityx64map"]["groups"][0]
        if option=="omit":group.pop("logical_file")
        else:
            group["logical_file"]="unapproved"
            ct["expected"]["unityx64map"]["recipe_sha256"]=canon(plan["jobs"]["unityx64map"])
        n="l_"+option;emit(OUT/n,{**raw,"contract.json":enc(ct),"plan.json":enc(plan)})
        out,code=pin(n)
        assert (code,out["reason"])==((1,"RECIPE_IDENTITY") if option=="omit" else (2,"LOGICAL_FILE"))
    real=files(OUT/"bl")
    f=real.copy();r=json.loads(f["receipt.json"])
    k="unityx64map";n=f"b/{k}/result.obj"
    f[n]=f["b/unityx64stage/result.obj"]
    assert f[n]!=real[n]
    r["files"][n]=identity(f[n]);r["jobs"][k][1]["outputs"][n]=identity(f[n])
    r["jobs"][k][2]["input_set_sha256"]=canon({n:identity(f[n])});f["receipt.json"]=enc(r)
    keep(OUT/"logical-wrong.zip",archive(f))
    rec,rc=fr("logic","logical-wrong.zip","logical-wrong")
    assert rc==1 and rec["reason"]=="COLD_REBUILD" and not (OUT/"logical-wrong/handoff.json").exists()
if __name__=="__main__":
    chain("u8","bu","fu")
    check_utf()
    r,c=pin("logic")
    assert c==0 and r["status"]=="PINNED"
    chain("logic","bl","fl")
    check_logic()
    negatives()
