import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Independent handoff and caller-side verification. Positive/negative factors use a retained bundle anchor."""
from r05_ports import *
from r05_bind import script
def verify_roles():
    cases={}
    for tag in ("direct","omit","target"):
        data=files(OUT/"fu")
        scope=json.loads(data["scope.json"])
        usage=scope["source_usage"];key="u8/utf8proc_data.c"
        if tag=="direct":usage[key]={"direct":usage[key]["included"],"included":[]}
        elif tag=="omit":del usage[key]
        elif tag=="target":usage[key]["included"][0][0]="job_not_in_approval"
        else:raise ValueError(tag)
        data["scope.json"]=enc(scope)
        head=json.loads(data.pop("handoff.json"))
        head["materials"]=info(data)
        data["handoff.json"]=enc(head)
        folder="role/"+tag
        emit(OUT/folder,data)
        anchor=canon(info(data))
        cases[tag]=dict(supplied=anchor,ports={})
        assert anchor!=js(OUT/"log/freeze_fu.out")["bundle_sha256"]
        for port in ROUTES:
            res,rc,_=readcheck(folder,port,anchor,"role_"+tag)
            cases[tag]["ports"][port]=dict(rc=rc,result=res)
            assert rc==1 and res["status"]=="REJECTED" and res["reason"]=="VIEW_BINDING"
    print(keepjson(OUT/"role-results.json",cases))
def receive(who):
    source=files(OUT/who)
    anchor=canon(info(source))
    assert anchor==js(OUT/"log"/("freeze_"+who+".out"))["bundle_sha256"]
    results={}
    for port in ROUTES:
        inp="log/read_"+who+"_"+port+".out"
        wire=(OUT/inp).read_bytes()
        view=json.loads(wire)
        assert enc(view)==wire and view["consumer"]==port
        for tag in (["valid","consumer","lock","anchor","semantic","role","missing","raw","stale","extra"] if who=="fu" else ["valid"]):
            message=json.loads(wire);supplied=anchor;prefix="wire_"+who+"_"+port+"_"+tag
            if tag=="consumer":message["consumer"]="1.6" if port!="1.6" else "1.2"
            elif tag=="lock":message["lock_sha256"]="1"*64
            elif tag=="anchor":message["bundle_sha256"]="2"*64
            elif tag=="semantic":message["semantic_verdict"]="EQUAL"
            elif tag=="role":message["outputs"]["scope.json"]["source_usage"]["u8/utf8proc_data.c"]["included"].pop()
            elif tag=="missing":message["outputs"].pop("scope.json")
            elif tag=="stale":supplied="3"*64
            elif tag=="extra":message["unrequested"]=True
            else:assert tag in ("valid","raw")
            if tag in ("valid","stale"):path=inp
            else:
                path="wire/"+prefix+".json"
                value=enc(message)+(b" " if tag=="raw" else b"")
                keep(OUT/path,value)
            out,rc=script("intake",prefix,[who,supplied,port,path])
            err=(OUT/"log"/(prefix+".err")).read_bytes().decode("utf8")
            if tag=="valid":
                got=json.loads(out)
                assert rc==0 and got==dict(status="RECEIVED",consumer=port,objects=len(view["outputs"]["scope.json"]["objects"]),bundle_sha256=anchor,semantic_verdict=None) and not err
                results[prefix]=got
            else:
                assert rc!=0 and not out and "ValueError" in err
                results[prefix]=dict(rc=rc,rejected=err.splitlines()[-1],given=supplied,response_sha256=fh(OUT/path))
    print(keepjson(OUT/("wire-results-"+who+".json"),results))
if __name__=="__main__":
    for name in sys.argv[1:]:
        if name=="fu":verify_roles()
        receive(name)
