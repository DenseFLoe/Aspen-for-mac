"""External CLI trial on complete COFFs derived from public bzip2. Rehash all changed deliveries."""
from pathlib import Path
import copy,hashlib,io,json,os,re,subprocess,sys,zipfile
D=Path(__file__).resolve().parent
M=D.parents[2]
V=M/"02-模块研发成果/v1"
A=D/"03a"
OUT=D/sys.argv[1]
EXPR=D/"07-配对预期.md"
def h(b):return hashlib.sha256(b).hexdigest()
def need(x,key):
    if not x:raise ValueError(key)
def pretty(d):return (json.dumps(d,ensure_ascii=False,sort_keys=True,indent=2)+"\n").encode()
def compact(d):return (json.dumps(d,ensure_ascii=False,sort_keys=True,separators=(",",":"))+"\n").encode()
def desc(b):return dict(size=len(b),sha256=h(b))
def dig(files):return h(compact({k:desc(b) for k,b in files.items()}))
def snap(folder):return {n.relative_to(folder).as_posix():n.read_bytes() for n in folder.rglob("*") if n.is_file()}
def out(p,b):
    p.parent.mkdir(exist_ok=True,parents=True)
    with p.open("xb") as f:f.write(b if isinstance(b,bytes) else pretty(b))
def tree(folder,files):
    folder.mkdir()
    for k,b in files.items():out(folder/k,b)
def packing(files,comment=b""):
    buf=io.BytesIO()
    with zipfile.ZipFile(buf,"w") as z:
        for k,b in files:
            z.writestr(zipfile.ZipInfo(k,date_time=(2004,4,4,0,0,0)),b,compress_type=zipfile.ZIP_DEFLATED)
        z.comment=comment
    return buf.getvalue()
def source():
    source=D/"02a/bzip"
    upstream=json.loads((D/"02a/sources.json").read_bytes())["bzip2-1.0.8.tar.gz"]
    b=(source/"huffman.c").read_bytes()
    need(h(b)==upstream["members"]["bzip2-1.0.8/huffman.c"]["sha256"],"upstream")
    start=b.index(b"void BZ2_hbAssignCodes")
    end=b.index(b"\n}\n",start)+3
    chunk=b[start:end]
    header=(source/"bzlib_private.h").read_bytes()
    need(b"typedef unsigned char   UChar;" in header and b"typedef int             Int32;" in header,"typedef")
    adapted=chunk.replace(b"Int32",b"int").replace(b"UChar",b"unsigned char")
    adapted=adapted.replace(b"length[i]",b"*(length+i)").replace(b"code[i]",b"*(code+i)")
    raw=b'#include "bzlib_private.h"\n'+chunk
    ingredients=dict(archive=upstream["sha256"],member=desc(b),begin=start,end=end,snippet=desc(chunk),
                     typedefs={"UChar":"unsigned char","Int32":"int"},syntax=["length[i] => *(length+i)","code[i] => *(code+i)"],
                     A=desc(raw),B=desc(adapted),build={})
    objects={}
    for bits in ("32","64"):
        reg=json.loads((A/("w"+bits+"a.json")).read_bytes())["commands"][0]
        run=OUT/("u"+bits)
        run.mkdir()
        for n in ["bzlib.h","bzlib_private.h"]:
            data=(source/n).read_bytes()
            need(h(data)==upstream["members"]["bzip2-1.0.8/"+n]["sha256"],n)
            out(run/n,data)
        out(run/"assign.c",raw)
        cmd=reg["cmd"][:2]+["-O1","-fno-ident","-MD","-c","assign.c","-o","assign.obj"]
        need(h(Path(cmd[0]).read_bytes())==reg["tool"],cmd[0])
        proc=subprocess.run(cmd,cwd=run,env=reg["env"],stdin=subprocess.DEVNULL,capture_output=True,timeout=90)
        need(proc.returncode==0,proc.stderr[:420])
        objects[bits]=(run/"assign.obj").read_bytes()
        ingredients["build"][bits]=dict(cmd=cmd,env=reg["env"],rc=proc.returncode,stderr=desc(proc.stderr),
                   stdout=desc(proc.stdout),compiler=reg["tool"],files={k:desc(v) for k,v in snap(run).items()})
    out(OUT/"sources.json",ingredients)
    return objects,adapted
def controls(kind,objects,source):
    base={}
    plan=dict(schema="freeze11.plan.v1",batch="new-bzip-"+kind,reviewer="archiveaudit",review_record=h(EXPR.read_bytes()),objects=[])
    contract=dict(schema="freeze11.contract.v1",id="archiveaudit",version="1",coverage="whole-file",
                  expected=["A32","A64"],terms=["Both complete COFF objects including headers, relocations and strings"])
    names={"32":"left/same.obj","64":"right/same.obj"}
    if kind=="package":
        z=packing([(names[w],b) for w,b in objects.items()])
        base["A/p.zip"]=z
    for w in ["32","64"]:
        k="A"+w
        base["approved/"+k+"/assign.c"]=source
        path=("p.zip" if kind=="package" else names[w])
        if kind=="directory":base["A/"+path]=objects[w]
        orig=dict(path=path,member=names[w] if kind=="package" else None,sha256=h(objects[w]),
                  outer_sha256=h(z) if kind=="package" else None)
        recipe=dict(sources=["assign.c"],resource=None,output="same.obj",entry=None,exports=[],optimization="O2",subsystem=None)
        job=dict(id=k,product="bzip2/BZ2_hbAssignCodes",version="1.0.8",arch="x86" if w=="32" else "x64",
                 kind="obj",original=orig,recipe=recipe,approved_tree_sha256=dig({"assign.c":source}))
        plan["objects"].append(job)
    base["plan.json"]=pretty(plan)
    base["contract.json"]=pretty(contract)
    return base
records=[]
def cli(label,desired,op,**opts):
    args=[sys.executable,"-B","-X","utf8",str(V/"freeze11.py"),op]
    for k,x in opts.items():args.extend(["--"+k.replace("_","-"),str(x)])
    p=subprocess.run(args,capture_output=True,stdin=subprocess.DEVNULL,timeout=240)
    response=json.loads(p.stdout)
    marker=bool(opts.get("out") and (Path(opts["out"])/"handoff.json").is_file())
    passed=(response["status"]==desired and p.returncode==0 if desired!="BLOCK" else
            p.returncode in (1,2) and response["status"] in ("REJECTED","UNRESOLVED") and not marker)
    row=dict(label=label,cmd=args,cwd=str(Path.cwd()),expected=desired,rc=p.returncode,response=response,
             err=p.stderr.decode("utf-8","replace"),marker=marker,matched=passed)
    out(OUT/"calls"/(label+".json"),row)
    records.append(dict(label=label,expected=desired,matched=passed,result=response["status"],rc=p.returncode,
                        why=response.get("reason"),evidence=h(pretty(row))))
    print(label,response["status"],response.get("reason",""),passed,flush=True)
    if desired!="BLOCK":need(passed,response)
    return response
def main():
    OUT.mkdir()
    out(OUT/"prior.json",dict(prior=desc(EXPR.read_bytes()),script=desc(Path(__file__).read_bytes()),
                    code={p.name:h(p.read_bytes()) for p in V.glob("*.py")}))
    units,src=source()
    packcontrol=None
    for i,kind in enumerate(["package","directory"]):
        files=controls(kind,units,src)
        key=f"f{i}"
        path=OUT/key
        path.mkdir()
        ctl=path/"c"
        tree(ctl,files)
        lock=path/"lock.json"
        pin=cli(key+"pin","PINNED","pin",control=ctl,out=lock)
        need(pin["control_sha256"]==dig(files),"control")
        da=dict(control=ctl,lock=lock,lock_sha256=pin["lock_sha256"])
        da["delivery"]=path/"d"
        build=cli(key+"build","BUILT","build",control=ctl,lock=lock,lock_sha256=pin["lock_sha256"],out=da["delivery"])
        payload=snap(da["delivery"])
        da["delivery_sha256"]=build["delivery_sha256"]
        need(h(compact(dict(type="directory",tree_sha256=dig(payload))))==da["delivery_sha256"],"pin")
        bundle=path/"b"
        good=cli(key+"freeze","FROZEN","freeze",**da,out=bundle)
        bpin=good["bundle_sha256"]
        need(bpin==dig(snap(bundle)),"complete")
        for who in ("1.2","1.6","2.8","4.4"):
            read=cli(key+who,"READ","read",bundle=bundle,bundle_sha256=bpin,consumer=who)
            need(sorted(read["outputs"])==(["scope.json"] if who=="1.6" else ["programs.json","scope.json"]),"outputs")
        recheck=cli(key+"replay","REPLAYED","replay",**da,bundle=bundle,bundle_sha256=bpin,out=path/"r")
        need(recheck["bundle_sha256"]==bpin and snap(bundle)==snap(path/"r"),"replay")
        if kind=="package":packcontrol=files,da,payload,bundle,bpin
    original,args,payload,bundle,bpin=packcontrol
    def negative(label,source=None,data=None):
        folder=OUT/label
        folder.mkdir()
        options=dict(args)
        if source is not None:
            options["control"]=folder/"c"
            tree(options["control"],source)
        if data is not None:
            options["delivery"]=folder/"d"
            tree(options["delivery"],data)
            options["delivery_sha256"]=h(compact(dict(type="directory",tree_sha256=dig(data))))
        cli(label,"BLOCK","freeze",**options,out=folder/"b")
    def plan_change(label,which,field,val):
        p=json.loads(original["plan.json"])
        p["objects"][which][field]=val
        negative(label,source={**original,"plan.json":pretty(p)})
    plan_change("n01_version",1,"version","1.0.7")
    plan_change("n02_approval",0,"approved_tree_sha256",h(src))
    contract=json.loads(original["contract.json"])
    contract["expected"]=contract["expected"][:1]
    negative("n03_scope",source={**original,"contract.json":pretty(contract)})
    locations=[("left/same.obj",units["32"]),("right/same.obj",units["64"])]
    for label,items in (("n04_swapped",[(locations[0][0],units["64"]),(locations[1][0],units["32"])]),
                        ("n05_tail",[locations[0],(locations[1][0],units["64"]+b"\x00")]),
                        ("n06_duplicate",locations+[locations[1]])):
        z=packing(items)
        p=json.loads(original["plan.json"])
        for o in p["objects"]:o["original"]["outer_sha256"]=h(z)
        negative(label,source={**original,"A/p.zip":z,"plan.json":pretty(p)})
    negative("n07_outer",source={**original,"A/p.zip":packing(locations,b"new envelope")})
    negative("n08_extra",data={**payload,"A32/copy.obj":payload["A32/same.obj"]})
    negative("n09_missing",data={k:v for k,v in payload.items() if k!="A64/program.asm"})
    negative("n10_source",data={**payload,"A32/assign.c":src+b"\n"})
    receipt=json.loads(payload["receipt.json"])
    receipt["jobs"][0]["steps"][0]["argv"].append("-O1")
    negative("n11_options",data={**payload,"receipt.json":pretty(receipt)})
    for label,member in (("n12_asm","program.asm"),("n13_middle","assign.generated.s")):
        f=dict(payload)
        b=f["A32/"+member]+b"\n"
        f["A32/"+member]=b
        receipt=json.loads(payload["receipt.json"])
        target=receipt["jobs"][0]
        target["files"][member]=desc(b)
        for step in target["steps"]:
            if step["output"]==member:
                step["artifact"]=desc(b)
                if member=="program.asm":step["stdout"]=desc(b)
            if member in step["inputs"]:step["inputs"][member]=desc(b)
        f["receipt.json"]=pretty(receipt)
        negative(label,data=f)
    negative("n14_object",data={**payload,"A32/same.obj":payload["A32/same.obj"]+b"\0"})
    bad=snap(bundle)
    bad["scope.json"]+=b"\n"
    tree(OUT/"n15",bad)
    cli("n15_bundle","BLOCK","read",bundle=OUT/"n15",bundle_sha256=bpin,consumer="4.4")
    old=dict(args)
    old["lock_sha256"]="0"*64
    cli("n16_lock","BLOCK","replay",**old,bundle=bundle,bundle_sha256=bpin,out=OUT/"n16")
    out(OUT/"summary.json",dict(records=records,matched=sum(r["matched"] for r in records),count=len(records)))
if __name__=="__main__":main()
