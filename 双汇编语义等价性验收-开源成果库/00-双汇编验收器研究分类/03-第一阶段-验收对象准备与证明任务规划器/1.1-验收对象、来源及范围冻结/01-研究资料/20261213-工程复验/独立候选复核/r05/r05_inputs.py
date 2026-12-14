import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Single-factor controls for approvals, positions, archive scope, PE/COFF and sources."""
import copy
from r05_case import *

def tests():
    base=files(OUT/"ok")
    approved=digest(base["contract.json"])
    current=json.loads(base["contract.json"])
    plan0=json.loads(base["plan.json"])
    source0=json.loads(base["sources.json"])
    nested=[k for k,t in current["expected"].items() if k.startswith("nestedx64")]
    latest,mirror=[k for k in nested if current["expected"][k]["version"]=="3.0.2"]
    older,=[k for k in nested if current["expected"][k]["version"]=="2.1.5"]
    assert current["expected"][latest]["route"][-1]==current["expected"][mirror]["route"][-1]
    cases=[
     ("version","REJECTED","Changed version, retained independent approval"),
     ("shrink","REJECTED","Omit object and plan, retained original approval"),
     ("prior","REJECTED","Wrong same-name older wheel member in approved claim"),
     ("outer","REJECTED","Nested A replaced by C, only a different entry name is changed"),
     ("skiplayer","REJECTED","Skip intermediate package in new claim"),
     ("repeat","REJECTED","Two positions with the same leaf are claimed as one location"),
     ("missing","REJECTED","Expected A physical file absent"),
     ("unused","REJECTED","Unassigned code-type input not compiled or read"),
     ("source","REJECTED","Selected cJSON header digest disagrees with actual archive"),
     ("revision","REJECTED","Wrong revision despite matching approved archive SHA-256"),
     ("node","REJECTED","Job removed but required object still approved"),
     ("config","REJECTED","Plan changes, target recipe digest remains"),
     ("arch","REJECTED","x86 COFF mislabeled x64"),
     ("kind","REJECTED","DLL mislabeled executable"),
     ("member","REJECTED","Long same-name archive offsets interchanged"),
     ("hide","REJECTED","Put an expanded executable member in auxiliary"),
     ("omit","REJECTED","Drop only the expanded storage member from contract"),
     ("shorten","REJECTED","Re-approve small contract while unassigned raw A still exists"),
     ("solo","UNRESOLVED","Standalone storage object has no code"),
     ("badname","UNRESOLVED","Long-name COFF outside available string table"),
     ("budget","UNRESOLVED","Claiming ELF role is outside profile"),
     ("sdk","UNRESOLVED","Tool catalog changed with a newly approved different SDK description"),
    ]
    keepjson(OUT/"input-expectations.json",cases)
    result=[]
    for label,expected,desc in cases:
        raw=base.copy();ct=copy.deepcopy(current);src=copy.deepcopy(source0);plan=copy.deepcopy(plan0)
        targets=ct["expected"];jobs=plan["jobs"];aux=ct["auxiliary"]
        def drop(k):jobs.pop(k);return targets.pop(k)
        if label=="version":targets[latest]["version"]="2.1.5"
        elif label in ("shrink","shorten"):drop(latest)
        elif label=="prior":targets[latest]["route"][-1]=targets[older]["route"][-1]
        elif label=="outer":raw["A/"+targets[latest]["route"][0]["path"]]=(BASE/"nested/x64C.zip").read_bytes()
        elif label=="skiplayer":targets[latest]["route"].pop(1)
        elif label=="repeat":targets[latest]["route"]=targets[mirror]["route"]
        elif label=="missing":del raw["A/"+targets["cjx64plain"]["route"][0]["path"]]
        elif label=="unused":src["files"]["unread.c"]=src["files"]["cj/cJSON.c"]
        elif label=="source":src["files"]["cj/cJSON.h"]["sha256"]=src["files"]["header/cJSON.h"]["sha256"]
        elif label=="revision":src["upstream"]["cj.zip"]["revision"]="v0.0.1"
        elif label=="node":jobs.pop(latest)
        elif label=="config":jobs[latest]["optimization"]="O1"
        elif label=="arch":targets["cjx86plain"]["arch"]="x64"
        elif label=="kind":
            k="cjx86split-release";t=targets[k]
            t["kind"]="exe";jobs[k]["output"]="result.exe";t["recipe_sha256"]=canon(jobs[k])
        elif label=="member":
            a,b=targets["libx640"]["route"][-1],targets["libx641"]["route"][-1]
            a["path"],b["path"]=b["path"],a["path"]
        elif label=="hide":aux.append(dict(route=drop("libx641")["route"],reason="unsubstantiated data claim"))
        elif label=="omit":aux.remove(next(x for x in aux if x["route"][-1]["path"].startswith("@")))
        elif label in ("solo","badname"):
            route=targets["cjx64split"]["route"]
            p=route[0]["path"]
            data=raw["A/"+p]
            if label=="solo":data=(OUT/"lib/x64/store.obj").read_bytes()
            else:
                section=next(x for x in layout(data)["sections"] if x["field"].startswith("/"))
                i=section["header_offset"]
                data=data[:i]+b"/9999999"+data[i+8:]
            raw["A/"+p]=data
            route[0]=loc(p,data)
        elif label=="budget":targets["cjx64plain"]["kind"]="elf"
        elif label=="sdk":
            sdk=json.loads(raw["sdk.json"]);catalog=sdk["sdk"]["x86"]["catalog"]
            catalog["bin/gcc.exe"]["sha256"]=catalog["bin/as.exe"]["sha256"]
            sdk["sdk"]["x86"]["tree_sha256"]=canon(catalog)
            raw["sdk.json"]=enc(sdk);ct["sdk_sha256"]=digest(raw["sdk.json"])
        else:raise AssertionError(label)
        raw["sources.json"]=enc(src)
        ct["sources_sha256"]=digest(raw["sources.json"])
        raw["contract.json"]=enc(ct);raw["plan.json"]=enc(plan)
        n="ic/"+label
        emit(OUT/n,raw)
        approval=approved if label in ("version","shrink") else digest(raw["contract.json"])
        keepjson(OUT/"approved"/("input_"+label+".json"),dict(reference=approved,actual=approval,tree=info(raw),case=desc,expectation=expected))
        rec,rc=pin(n,"input_"+label,approval)
        if label=="unused":
            assert rec["status"]=="PINNED" and rc==0
            rec,rc=aprog(["build","--workers","2","--control",n,"--lock",n+"_pin/lock.json","--lock-sha256",rec["lock_sha256"],"--out","ic/unread_build"],"input_unused_build")
            assert rec["reason"]=="COMPILATION_UNITS" and rc==1
        result.append(dict(case=label,expected=expected,observed=rec,rc=rc,agrees=(rec["status"]==expected)))
    print(keepjson(OUT/"input-results.json",result))
if __name__=="__main__":tests()
