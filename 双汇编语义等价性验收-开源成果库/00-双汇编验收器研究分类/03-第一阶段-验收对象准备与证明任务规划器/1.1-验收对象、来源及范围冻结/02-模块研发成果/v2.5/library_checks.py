"""Additional fixed cases for archive members, dependency-only sources and raw member tables."""
from __future__ import annotations
import argparse, io, json, struct, subprocess, sys, zipfile
from pathlib import Path
from foundation import (HERE, SDK, TOOLS, Issue, canonical, create_dir, descriptor, emit, file_sha, hashes,
    load, pack, parse, put, read, require, scan, sha, unzip)
from authority import ingest, source_policy, walk_originals
from ports import archive_map
import libraries, sdk

TABLE={
 "real-lib":"OK","repeat-name":"OK","archive-outer":"OK","link-index":"LIBRARY_INDEX_TARGET",
 "long-name":"LIBRARY_LONG_REFERENCE","header-suffix":"LIBRARY_HEADER","size-format":"LIBRARY_HEADER",
 "outside":"LIBRARY_BOUNDARY","missing-pad":"LIBRARY_BOUNDARY","trailing-byte":"LIBRARY_HEADER",
 "short-archive":"LIBRARY_HEADER","thin":"LIBRARY_FORMAT","bad-width":"LIBRARY_HEADER",
 "build-order":"LIBRARY_BUILD_MEMBER","object-content":"LIBRARY_BUILD_MEMBER",
 "dropped-member":"LIBRARY_BUILD_SET","wrong-select":"LIBRARY_SCOPE","double-select":"LIBRARY_DUPLICATE",
 "raw-asm-file":"ASSEMBLY_TEXT","asm-data-directive":"ASSEMBLY_TEXT","unneeded-source":"COMPILATION_UNITS",
 "no-expansion":"A_MISSING","dropped-position":"A_SCOPE","duplicate-position":"POSITION_DUPLICATE",
 "hide-code":"A_BINARY_EXCLUDED","position-digest":"A_IDENTITY","recipe-logical":"LOGICAL_FILE",
 "included-confirmed":"OK","isolated-roles":"OK"}

def original(root,loc):
    names=[q["path"] for q in loc]
    raw=read(root/names[0])
    for n in names[1:]:
        raw=unzip(raw)[n]
    return raw

def fixture_case(case,base,folder):
    root=base/"control"
    data={k:read(root/k) for k in scan(root)}
    cc=parse(data["contract.json"])
    plan=parse(data["plan.json"])
    items=cc["expected"]
    meta=parse(data["sources.json"])
    if case=="no-expansion":
        del cc["expand"]
    elif case=="duplicate-position":
        items["position3"]["route"]=items["position1"]["route"]
    elif case in ("dropped-position","hide-code"):
        row=items.pop("position3")
        plan["jobs"].pop("position3")
        if case=="hide-code":
            cc["auxiliary"].append(dict(route=row["route"],reason="metadata"))
    elif case=="position-digest":
        items["position2"]["route"][-1]["sha256"]=items["position1"]["route"][-1]["sha256"]
    elif case=="recipe-logical":
        rec=plan["jobs"]["position1"]
        rec["groups"][0]["logical_file"]="other"
        items["position1"]["recipe_sha256"]=hashes(rec)
    elif case=="unneeded-source":
        name="lz4-1.10.0.zip"
        with zipfile.ZipFile(io.BytesIO(data["origins/"+name])) as z:
            member,=[n for n in z.namelist() if n.endswith("/lib/lz4frame.c")]
            meta["files"]["lz/lib/lz4frame.c"]=dict(archive=name,member=member,**descriptor(z.read(member)))
        data["sources.json"]=canonical(meta)
        cc["sources_sha256"]=sha(data["sources.json"])
    else:
        raise ValueError(case)
    data["contract.json"]=canonical(cc)
    data["plan.json"]=canonical(plan)
    control=folder/"control"
    for n,b in data.items():
        put(control/n,b)
    approval=file_sha(control/"contract.json")
    emit(folder/"approval.json",dict(contract_sha256=approval))
    if case!="unneeded-source":
        ingest(control,approval)
        return
    args=[sys.executable,"-B","-X","utf8",str(HERE/"freeze.py")]
    def call(cmd,extra):
        invocation=args+[cmd,"--control",str(control),*extra]
        p=subprocess.run(invocation,capture_output=True,timeout=600,stdin=subprocess.DEVNULL)
        record=parse(p.stdout)
        emit(folder/(cmd+".json"),dict(argv=invocation,result=record,rc=p.returncode,stderr=p.stderr.hex()))
        return p.returncode,record
    rc,result=call("pin",["--contract-sha256",approval,"--out",str(folder/"lock")])
    require(rc==0,"FIXTURE_PIN",result)
    rc,result=call("build",["--lock",str(folder/"lock/lock.json"),"--lock-sha256",result["lock_sha256"],
                            "--workers","2","--out",str(folder/"attempt")])
    if rc:
        require(rc==1 and result["status"]=="REJECTED" and not (folder/"attempt/receipt.json").exists(),
                "BUILD_STATE",case)
        raise Issue(result["reason"],case)

def run(engine,fixture,base,out):
    out=create_dir(out)
    data=base/"f"
    scope=load(data/"scope.json")
    delivered=load(engine/"f/scope.json")
    emit(out/"expectations.json",dict(cases=TABLE,script=file_sha(Path(__file__)),scope=file_sha(data/"scope.json"),
         engineering=file_sha(engine/"f/scope.json"),contract=file_sha(fixture/"control/contract.json"),
         archive_tool=file_sha(SDK["x64"]/"bin/ar.exe")))
    # Compare all physical objects with the archive utility, independently of the application index.
    catalogs=[]
    def compare_ar(label,raw,index):
        path=out/(label+".a")
        put(path,raw)
        argv=[str(sdk.prefix("x64")/"bin/ar.exe"),"t",path.name]
        p=subprocess.run(argv,cwd=out,capture_output=True,env=sdk.environment("x64"),
                         stdin=subprocess.DEVNULL,timeout=120)
        table=archive_map(raw,index)
        listing=p.stdout.decode().splitlines()
        require(p.returncode==0 and not p.stderr and listing==[n for n,b in table.values()],"AR_NAMES",label)
        catalogs.append(dict(id=label,raw=descriptor(raw),cmd=argv,rc=p.returncode,stderr=p.stderr.hex(),names=listing))
        return table
    original_libs=[]
    for i,lib in enumerate(delivered["libraries"]):
        raw=original(engine/"f/control/A",lib["route"])
        compare_ar("source"+str(i),raw,lib)
        if lib["expanded"]:
            original_libs.append((raw,lib))
    for i,(name,lib) in enumerate(delivered["built_libraries"].items()):
        compare_ar("rebuilt"+str(i),read(engine/"f"/name),lib)
    sample=scope["libraries"][0]
    rep=original(data/"control/A",sample["route"])
    entries=compare_ar("repeated",rep,sample)
    emit(out/"ar.json",catalogs)
    raw,lib=next((b,l) for b,l in original_libs if any(x["role"]=="long-names" for x in l["members"]))
    headers=lib["members"]
    odd=next(x for x in headers if x["size"]%2)
    longname=next(x for x in headers if x["role"]=="member" and raw[x["header"]]==47)
    first=headers[0]
    records=[x for x in headers if x["role"]=="member"]
    names=[m["name"] for m in records]
    files={m["name"]:{p:m[p] for p in ("size","sha256")} for m in records}
    def replace(pos,new):
        return raw[:pos]+new+raw[pos+len(new):]
    def one(case):
        if case=="real-lib":
            for b,l in original_libs:
                require(libraries.index(b)["members"]==l["members"],"AR_ORIGINAL",case)
            libraries.verify_build(raw,names,files)
        elif case=="repeat-name":
            bodies=[b for n,b in entries.values()]
            require(len(entries)==3 and len(set(n for n,b in entries.values()))==1 and
                    bodies[0]==bodies[2]!=bodies[1],"REPEAT",case)
        elif case=="archive-outer":
            cc=scope["contract"]
            actual=walk_originals({"pack.zip":read(data/"control/A/pack.zip")},cc["expand"])
            require(len(actual)==3 and all(ch[0][0]["path"]=="pack.zip" for ch in actual.values()),"POSITIONS",case)
        elif case=="link-index":libraries.index(replace(first["data"]+4,bytes(4)))
        elif case=="long-name":libraries.index(replace(longname["header"],b"/999999999999999"))
        elif case=="header-suffix":libraries.index(replace(first["header"]+59,b"?"))
        elif case=="size-format":libraries.index(replace(first["header"]+48,b"-"))
        elif case=="outside":libraries.index(replace(first["header"]+48,b"9999999999"))
        elif case=="missing-pad":libraries.index(replace(odd["next"]-1,b" "))
        elif case=="trailing-byte":libraries.index(raw+b"\x00")
        elif case=="short-archive":libraries.index(raw[:26])
        elif case=="thin":libraries.index(libraries.THIN+raw[8:])
        elif case=="bad-width":libraries.index(replace(first["header"]+48,b" 000000001"))
        elif case=="build-order":libraries.verify_build(raw,list(reversed(names)),files)
        elif case=="object-content":
            bad={**files,names[0]:files[names[1]]}
            libraries.verify_build(raw,names,bad)
        elif case=="dropped-member":libraries.verify_build(raw,names[:-1],files)
        elif case=="wrong-select":walk_originals({"lib.a":raw},[["other.a"]])
        elif case=="double-select":walk_originals({"lib.a":raw},[["lib.a"],["lib.a"]])
        elif case=="raw-asm-file":source_policy("out.s",b'.text\n.include "data.inc"\nret\n')
        elif case=="asm-data-directive":source_policy("out.s",b".text\nret; .byte 0\n")
        elif case=="included-confirmed":
            roles=scope["source_usage"]["lz/lib/lz4.c"]
            require(not roles["direct"] and roles["included"]==[["position1",0],["position3",0]],
                    "SOURCE_ROLE",case)
        elif case=="isolated-roles":
            roles=delivered["source_usage"]["lz/lib/lz4.c"]
            require(len(roles["direct"])==2 and len(roles["included"])==2,"SOURCE_ROLE",case)
        else:
            fixture_case(case,fixture,out/case)
    rows=[]
    for name,expected in TABLE.items():
        try:
            one(name)
            code="OK"
            rc=0
        except Issue as e:
            code=e.code
            rc=e.rc
        rows.append(dict(id=name,expected=expected,actual=code,rc=rc,ok=code==expected))
    emit(out/"cases.json",rows)
    result=dict(total=len(rows),correct=sum(row["ok"] for row in rows),
                positive=sum(row["rc"]==0 for row in rows),rejected=sum(row["rc"]==1 for row in rows),
                unresolved=sum(row["rc"]==2 for row in rows),archives=len(catalogs),
                members=sum(len(x["names"]) for x in catalogs),fingerprints={n:file_sha(out/n)
                     for n in ("ar.json","cases.json","expectations.json")})
    emit(out/"summary.json",result)
    print(result,[row for row in rows if not row["ok"]])
    require(result["correct"]==len(rows),"REGRESSION","archives")
if __name__=="__main__":
    p=argparse.ArgumentParser()
    for k in ("engineering","fixture","run","out"):
        p.add_argument(k,type=Path)
    a=p.parse_args()
    run(a.engineering.absolute(),a.fixture.absolute(),a.run.absolute(),a.out.absolute())
