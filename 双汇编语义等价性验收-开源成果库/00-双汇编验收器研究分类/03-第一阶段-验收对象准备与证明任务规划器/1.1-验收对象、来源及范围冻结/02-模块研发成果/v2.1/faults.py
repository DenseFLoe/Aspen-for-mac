"""Black-box paired controls on real public sources, with expected outcomes sealed first."""
from __future__ import annotations
import argparse, collections, copy, io, json, os, re, shutil, subprocess, sys, time, warnings, zipfile
from pathlib import Path
from foundation import (HERE, canonical, create_dir, descriptor, emit, file_sha, hashes, load, pack,
                        parse, put, read, require, scan, sha, unzip)
import freeze

# R means concrete evidence conflict. U means the evidence/profile cannot settle the input.
CONTROLS={
 "authority":{
  "shrink-signed":"APPROVAL","version":"APPROVAL","remove-clause":"APPROVAL",
  "drop-plan":"EXPECTED","add-plan":"EXPECTED","reorder-recipe":"RECIPE_IDENTITY",
  "wrong-original":"A_IDENTITY","duplicate-position":"POSITION_DUPLICATE",
  "extra-location":"A_SCOPE","remove-original":"A_MISSING","wrong-arch":"MACHINE",
  "treat-object-as-note":"A_BINARY_EXCLUDED","recipe-option":"RECIPE_IDENTITY",
  "origin-missing":"ORIGIN_MISSING","origin-byte":"ORIGIN_HASH","header-id":"SOURCE_HASH",
  "declared-revision":"SOURCE_REVISION","upstream-link":"APPROVED_SOURCES","sdk-id":"APPROVED_SDK",
  "unlisted-control":"CONTROL","duplicate-key":"DUPLICATE_KEY","bad-plan-type":"PLAN",
  "nested-path-case":"A_IDENTITY","repack-same-bytes":"A_IDENTITY","swap-members":"A_IDENTITY",
  "zip-entry-twice":"PATH_COLLISION","zip-case-alias":"PATH_COLLISION","zip-parent":"PATH",
  "zip-absolute":"PATH","archive-folder-clash":"ZIP_CONFLICT","archive-limit":"U:NESTING",
  "code-only-profile":"U:CONTRACT","unsupported-isa":"U:PROFILE","wrong-compiler-tree":"U:TOOLCHAIN_CHANGED",
  "raw-assembly":"U:ASSEMBLY_TEXT","raw-c-assembly":"U:SOURCE_MATERIAL"},
 "delivery":{
  "short-hash":"SHA256","wrong-delivery":"DELIVERY_HASH","wrong-lock":"LOCK_HASH","missing-receipt":"NO_RECEIPT",
  "shrink-files":"DELIVERY_SET","extra-file":"DELIVERY_SET","silent-byte":"DELIVERY_CATALOG",
  "remove-job":"RECEIPT_JOBS","remove-step":"MISSING_STEP","order-flip":"RECEIPT_CONTENT",
  "compiler-id":"RECEIPT_CONTENT","parameters":"RECEIPT_CONTENT","input-hash":"RECEIPT_CONTENT",
  "recorded-output":"RECEIPT_CONTENT","change-dialect":"RECEIPT_CONTENT","replace-success-by-bool":"RECEIPT_CONTENT",
  "wrong-receipt-lock":"WRONG_LOCK","log-file-extra-field":"RECEIPT","unsigned-source":"APPROVED_SOURCE",
  "approved-header":"APPROVED_SOURCE","indirect-header":"UNDECLARED_READ",
  "fresh-header":"COLD_REBUILD","fresh-last":"COLD_REBUILD","fresh-assembly":"COLD_REBUILD",
  "fresh-listing":"COLD_REBUILD","fresh-diagnostics":"COLD_REBUILD","identical-to-A":"COLD_REBUILD",
  "wrong-zip-pin":"DELIVERY_HASH","nested-file-in-payload":"DELIVERY_SET"},
 "handoff":{
  "missing-marker":"BUNDLE_HASH","stale-pin":"BUNDLE_HASH","fake-judgement":"HANDOFF","omit-port":"HANDOFF",
  "drop-range":"VIEW_BINDING","alter-arch":"VIEW_BINDING","omit-version":"VIEW_BINDING",
  "omit-contract":"VIEW_BINDING","shrink-object-list":"VIEW_BINDING","rename-listing":"VIEW_BINDING",
  "change-first":"VIEW_BINDING","missing-scope":"MATERIAL","extra-root":"BUNDLE_ROOT",
  "rename-outer":"A_IDENTITY","altered-A":"A_COPY","altered-B":"DELIVERY_BINDING",
  "false-link":"VIEW_BINDING","handoff-lock":"LOCK_BINDING","replay-mixed":"REPLAY_INPUTS",
  "replay-edited-listing":"REPLAY"},
}

def byteset(folder):
    return {k:(folder/k).read_bytes() for k in scan(folder)}

def tree(files):
    return {k:descriptor(b) for k,b in files.items()}

def writefiles(root,files):
    for k,b in files.items():
        put(root/k,b)

def flip(b,offset=-1):
    i=len(b)-1 if offset<0 else offset
    return b[:i]+bytes([b[i]^1])+b[i+1:]

def ziprows(rows):
    s=io.BytesIO()
    with warnings.catch_warnings(),zipfile.ZipFile(s,"w") as z:
        warnings.simplefilter("ignore",UserWarning)
        for name,b in rows:
            z.writestr(zipfile.ZipInfo(name,(2000,1,1,0,0,0)),b)
    return s.getvalue()

def prepare_control(which,folder,base,ids):
    x=base.copy()
    plan=parse(x["plan.json"])
    cc=parse(x["contract.json"])
    meta=parse(x["sources.json"])
    sdk=parse(x["sdk.json"])
    key=ids["eq"]
    posts=cc["expected"]
    approved=sha(x["contract.json"])
    upstream="origins/adapted.zip"
    outer="A/套件.zip"
    current=unzip(x[outer])
    inner=unzip(current["一级/inputs.zip"])
    if which=="shrink-signed":
        posts.pop("replica")
    elif which=="version":
        posts[key]["version"]+="-next"
    elif which=="remove-clause":
        cc["terms"].pop()
    elif which=="drop-plan":
        plan["jobs"].pop(key)
    elif which=="add-plan":
        plan["jobs"]["unapproved"]=plan["jobs"][key]
    elif which=="reorder-recipe":
        plan["jobs"][key],plan["jobs"][ids["mut"]]=plan["jobs"][ids["mut"]],plan["jobs"][key]
    elif which=="recipe-option":
        plan["jobs"][key]["optimization"]="O3"
    elif which=="wrong-original":
        x["A/异地/item.obj"]=flip(x["A/异地/item.obj"])
    elif which=="duplicate-position":
        posts["replica"]["route"]=posts[key]["route"]
    elif which=="extra-location":
        x["A/third/item.obj"]=x["A/异地/item.obj"]
    elif which=="remove-original":
        x.pop("A/异地/item.obj")
    elif which=="wrong-arch":
        posts[key]["arch"]="x86"
    elif which=="treat-object-as-note":
        cc["auxiliary"].append(dict(route=posts.pop("replica")["route"],reason="not a target"))
        plan["jobs"].pop("replica")
    elif which=="origin-missing":
        x.pop(upstream)
    elif which=="origin-byte":
        x[upstream]=flip(x[upstream])
    elif which=="header-id":
        meta["files"]["include/csmith.h"]["sha256"]="0"*64
    elif which=="declared-revision":
        meta["upstream"]["adapted.zip"]["revision"]="f"*40
    elif which=="upstream-link":
        meta["upstream"]["adapted.zip"]["uri"]="urn:wrong-project"
    elif which in ("sdk-id","wrong-compiler-tree"):
        sdk["sdk"]["x64"]["catalog"]["bin/gcc.exe"]["sha256"]="f"*64
    elif which=="unlisted-control":
        x["extra"]=b"note"
    elif which=="bad-plan-type":
        plan["jobs"]=[]
    elif which=="duplicate-key":
        pass
    elif which=="nested-path-case":
        n=next(iter(inner))
        inner[n.upper()]=inner.pop(n)
        current["一级/inputs.zip"]=pack(inner)
        x[outer]=pack(current)
    elif which=="repack-same-bytes":
        x[outer]=ziprows(list(current.items()))
    elif which=="swap-members":
        a,b=key+"/item.obj",ids["mut"]+"/item.obj"
        inner[a],inner[b]=inner[b],inner[a]
        current["一级/inputs.zip"]=pack(inner)
        x[outer]=pack(current)
    elif which in ("zip-entry-twice","zip-case-alias","zip-parent","zip-absolute","archive-folder-clash"):
        rows=list(current.items())
        extra={"zip-entry-twice":("notes.txt",b"extra"),"zip-case-alias":("NOTES.txt",b"extra"),
               "zip-parent":("../a",b"x"),"zip-absolute":("/a",b"x"),
               "archive-folder-clash":("notes.txt/sub",b"x")}[which]
        x[outer]=ziprows(rows+[extra])
    elif which=="archive-limit":
        for _ in range(8):
            x[outer]=pack({"inner.zip":x[outer]})
    elif which=="code-only-profile":
        cc["coverage"]="text-only"
    elif which=="unsupported-isa":
        posts[key]["arch"]="ARM64"
    elif which in ("raw-assembly","raw-c-assembly"):
        sources=unzip(x[upstream])
        n=next(n for n in sources if n.endswith(".s" if which=="raw-assembly" else ".c"))
        sources[n]=(b".text\n.byte 1,2\n" if which=="raw-assembly" else b'void x(void){__asm__(".byte 1,2");}\n')
        x[upstream]=pack(sources)
        meta["upstream"]["adapted.zip"].update(descriptor(x[upstream]))
        meta["files"][n].update(descriptor(sources[n]))
    else:
        raise ValueError(which)
    x["plan.json"]=canonical(plan)
    x["sources.json"]=canonical(meta)
    x["sdk.json"]=canonical(sdk)
    if which!="upstream-link":
        cc["sources_sha256"]=sha(x["sources.json"])
    if which!="sdk-id":
        cc["sdk_sha256"]=sha(x["sdk.json"])
    x["contract.json"]=canonical(cc)
    if which=="duplicate-key":
        x["plan.json"]=b'{"schema":"plan.2",'+x["plan.json"][1:]
    fixed=which in ("shrink-signed","version","remove-clause","upstream-link","sdk-id")
    writefiles(folder,x)
    return dict(control=folder,contract_sha256=approved if fixed else sha(x["contract.json"]))

def prepare_delivery(which,folder,base,ids,control,sdk,anchor):
    x=base.copy()
    r=parse(x.pop("receipt.json"))
    k=ids["dce"]
    op=r["jobs"][k][0]
    obj="b/"+k+"/item.obj"
    asm="b/"+k+"/u0001.s"
    listing="b/"+k+"/program.asm"
    change=True
    if which in ("short-hash","wrong-delivery","wrong-lock","missing-receipt","wrong-zip-pin"):
        pass
    elif which=="shrink-files":
        x.pop(obj)
    elif which=="extra-file":
        x["b/unknown.obj"]=x[obj]
    elif which=="silent-byte":
        x[obj]=flip(x[obj])
        change=False
    elif which=="remove-job":
        r["jobs"].pop(k)
    elif which=="remove-step":
        r["jobs"][k].pop()
    elif which=="order-flip":
        r["jobs"][k].reverse()
    elif which=="compiler-id":
        op["tool_sha256"]="f"*64
    elif which=="parameters":
        op["argv"].append("-O0")
    elif which=="input-hash":
        op["input_set_sha256"]="f"*64
    elif which=="recorded-output":
        op["outputs"][asm]["size"]+=1
    elif which=="change-dialect":
        op["argv"]=["-std=c17" if n.startswith("-std=") else n for n in op["argv"]]
    elif which=="replace-success-by-bool":
        op["rc"]=False
    elif which=="wrong-receipt-lock":
        r["lock_sha256"]="a"*64
    elif which=="log-file-extra-field":
        r["trusted"]=True
    elif which=="unsigned-source":
        x[op["inputs"][0]]+=b"\n"
    elif which=="approved-header":
        x["src/include/csmith.h"]+=b"\n"
    elif which=="indirect-header":
        x["b/"+k+"/u0001.d"]=b"unit: "+op["inputs"][0].encode()+b" src/unknown.h\n"
    elif which=="fresh-header":
        x[obj]=flip(x[obj],4)
    elif which=="fresh-last":
        x[obj]=flip(x[obj])
    elif which=="fresh-assembly":
        x[asm]+=b"\n"
    elif which=="fresh-listing":
        x[listing]+=b"\n"
    elif which=="fresh-diagnostics":
        op["stderr_hex"]="ff"
    elif which=="identical-to-A":
        material=unzip(unzip(control["A/套件.zip"])["一级/inputs.zip"])
        for entry in sorted(material):
            key="b/"+entry
            if x[key]!=material[entry]:
                x[key]=material[entry]
                break
        else:
            raise ValueError("no differing object")
    elif which=="nested-file-in-payload":
        x["more.zip"]=pack({"item.obj":x[obj]})
    else:
        raise ValueError(which)
    if change:
        r["files"]=tree(x)
    if which.startswith("fresh-") or which=="identical-to-A":
        for ops in r["jobs"].values():
            for step in ops:
                step["outputs"]={n:r["files"][n] for n in step["outputs"]}
                used={n:(sdk["sdk"]["x64"]["catalog"][n.split("/",2)[2]] if n.startswith("sdk/")
                         else r["files"][n]) for n in step["inputs"]}
                step["input_set_sha256"]=hashes(used)
    if which!="missing-receipt":
        x["receipt.json"]=canonical(r)
    pin=hashes(dict(kind="directory",tree_sha256=hashes(tree(x))))
    if which in ("wrong-zip-pin","nested-file-in-payload"):
        folder=folder.with_suffix(".zip")
        raw=pack(x)
        put(folder,raw)
        if which!="wrong-zip-pin":
            pin=hashes(dict(kind="zip",tree_sha256=hashes(tree(x)),outer=descriptor(raw)))
    else:
        writefiles(folder,x)
    if which=="short-hash":
        pin=pin[:13]
    elif which=="wrong-delivery":
        pin="0"*64
    return dict(delivery=folder,delivery_sha256=pin,lock_sha256="f"*64 if which=="wrong-lock" else anchor)

def prepare_handoff(which,folder,base,ids):
    x=base.copy()
    head=parse(x.pop("handoff.json"))
    scope=parse(x["scope.json"])
    prog=parse(x["programs.json"])
    k=ids["dce"]
    if which=="fake-judgement":
        head["semantic_verdict"]="PASS"
    elif which=="omit-port":
        head["routes"].pop("4.4")
    elif which=="drop-range":
        scope["objects"][k]["B"]["ranges"].pop()
    elif which=="alter-arch":
        scope["objects"][k]["A"]["mode"]=32
    elif which=="omit-version":
        scope["contract"]["expected"][k].pop("version")
    elif which=="omit-contract":
        scope.pop("contract")
    elif which=="shrink-object-list":
        scope["objects"].pop(k)
    elif which=="rename-listing":
        prog["objects"][k]["A"]["listing"]="payload/b/"+k+"/program.asm"
    elif which=="change-first":
        prog["objects"][k]["first_difference"]=-1
    elif which=="false-link":
        prog["objects"][k]["B"]["path"]=prog["objects"][k]["A"]["path"]
    elif which=="extra-root":
        x["extra.txt"]=b"test"
    elif which=="rename-outer":
        x["control/A/异地/item.obj"]=flip(x["control/A/异地/item.obj"])
    elif which=="altered-A":
        path=prog["objects"][k]["A"]["path"]
        x[path]=flip(x[path])
    elif which=="altered-B":
        path=prog["objects"][k]["B"]["path"]
        x[path]=flip(x[path])
    elif which=="handoff-lock":
        head["lock_sha256"]="c"*64
    elif which=="replay-edited-listing":
        p=prog["objects"][k]["A"]
        x[p["listing"]]+=b"\n"
        p["listing_identity"]=descriptor(x[p["listing"]])
    elif which not in ("missing-marker","stale-pin","missing-scope","replay-mixed"):
        raise ValueError(which)
    x["scope.json"]=canonical(scope)
    x["programs.json"]=canonical(prog)
    if which=="missing-scope":
        x.pop("scope.json")
    head["materials"]=tree(x)
    if which!="missing-marker":
        x["handoff.json"]=canonical(head)
    writefiles(folder,x)
    return dict(bundle=folder,bundle_sha256=hashes(tree(x)) if which!="stale-pin" else "0"*64)

def exercise(pool,run,out,workers):
    out=create_dir(out)
    data=pool/"control"
    lock=run/"lock/lock.json"
    delivery=run/"d"
    frozen=load(run/"calls/04-freeze.json")
    ids=load(pool/"sample.json")["selected"]
    jobs={}
    for group,entries in CONTROLS.items():
        for name,reason in entries.items():
            jobs[name]=dict(group=group,rc=2 if reason.startswith("U:") else 1,reason=reason.split(":")[-1])
    emit(out/"expectations.json",dict(jobs=jobs,issuer=freeze.code(),tester=file_sha(Path(__file__)),
                                     anchor=frozen,ids=ids))
    c,d,f=byteset(data),byteset(delivery),byteset(run/"f")
    s=parse(c["sdk.json"])
    outcomes=[]
    for ix,(name,exp) in enumerate(jobs.items(),1):
        folder=out/(f"{ix:02}-"+name)
        sample=folder/"input"
        group=exp["group"]
        if group=="authority":
            verb="pin"
            args=prepare_control(name,sample,c,ids)
        elif group=="delivery":
            verb="freeze"
            args=prepare_delivery(name,sample,d,ids,c,s,frozen["lock_sha256"])
            args.update(control=data,lock=lock,workers=workers)
        else:
            args=prepare_handoff(name,sample,f,ids)
            if name.startswith("replay-"):
                verb="replay"
                args.update(control=data,lock=lock,lock_sha256=frozen["lock_sha256"],workers=workers,
                     delivery=delivery,delivery_sha256="0"*64 if name=="replay-mixed" else frozen["delivery_sha256"])
            else:
                verb="read"
                args["consumer"]=list(freeze.ROUTES)[ix%4]
        dest=folder/"result"
        if verb!="read":
            args["out"]=dest
        argv=[sys.executable,"-B","-X","utf8",str(HERE/"freeze.py"),verb]
        for k,v in args.items():
            argv.extend(["--"+k.replace("_","-"),str(v)])
        emit(folder/"launch.json",dict(argv=argv,expected=exp))
        t=time.monotonic()
        q=subprocess.run(argv,capture_output=True,stdin=subprocess.DEVNULL,timeout=900)
        put(folder/"response.json",q.stdout)
        if q.stderr:
            put(folder/"stderr.txt",q.stderr)
        got=parse(q.stdout)
        marker=(dest/"handoff.json").exists()
        ok=(q.returncode==exp["rc"] and got.get("reason")==exp["reason"] and not marker and
            got.get("status")==("REJECTED" if q.returncode==1 else "UNRESOLVED"))
        result=dict(id=name,group=group,ok=ok,expected=exp,actual=got.get("reason"),rc=q.returncode,
             marker=marker,ms=round(1000*(time.monotonic()-t)),response=sha(q.stdout),case=folder.name)
        emit(folder/"outcome.json",result)
        outcomes.append(result)
        if not ok or ix%10==0:
            print(ix,name,q.returncode,got.get("reason"),"ok" if ok else "MISMATCH",flush=True)
    counts=dict(total=len(outcomes),correct=sum(x["ok"] for x in outcomes),
                unexpected_pass=sum(x["rc"]==0 for x in outcomes),markers=sum(x["marker"] for x in outcomes),
                rejected=sum(x["rc"]==1 for x in outcomes),unresolved=sum(x["rc"]==2 for x in outcomes))
    emit(out/"summary.json",dict(counts=counts,expectations=file_sha(out/"expectations.json"),cases=outcomes))
    print(counts)
    require(counts["correct"]==len(outcomes),"NEGATIVE_CONTROLS","investigate")
if __name__=="__main__":
    p=argparse.ArgumentParser()
    for k in ("pool","run","out"):
        p.add_argument(k,type=Path)
    p.add_argument("--workers",type=int,choices=range(1,7),default=2)
    a=p.parse_args()
    exercise(a.pool.absolute(),a.run.absolute(),a.out,a.workers)
