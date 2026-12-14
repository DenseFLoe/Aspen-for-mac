"""Negative tests for every exported wire. Does not decode code, plan tasks or decide equivalence."""
from __future__ import annotations
import argparse, collections, copy, json
from pathlib import Path
from ports import ROUTES, digest, emit, encoded, need, take
from intake import Receipt

CASES={
    "original":None,"missing-field":"wire schema","claim-equivalence":"wire status","status":"wire status",
    "port":"wire status","archive-pin":"wire identity","lock-pin":"wire identity","missing-view":"wire files",
    "range":"wire content","shrink":"wire content","version":"wire content","origin":"wire content",
    "macro":"wire content","path":"wire content","new-file":"wire files","duplicate-key":"canonical wire",
    "moved-location":"wire content","coverage":"wire content","dependency-role":"wire content",
    "new-field":"wire schema"}

def mutate(name,port,raw):
    value=json.loads(raw)
    scope=value["outputs"]["scope.json"]
    key=sorted(scope["objects"])[0]
    item=scope["contract"]["expected"][key]
    if name=="missing-field":del value["semantic_verdict"]
    elif name=="claim-equivalence":value["semantic_verdict"]=True
    elif name=="status":value["status"]="REPLAYED"
    elif name=="port":value["consumer"]=next(x for x in ROUTES if x!=port)
    elif name=="archive-pin":value["bundle_sha256"]="a"*64
    elif name=="lock-pin":value["lock_sha256"]="b"*64
    elif name=="missing-view":value["outputs"].pop("scope.json")
    elif name=="range":scope["objects"][key]["A"]["ranges"].pop()
    elif name=="shrink":
        scope["objects"].pop(key)
        scope["contract"]["expected"].pop(key)
    elif name=="version":item["version"]+="-unapproved"
    elif name=="origin":item["origin"]="foreign"
    elif name=="macro":item["recipe_sha256"]="0"*64
    elif name=="path":item["route"][-1]["path"]+=".other"
    elif name=="new-file":value["outputs"]["auxiliary.json"]={}
    elif name=="duplicate-key":return b'{"consumer":"1.1",'+raw[1:]
    elif name=="moved-location":item["route"][0]["sha256"]="1"*64
    elif name=="coverage":scope["coverage"]="code"
    elif name=="dependency-role":scope["source_usage"].pop(next(iter(scope["source_usage"])))
    elif name=="new-field":value["extra"]=0
    else:need(name=="original","unknown test")
    return encoded(value)

def run(base,out):
    out.mkdir(parents=True,exist_ok=False)
    pin=take(base/"calls/04-freeze.json")["bundle_sha256"]
    need(pin==take(base/"calls/06-replay.json")["bundle_sha256"],"unverified primary")
    emit(out/"expectations.json",dict(matrix=CASES,ports=ROUTES,pin=pin,script=digest(Path(__file__).read_bytes()),
        intake=digest(Path(__file__).with_name("intake.py").read_bytes())))
    reader=Receipt(base/"f",pin)
    cases=[]
    for port in ROUTES:
        raw=(base/("calls/05-read-"+port+".json")).read_bytes()
        for name,expected in CASES.items():
            b=mutate(name,port,raw)
            got=None
            try:
                reader.check(port,b)
            except ValueError as e:
                got=str(e)
            cases.append(dict(port=port,id=name,sha256=digest(b),expected=expected,observed=got,ok=got==expected))
    emit(out/"cases.json",cases)
    totals=dict(total=len(cases),match=sum(x["ok"] for x in cases),accepted=sum(x["observed"] is None for x in cases),
        false_accept=sum(x["expected"] is not None and x["observed"] is None for x in cases),
        false_reject=sum(x["expected"] is None and x["observed"] is not None for x in cases))
    emit(out/"summary.json",dict(**totals,wire=digest((out/"cases.json").read_bytes()),
                                 matrix=digest((out/"expectations.json").read_bytes())))
    print(totals)
    need(totals["match"]==len(cases),"receipt regression")

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("run",type=Path)
    cli.add_argument("out",type=Path)
    a=cli.parse_args()
    run(a.run,a.out)
