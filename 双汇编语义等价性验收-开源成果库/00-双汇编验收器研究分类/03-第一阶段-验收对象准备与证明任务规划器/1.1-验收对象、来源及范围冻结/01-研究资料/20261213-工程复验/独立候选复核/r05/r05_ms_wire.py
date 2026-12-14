import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Only approved, standalone frozen handoff data; one changed field per case."""
from r05_ports import *
from r05_bind import script
def changed(view,kind):
    archive=next(x for x in view["libraries"] if x["route"][-1]["path"]=="runtimes/win-x86/native/ijwhost.lib")
    item=next(x for x in view["data_only"] if x["route"][0]["path"]=="x64.zip")
    if kind=="occupied":item["layout"]["string_table"]["occupied"]=0
    elif kind=="recorded":item["layout"]["string_table"]["recorded"]=4
    elif kind=="offset":item["layout"]["string_table"]["offset"]-=4
    elif kind=="tail":archive["members"][1]["unused_tail_slots"]=0
    elif kind=="pair":archive["members"][1]["symbols"]-=1
    elif kind=="header":
        members=[x for x in archive["members"] if x["role"]=="member"]
        assert len({x["name"] for x in members})==1
        members[0]["header"],members[1]["header"]=members[1]["header"],members[0]["header"]
    elif kind=="library":item["route"][-1]["path"]="@0000000000000008"
    else:raise KeyError(kind)
def work():
    cases=["occupied","recorded","offset","tail","pair","header","library"]
    original=files(OUT/"fx");base=canon(info(original));assert base==js(OUT/"log/freeze_fx.out")["bundle_sha256"]
    print(keepjson(OUT/"ms-fields-expect.json",dict(fields=cases,expected="REJECTED/VIEW_BINDING under recomputed catalog and nonzero under true wire anchor",bundle=base)),flush=True)
    results={}
    for kind in cases:
        data=original.copy()
        s=json.loads(data["scope.json"]);changed(s,kind)
        data["scope.json"]=enc(s)
        head=json.loads(data.pop("handoff.json"));head["materials"]=info(data);data["handoff.json"]=enc(head)
        current=canon(info(data));assert current!=base
        folder="xview/"+kind
        emit(OUT/folder,data)
        row=dict(anchor=current,receivers={})
        for k in ROUTES:
            label="ms_"+kind+"_"+k
            response,rc,_=readcheck(folder,k,current,"ms_read_"+kind)
            assert rc==1 and response["status"]=="REJECTED" and response["reason"]=="VIEW_BINDING"
            value=js(OUT/"log"/("read_fx_"+k+".out"));value["outputs"]["scope.json"]=s
            rel="xwire/"+label+".json";keep(OUT/rel,enc(value))
            raw,rcode=script("intake","ms_wire_"+label,["fx",base,k,rel])
            err=(OUT/"log"/("ms_wire_"+label+".err")).read_text("utf8")
            assert rcode!=0 and not raw and "wire content" in err
            row["receivers"][k]=dict(read=response,read_rc=rc,intake_rc=rcode,wire=err.splitlines()[-1])
        results[kind]=row
    print(keepjson(OUT/"ms-fields-observed.json",results))
if __name__=="__main__":work()
