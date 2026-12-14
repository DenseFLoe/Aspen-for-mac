import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Direct CLI checks, independent isolated copies and Python-level read-path observation."""
import os
from r05_flow import *
from r05_bind import SCRIPT,verify
ROUTES={"1.2":["programs.json","scope.json"],"1.6":["scope.json"],"2.8":["programs.json","scope.json"],"4.4":["programs.json","scope.json"]}
def observed(port,anchor,raw,baseline):
    root=OUT/"port"/"observed"
    emit(root/"bundle",baseline)
    log=root/(port+".json")
    argv=[sys.executable,"-B","-X","utf8",str(OUT/"r05_audit_child.py"),str(SCRIPT/"freeze.py"),str(log),port,anchor]
    keepjson(root/(port+".command.json"),dict(argv=argv,cwd=str(root),anchor=anchor))
    verify()
    if not log.exists():
        p=subprocess.run(argv,cwd=root,capture_output=True,timeout=180)
        keep(root/(port+".out"),p.stdout);keep(root/(port+".err"),p.stderr)
        assert p.returncode==0
    verify()
    assert (root/(port+".out")).read_bytes()==raw
    allowed=[root/"bundle",SCRIPT,SCRIPT.parent/"v1",Path(sys.base_prefix),Path(sys.prefix)]
    events=js(log)
    assert not any(evt=="subprocess.Popen" for evt,path,mode in events)
    extra=sorted({path for evt,path,mode in events if not any(Path(path).is_relative_to(base) for base in allowed)})
    accessed=sorted({Path(path).relative_to(root/"bundle").as_posix() for evt,path,mode in events if evt=="open" and Path(path).is_relative_to(root/"bundle")})
    assert set(baseline)<=set(accessed)
    return dict(opened_bundle_files=len(accessed),external_to_bundle_code_python=extra,total_events=len(events))
def readcheck(where,port,anchor,prefix):
    label=prefix+"_"+port
    result,rc=aprog(["read","--bundle",where,"--bundle-sha256",anchor,"--consumer",port],label)
    return result,rc,(OUT/"log"/(label+".out")).read_bytes()
def check(e):
    pristine=files(OUT/e)
    anchor=canon(info(pristine))
    assert anchor==js(OUT/"log"/("freeze_"+e+".out"))["bundle_sha256"]
    recs={}
    for port,requested in ROUTES.items():
        o,rc,raw=readcheck(e,port,anchor,"read_"+e)
        assert rc==0 and o["status"]=="READ" and o["consumer"]==port and o["bundle_sha256"]==anchor and o["semantic_verdict"] is None
        assert set(o["outputs"])==set(requested)
        assert all(enc(o["outputs"][k])==pristine[k] for k in requested)
        recs[port]=dict(sha256=digest(raw),views=requested)
        if e=="f":recs[port]["isolated"]=observed(port,anchor,raw,pristine)
    print(keepjson(OUT/("port-"+e+".json"),recs))
    if e!="f":return
    bad={}
    for tag in ["absent","range","position","name","baseline"]:
        data=pristine.copy()
        if tag in ("absent","baseline"):del data["payload/src/cj/cJSON.h"]
        if tag=="range":
            scope=json.loads(data["scope.json"])
            scope["objects"]["famx64"]["A"]["ranges"].pop()
            data["scope.json"]=enc(scope)
        if tag=="name":
            scope=json.loads(data["scope.json"])
            named=next(s for s in scope["objects"]["famx64"]["A"]["sections"] if s["name_reference"])
            named["name"]=named["name"]+"-changed"
            data["scope.json"]=enc(scope)
        if tag=="position":
            p=json.loads(data["programs.json"])
            item=next(v for k,v in p["objects"].items() if k.startswith("nestedx64") and "current" in v["route"][1]["path"])
            item["route"][1]["path"]="mirror/payload.zip"
            data["programs.json"]=enc(p)
        head=json.loads(data.pop("handoff.json"))
        head["materials"]=info(data)
        data["handoff.json"]=enc(head)
        actual=canon(info(data))
        assert actual!=anchor
        given=anchor if tag=="baseline" else actual
        folder="port/bad-"+tag
        emit(OUT/folder,data)
        bad[tag]=dict(actual=actual,provided=given,ports={})
        for port in ROUTES:
            res,rc,_=readcheck(folder,port,given,"port_"+tag)
            bad[tag]["ports"][port]=dict(rc=rc,status=res["status"],reason=res.get("reason"))
            assert rc!=0 and res["status"]!="READ"
    print(keepjson(OUT/"bad-ports.json",bad))
if __name__=="__main__":check(sys.argv[1] if len(sys.argv)>1 else "f")
