"""Construct one change per fully locked control directory. No code from either COFF reader is used."""
import argparse, hashlib, json, struct, subprocess, sys, time
from pathlib import Path
BASELINE="67c337069b317bd1a99a23e3a0f7921761f929d4f39446069e8df03fd7fe965c"
SAMPLE="排序对照01/control"
ROOT=Path(__file__).resolve().parent
OBJ={
    "unchanged":"PINNED","standard-four":"PINNED","name-valid":"PINNED","name-suffix":"PINNED",
    "zero-reference":"COFF_EMPTY_REFERENCE","four-reference":"COFF_EMPTY_REFERENCE",
    "nonempty-before":"COFF_SYMBOL_NAME","nonempty-end":"COFF_SYMBOL_NAME",
    "nonempty-outside":"COFF_SYMBOL_NAME","nonempty-nul":"COFF_SYMBOL_NAME",
    "zero-aux":"COFF_AUXILIARY","four-aux":"COFF_AUXILIARY","nonempty-aux":"COFF_AUXILIARY",
    "over-section":"COFF_SYMBOL_SECTION","reloc-aux":"RELOC_SYMBOL","missing-nul":"COFF_TERMINATOR"}
LIB={"first-permute":"LIBRARY_FIRST_ORDER","second-permute":"LIBRARY_SECOND_ORDER"}
def digest(b):
    return hashlib.sha256(b).hexdigest()
def describe(b):
    return dict(size=len(b),sha256=digest(b))
def enc(data):
    return (json.dumps(data,sort_keys=True,separators=(",",":"),ensure_ascii=False)+"\n").encode()
def put(p,b):
    p.parent.mkdir(exist_ok=True,parents=True)
    with p.open("xb") as f:f.write(b)
def emit(path,data):
    put(path,enc(data))
def condition(p,desc):
    if not p:raise ValueError(desc)

def obj(raw,variant):
    body=bytearray(raw)
    _,sections,_,pos,total,_,_=struct.unpack_from("<HHIIIHH",raw)
    table=pos+total*18
    condition(raw[table:]==bytes(4) and total>=2,"sample has no physically empty table")
    if variant.startswith("four-") or variant=="standard-four":
        struct.pack_into("<I",body,table,4)
    elif variant.startswith(("name-","nonempty-")) or variant=="missing-nul":
        body.extend(b"full_long_external\0")
        struct.pack_into("<I",body,table,len(body)-table)
    if variant=="missing-nul":
        body[-1]=48
    if variant in ("zero-reference","four-reference"):
        struct.pack_into("<II",body,pos,0,4)
    if variant in ("nonempty-before","nonempty-end","nonempty-outside","nonempty-nul","name-valid","name-suffix"):
        length=len(body)-table
        offset={"nonempty-before":3,"nonempty-end":length,"nonempty-outside":length+5,
                "nonempty-nul":length-1,"name-valid":4,"name-suffix":9}[variant]
        struct.pack_into("<II",body,pos,0,offset)
    if variant in ("zero-aux","four-aux","nonempty-aux"):
        body[pos+17]=255
    if variant=="over-section":
        struct.pack_into("<H",body,pos+12,sections+1)
    if variant=="reloc-aux":
        slot=next(j+1 for j in range(total) if raw[pos+18*j+17])
        for j in range(sections):
            ptr,_,count=struct.unpack_from("<IIH",raw,20+40*j+24)
            if count:
                condition(struct.unpack_from("<H",raw,ptr+8)[0]!=0,"needs an active reference")
                struct.pack_into("<I",body,ptr+4,slot)
                break
        else:raise ValueError("no relocation")
    return bytes(body)

def unordered(b,variant):
    """Permute names AND pointers as one pair, keeping both directories' binding multisets unchanged."""
    start=8
    if variant=="second-permute":
        n=int(b[start+48:start+58])
        start+=60+n+n%2
    n=int(b[start+48:start+58])
    start+=60
    raw=bytearray(b[start:start+n])
    if variant=="first-permute":
        width=4
        base=4
        size=struct.unpack_from(">I",raw)[0]
    else:
        width=2
        base=8+4*struct.unpack_from("<I",raw)[0]
        size=struct.unpack_from("<I",raw,base-4)[0]
    condition(size>1,"requires two names")
    split=base+width*size
    tags=raw[split:].split(b"\0")
    tags[0],tags[1]=tags[1],tags[0]
    raw[split:]=b"\0".join(tags)
    left=raw[base:base+width]
    right=raw[base+width:base+width*2]
    condition(left!=right,"same pointer")
    raw[base:base+2*width]=right+left
    condition(len(raw)==n,"permutation changed size")
    return b[:start]+raw+b[start+n:]

def replace_resource(files,cc,arch,name):
    b=files["A/res.lib"]
    h=8
    out=b[:8]
    members=[]
    changed=0
    while h<len(b):
        length=int(b[h+48:h+58])
        original=b[h+60:h+60+length]
        key={b"\x4c\x01":"x86",b"\x64\x86":"x64"}[original[:2]]
        updated=original
        if arch==key:
            updated=obj(original,name)
            changed+=1
        members.append(dict(path="@%016x"%len(out),**describe(updated)))
        out+=b[h:h+48]+str(len(updated)).encode().ljust(10)+b[h+58:h+60]+updated+(b"\n" if len(updated)%2 else b"")
        h+=60+length+length%2
    condition(changed==1 and len(members)==2 and h==len(b),"real fixture")
    files["A/res.lib"]=out
    aux=[x for x in cc["auxiliary"] if x["route"][0]["path"]=="res.lib"]
    for entry,sub in zip(aux,members,strict=True):
        entry["route"]=[dict(path="res.lib",**describe(out)),sub]

def prepare(out):
    fixture=ROOT/SAMPLE
    files={p.relative_to(fixture).as_posix():p.read_bytes() for p in fixture.rglob("*") if p.is_file()}
    condition(digest(files["contract.json"])==BASELINE,"source contract")
    matrix={a+"_"+k:dict(arch=a,change=k,reason=v,status="PINNED" if v=="PINNED" else "UNRESOLVED")
            for a in ("x86","x64") for k,v in {**OBJ,**LIB}.items()}
    out.mkdir()
    emit(out/"expectations.json",dict(baseline=BASELINE,script=digest(Path(__file__).read_bytes()),tests=matrix))
    pins={}
    for k,t in matrix.items():
        arch,name=t["arch"],t["change"]
        cc=json.loads(files["contract.json"])
        cooked=files.copy()
        if name in LIB:
            path="imports/"+arch+"/ijwhost.lib"
            q=cooked["A/"+path]=unordered(cooked["A/"+path],name)
            row,=[x for x in cc["auxiliary"] if x["route"][0]["path"]==path]
            row["route"][0].update(describe(q))
        else:
            replace_resource(cooked,cc,arch,name)
        cc["review"]="位置与结构隔离对照 "+k+" | "+cc["review"]
        cooked["contract.json"]=enc(cc)
        pins[k]=dict(approval=digest(cooked["contract.json"]),changed=[p for p,b in cooked.items() if files[p]!=b],
                     tree=digest(enc({n:describe(b) for n,b in cooked.items()})))
        condition(len(pins[k]["changed"])==(1 if name=="unchanged" else 2),"unintended difference")
        for p,b in cooked.items():put(out/k/p,b)
    emit(out/"bindings.json",pins)
    print("prepared",len(pins),digest(enc(pins)),digest((out/"expectations.json").read_bytes()))

def run(entry,fixtures,out,approval):
    out.mkdir()
    raw=(fixtures/"bindings.json").read_bytes()
    condition(digest(raw)==approval,"material approval")
    pins=json.loads(raw)
    prior=json.loads((fixtures/"expectations.json").read_bytes())
    condition(prior["script"]==digest(Path(__file__).read_bytes()) and prior["baseline"]==BASELINE,"test version")
    condition(set(prior["tests"])==set(pins),"cases")
    records={}
    emit(out/"setup.json",dict(entry=str(entry),script=digest(entry.read_bytes()),fixtures=approval,
         prior=digest((fixtures/"expectations.json").read_bytes()),expected=prior["tests"]))
    for k,expect in prior["tests"].items():
        material=fixtures/k
        actual={p.relative_to(material).as_posix():describe(p.read_bytes()) for p in material.rglob("*") if p.is_file()}
        condition(digest(enc(actual))==pins[k]["tree"],"case changed")
        lock=out/k/"lock"
        argv=[sys.executable,"-B","-X","utf8",str(entry),"pin","--control",str(material),
              "--contract-sha256",pins[k]["approval"],"--out",str(lock)]
        tick=time.monotonic()
        p=subprocess.run(argv,stdin=subprocess.DEVNULL,capture_output=True,timeout=220)
        put(out/k/"stdout.json",p.stdout)
        put(out/k/"stderr.txt",p.stderr)
        res=json.loads(p.stdout)
        ok=res["status"]==expect["status"] and res.get("reason","PINNED")==expect["reason"]
        ok=ok and not p.stderr and p.returncode==(0 if expect["status"]=="PINNED" else 2)
        if expect["status"]!="PINNED":
            ok=ok and not list(lock.rglob("*.json"))
        records[k]=dict(rc=p.returncode,ms=round(1000*(time.monotonic()-tick)),status=res["status"],argv=argv,
                         reason=res.get("reason"),expected=expect,ok=ok,stdout=digest(p.stdout),stderr=digest(p.stderr))
        emit(out/k/"call.json",records[k])
    failed=[k for k,t in records.items() if not t["ok"]]
    summary=dict(total=len(records),passing=sum(t["status"]=="PINNED" for t in records.values()),
                 pending=sum(t["status"]=="UNRESOLVED" for t in records.values()),
                 false_pass=[k for k in failed if records[k]["status"]=="PINNED"],failed=failed,records=records)
    emit(out/"summary.json",summary)
    print({k:v for k,v in summary.items() if k!="records"})
    return int(bool(failed))

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    mode=cli.add_subparsers(dest="action",required=True)
    mode.add_parser("prepare").add_argument("out",type=Path)
    x=mode.add_parser("run")
    for k in ("entry","fixtures","out"):x.add_argument(k,type=Path)
    x.add_argument("sha256")
    a=cli.parse_args()
    if a.action=="prepare":prepare(a.out.absolute())
    else:sys.exit(run(a.entry.absolute(),a.fixtures.absolute(),a.out.absolute(),a.sha256))
