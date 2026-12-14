import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Evidence test only. An approved unused input is self-reported as read in delivery. Cold work must disagree."""
from r05_flow import *
def check():
    branch="ic/unused"
    p=OUT/"ic/unused_pin/lock.json";anchor=fh(p)
    assert anchor==js(OUT/"log/input_unused.out")["lock_sha256"]
    assert js(p)["jobs"]==js(OUT/"ok_pin/lock.json")["jobs"]
    unused="src/unread.c";dep="b/cjx64plain/u0001.d"
    f=files(OUT/"b");r=json.loads(f.pop("receipt.json"))
    f[unused]=f["src/cj/cJSON.c"]
    approved=js(OUT/"ic/unused/sources.json")["files"][unused[4:]]
    assert identity(f[unused])=={k:approved[k] for k in ("size","sha256")}
    r["lock_sha256"]=anchor
    step=r["jobs"]["cjx64plain"][0]
    sdk=js(OUT/"sdk.json")["sdk"]["x64"]["catalog"]
    bound={item:(sdk[item.split("/",2)[2]] if item.startswith("sdk/") else identity(f[item])) for item in step["inputs"]}
    assert canon(bound)==step["input_set_sha256"] and unused not in bound
    f[dep]=f[dep].rstrip()+b" src/unread.c\n"
    bound[unused]=identity(f[unused]);step["inputs"].append(unused)
    step["input_set_sha256"]=canon(bound);step["outputs"][dep]=identity(f[dep])
    r["files"]=info(f);f["receipt.json"]=enc(r)
    name="ic/claims.zip";dest="ic/claims"
    keep(OUT/name,archive(f))
    supplied=measure(name)
    keepjson(OUT/"approved/claims.json",dict(approval=js(OUT/"log/input_unused.out"),delivery=supplied,expectation="At cold build COMPILATION_UNITS, missing unread.c",tree=info(f)))
    value,rc=aprog(["freeze","--workers","2","--control",branch,"--lock","ic/unused_pin/lock.json","--lock-sha256",anchor,"--delivery",name,"--delivery-sha256",supplied,"--out",dest],"claims_read")
    assert rc==1 and value["reason"]=="COMPILATION_UNITS" and value["evidence"]["missing"]==["unread.c"]
    assert not (OUT/dest/"handoff.json").exists()
    live=(OUT/(dest+".cold")/dep).read_bytes()
    assert live==(OUT/"b"/dep).read_bytes() and live!=f[dep]
    print(keepjson(OUT/"claims-result.json",dict(lock=anchor,delivery=supplied,result=value,given_dep=identity(f[dep]),cold_dep=identity(live),unused=identity(f[unused]))))
if __name__=="__main__":check()
