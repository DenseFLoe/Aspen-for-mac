import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Paired delivery evidence checks using independent, canonical whole-tree delivery hashes."""
from r05_flow import *

def cases():
    baseline=files(OUT/"b")
    accepted=measured("b.zip")["delivery_sha256"]
    assumptions={
        "stale":"Missing actual header, retained previously accepted ZIP digest",
        "drop":"Missing actual header, delivery remeasured",
        "shrink":"Unilaterally omit one target and reconcile delivery manifest",
        "rev":"Same basename header replaced with different bytes but identical benchmark object",
        "arg":"Same output via macro option, erase that option from receipt",
        "sdk":"Omit one actually read compiler header from receipt",
        "tool":"Substitute tool SHA-256 with the other architecture",
        "archive":"Omit the built library from delivery",
        "link":"Drop an SDK link input from the recorded link step",
        "receipt":"Missing receipt, delivery remeasured",
        "unexpected":"Include a non-approved extra text file",
        "swap":"Substitute a target from another approved build with different SHA-256 and repair metadata",
        "listing":"Different, non-empty assembly transcript with repaired receipt and catalog"
    }
    keepjson(OUT/"delivery-expectations.json",dict(status="REJECTED",changes=assumptions))
    trials=[]
    for tag,desc in assumptions.items():
        f=baseline.copy()
        receipt=json.loads(f["receipt.json"])
        jobs=receipt["jobs"]
        step=jobs["cjx64plain"][0];link=jobs["cjx64split-release"][-2]
        if tag in ("stale","drop"):del f["src/cj/cJSON.h"]
        elif tag=="shrink":
            jobs.pop("optionx64")
            f={k:v for k,v in f.items() if not k.startswith("b/optionx64/")}
        elif tag=="rev":f["src/cj/cJSON.h"]=f["src/comment/cJSON.h"]
        elif tag=="arg":jobs["optionx64"][0]["argv"].remove("-DCJSON_NESTING_LIMIT=777")
        elif tag=="sdk":step["inputs"].remove(next(s for s in step["inputs"] if s.endswith("/stdio.h")))
        elif tag=="tool":step["tool_sha256"]=jobs["cjx86plain"][0]["tool_sha256"]
        elif tag=="archive":del f[next(k for k in f if k.endswith(".a"))]
        elif tag=="link":link["inputs"].remove(next(s for s in link["inputs"] if s.startswith("sdk/")))
        elif tag=="receipt":del f["receipt.json"]
        elif tag=="unexpected":f["unused.txt"]=b"not in approved recipe\n"
        elif tag=="swap":
            key="b/cjx64plain/result.obj";f[key]=f["b/optionx64/result.obj"]
            assert f[key]!=baseline[key]
            jobs["cjx64plain"][-2]["outputs"][key]=identity(f[key])
            jobs["cjx64plain"][-1]["input_set_sha256"]=canon({key:identity(f[key])})
        elif tag=="listing":
            key="b/cjx64plain/program.asm"
            f[key]+=b"\n"
            jobs["cjx64plain"][-1]["outputs"][key]=identity(f[key])
        if tag not in ("receipt","stale","drop"):
            receipt["files"]=info({k:v for k,v in f.items() if k!="receipt.json"})
            f["receipt.json"]=enc(receipt)
        d="ds/"+tag+".zip"
        keep(OUT/d,archive(f))
        actual=measure(d)
        assert actual!=accepted
        pinval=accepted if tag=="stale" else actual
        out="ds/"+tag
        expected=info(f)
        keepjson(OUT/"approved"/("delivery_"+tag+".json"),dict(case=desc,reference=accepted,actual=actual,provided=pinval,expectation="REJECTED",tree=expected,package=identity((OUT/d).read_bytes())))
        rec,rc=fr("ok",d,out,pinval,"ds_"+tag)
        trials.append(dict(case=tag,expected="REJECTED",observed=rec,rc=rc,agrees=rec["status"]=="REJECTED",handoff=(OUT/out/"handoff.json").exists()))
    print(keepjson(OUT/"delivery-results.json",trials))
if __name__=="__main__": cases()
