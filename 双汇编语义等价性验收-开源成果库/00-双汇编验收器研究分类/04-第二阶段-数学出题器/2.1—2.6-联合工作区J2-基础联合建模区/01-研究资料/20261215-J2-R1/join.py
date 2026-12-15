"""Read-only finite J2 experiment. Produces observations for inspection, never an acceptance result."""
import json, hashlib, sys, copy
from pathlib import Path
H=Path(__file__).resolve().parent
FIX=json.loads((H/"fixture.json").read_text("utf8"))
DOMAIN=[(x,y) for x in FIX["byte"] for y in FIX["edx"]]
def need(ok,why):
    if not ok: raise ValueError(why)
def read(label):
    raw=(H/(label+".log")).read_text("utf8").splitlines()
    meta=json.loads(raw[0])
    for f,h in meta["hashes"].items():
        if f in ("Model.lean","probe.py"):
            need(hashlib.sha256((H/f).read_bytes()).hexdigest()==h,"source")
    need(json.loads(raw[-1])["rc"]==0,"failed-run")
    return raw[1:-1]
def collect(trial="trial",model="model"):
    logs=[json.loads(s) for s in read(trial) if s.startswith("{")]
    spec=json.loads("".join(read(model)))
    return dict(domain=DOMAIN,oracle=spec,sides=[r["vex"] for r in logs if "vex" in r],
                alternate=[r for r in logs if "triton" in r],fault=[r["unmapped"] for r in logs if "unmapped" in r],
                tls=[r["tls"] for r in logs if "tls" in r],events=[r["event"] for r in logs if "event" in r],
                observe=["eax","rsp","exit","ordered_calls","LastError"],open=[])
def ingest(p):
    def scalar(v):
        if type(v)==list: return all(map(scalar,v))
        if type(v)==dict: return all(map(scalar,v.values()))
        return type(v)==int
    need(set(p)=={"domain","oracle","sides","alternate","tls","events","open","observe","fault"},"fields")
    need(scalar(p["oracle"]) and all(len(r)==4 for r in p["oracle"]) and all(scalar(list(r)) for r in p["domain"]),"types")
    need(p["domain"] and list(map(tuple,p["domain"]))==DOMAIN,"entry-scope")
    need(p["observe"]==["eax","rsp","exit","ordered_calls","LastError"],"observation-scope")
    need(p["open"]==[],"unresolved")
    need(len(p["oracle"])==len(DOMAIN) and [tuple(r[:2]) for r in p["oracle"]]==DOMAIN,"oracle-scope")
    need(len(p["sides"])==len(p["alternate"])==3,"side-count")
    traces=[]
    for n,(v,t) in enumerate(zip(p["sides"],p["alternate"])):
        need(not v["errors"] and not v["pending"],"nonreturn-or-unknown")
        program=FIX["programs"][n]
        need(v["bytes"]==t["code"]==program["code"] and v["rcx"]==program["rcx"],"identity")
        need(scalar(v["rows"]) and scalar(t["triton"]),"types")
        need([tuple(r[:2]) for r in v["rows"]]==[tuple(r[:2]) for r in t["triton"]]==DOMAIN,"coverage")
        trace=[]
        for a,b,spec in zip(v["rows"],t["triton"],p["oracle"]):
            x,y=spec[:2]
            need(a[2]==[0,10 if y%2 else 12] and b[2]==[0,3,5,8]+([10] if y%2 else [])+[12],"path")
            need(a[3:]==b[3:]==[spec[3 if n==2 else 2],FIX["sp"]+8],"projection")
            trace.append(a[3:])
        traces.append(trace)
    f,=p["fault"]
    need(f["bytes"]==FIX["programs"][0]["code"] and f["rcx"]==FIX["unmapped"] and f["errors"]==[hex(f["rcx"])+" (unmapped)"] and not f["rows"] and not f["pending"],"fault-missing")
    tls,=p["tls"]
    need(scalar(tls["native"]) and scalar(tls["adapter"]) and len(tls["adapter"])==3 and tls["native"]==[37,0,0] and tls["adapter"][:2]==[37,0],"tls-input")
    need(p["events"]==[[["SetLastError",v],["GetLastError",v]] for v in (17,18)],"event-order")
    return dict(scope="synthetic/three ordered programs,12 pairs",sameAB=sum(x==y for x,y in zip(*traces[:2])),
                differentAC=[pair for pair,x,y in zip(DOMAIN,traces[0],traces[2]) if x!=y],
                fault=f["errors"],returnOnly=tls["native"][1]==tls["adapter"][1],
                eventMismatch=tls["native"]!=tls["adapter"],
                unresolved=["instruction correspondence","fault classification","side effects","unobserved state","P1 field origins"])
def cases(p):
    for label in ("empty","shrink","drop-side","unknown","timeout","unsupported","undefined","missing-fault","event-order","mask","shared","wrong-path","null","blank-code"):
        q=copy.deepcopy(p)
        if label=="empty": q["domain"]=[]
        if label=="shrink": q["domain"]=q["domain"][:-1]
        if label=="drop-side": q["sides"][1]["rows"].pop()
        if label in ("unknown","timeout","unsupported","undefined"): q["open"].append(dict(reason=label,side="R",offset=8))
        if label=="missing-fault": q["fault"][0]["errors"]=[]
        if label=="event-order": q["events"][1].reverse()
        if label=="mask": q["observe"].pop()
        if label=="shared":
            for r in (q["sides"][0]["rows"][1],q["alternate"][0]["triton"][1]): r[3]=0
        if label=="wrong-path": q["sides"][2]["rows"][0][2]=[0,10]
        if label=="null": q["sides"][0]["rcx"]=0
        if label=="blank-code": q["sides"][0]["bytes"]=q["alternate"][0]["code"]=""
        yield label,q
if __name__=="__main__":
    p=collect(*sys.argv[1:])
    print(json.dumps(ingest(p)))
    for label,q in cases(p):
        try: ingest(q)
        except ValueError as exc: print(json.dumps([label,str(exc)]))
        else: raise RuntimeError(label)
