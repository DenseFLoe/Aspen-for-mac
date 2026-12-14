"""Independent raw archive examples and a signed supplemental fixture using authentic MS COFF resources."""
from __future__ import annotations
import argparse, collections, io, struct, zipfile
from pathlib import Path
from foundation import (Issue, create_dir, descriptor, emit, equal, file_sha, hashes, load, put,
                        read, require, scan, sha)
from archive_fixture import repeated
from authority import ingest
from host_probe import parse_ar
from image_layout import identify
from workloads import target, ctrl
import libraries

CASES={
    "storage":"OK","normal-empty":"OK","short-dword":"FORMAT_RANGE",
    "symbol-through-zero":"COFF_EMPTY_REFERENCE","section-through-zero":"SECTION_NAME",
    "impossible-auxiliary":"COFF_AUXILIARY","partial-length":"COFF_STRINGS",
    "as-program":"NO_CODE","wrong-cpu":"MACHINE","unmodified":"OK","wrong-table":"LIBRARY_DIRECTORIES_DISAGREE",
    "interior-hole":"LIBRARY_INDEX_TARGET","offset-not-header":"LIBRARY_INDEX_TARGET",
    "first-empty":"LIBRARY_INDEX_TARGET","second-symbol-zero":"LIBRARY_SYMBOL",
    "refer-outside":"LIBRARY_SYMBOL","change-name":"LIBRARY_DIRECTORIES_DISAGREE"}
PADDED={"refer-to-spare":"LIBRARY_SYMBOL","drop-live-last":"LIBRARY_DIRECTORY"}
def change(b,at,piece):
    return b[:at]+piece+b[at+len(piece):]

def one(name,cpu,res,lib):
    if name in ("storage","normal-empty","short-dword","symbol-through-zero","section-through-zero",
               "impossible-auxiliary","partial-length","as-program","wrong-cpu"):
        b=res
        fields=struct.unpack_from("<HHIIIHH",b)
        table=fields[3]+18*fields[4]
        require(fields[4] and len(b)==table+4 and b[table:]==bytes(4),"SAMPLE","empty COFF")
        if name=="normal-empty":b=change(b,table,struct.pack("<I",4))
        if name=="short-dword":b=b[:-1]
        if name=="symbol-through-zero":b=change(b,fields[3],struct.pack("<II",0,4))
        if name=="section-through-zero":b=change(b,20,b"/4"+bytes(6))
        if name=="impossible-auxiliary":b=change(b,fields[3]+17,b"\xff")
        if name=="partial-length":b=change(b,table,b"\x03")
        if name=="wrong-cpu":cpu="x86" if cpu=="x64" else "x64"
        return b,lambda:identify(b,cpu,"obj",allow_storage=name!="as-program")
    raw=lib
    first=68
    second=first+int(raw[56:66])
    second+=second%2
    second+=60
    count=struct.unpack_from("<I",raw,second)[0]
    start=second+4
    entries=start+4*count
    indices=entries+4
    symbols=struct.unpack_from("<I",raw,entries)[0]
    offsets=struct.unpack_from("<"+str(count)+"I",raw,start)
    valid=[x for x in offsets if x]
    spare=len(valid)+1
    if name=="wrong-table":raw=change(raw,first+4,struct.pack(">I",valid[1]))
    if name=="first-empty":raw=change(raw,first+4,bytes(4))
    if name=="interior-hole":raw=change(raw,start,bytes(4))
    if name=="offset-not-header":raw=change(raw,start,struct.pack("<I",valid[0]+2))
    if name=="drop-live-last":raw=change(raw,start+4*(len(valid)-1),bytes(4))
    if name=="second-symbol-zero":raw=change(raw,indices,bytes(2))
    if name=="refer-outside":raw=change(raw,indices,struct.pack("<H",count+1))
    if name=="refer-to-spare":raw=change(raw,indices,struct.pack("<H",spare))
    if name=="change-name":
        pos=indices+2*symbols
        raw=change(raw,pos,bytes([raw[pos]^1]))
    return raw,lambda:libraries.index(raw)

def prepare(sources,fixture,out,pin):
    require(file_sha(sources/"sources.json")==pin,"HOST_SOURCE","package catalog")
    out=create_dir(out)
    meta=load(sources/"sources.json")
    expected={"x86":{**CASES,**PADDED},"x64":CASES}
    emit(out/"expectations.json",dict(tests=expected,script=file_sha(Path(__file__)),packages=pin,
            fixture=file_sha(fixture/"approval.json"),rule="exceptions are never approved as executable programs"))
    rows=[]
    resources=[]
    witness=[]
    imports={}
    for cpu in ("x86","x64"):
        fname,=[k for k in meta if ".win-"+cpu+"." in k]
        record=meta[fname]
        require(record["ok"] and file_sha(sources/fname)==record["sha256"],"HOST",fname)
        prefix="runtimes/win-"+cpu+"/native/"
        with zipfile.ZipFile(sources/fname) as z:
            container=prefix+"libnethost.lib"
            blob=z.read(container)
            member,=[item for item in parse_ar(blob)[0] if item[1].endswith(".rc.res")]
            where,name,body=member
            resources.append(("native.rc.res",body))
            for lib in ("ijwhost.lib","nethost.lib"):
                path="imports/"+cpu+"/"+lib
                imports[path]=z.read(prefix+lib)
                witness.append(dict(archive=fname,**descriptor((sources/fname).read_bytes()),member=prefix+lib,
                                    identity=descriptor(imports[path]),path=path))
            witness.append(dict(archive=fname,**descriptor((sources/fname).read_bytes()),member=container,
                      identity=descriptor(blob),header=where,name=name,resource=descriptor(body)))
            for tag,exp in expected[cpu].items():
                raw,probe=one(tag,cpu,body,z.read(prefix+"nethost.lib"))
                got="OK"
                rc=0
                try:
                    result=probe()
                except Issue as e:
                    got=e.code
                    rc=e.rc
                rows.append(dict(id=tag,arch=cpu,expected=exp,observed=got,rc=rc,ok=got==exp,**descriptor(raw)))
    emit(out/"cases.json",rows)
    emit(out/"originals.json",witness)
    control=fixture/"control"
    a=ingest(control,load(fixture/"approval.json")["contract_sha256"])
    targets={k:target(t["product"],t["version"],t["arch"],t["kind"],a.jobs[k],
                [q["path"] for q in t["route"]],t["origin"]) for k,t in a.contract["expected"].items()}
    raw={p:read(control/"A"/p) for p in scan(control/"A")}
    raw.update(imports)
    raw["res.lib"]=repeated(resources)
    origins={k:read(control/"origins"/k) for k in a.source_map["upstream"]}
    expand=a.contract["expand"]+[["res.lib"]]
    emit(out/"expected.json",dict(objects=load(fixture/"expected.json")["objects"],storage=2,import_archives=4,
        evidence=file_sha(out/"originals.json"),rule="same code targets plus both cvtres objects and four full import libraries"))
    approval=ctrl(out/"control",control/"sdk.json",a.source_map,origins,raw,targets,"coff-storage",
        "承接原合同 "+file_sha(control/"contract.json")+" 的三件代码。新增的微软资源与导入资料仅作附件。原始依据 "+
        file_sha(out/"originals.json"),["保持每个资源和导入库的完整字节、物理位置及索引。"],expand=expand)
    verify=ingest(out/"control",approval)
    equal(a.contract["expected"],verify.contract["expected"],"PRIOR","contract")
    require(len(verify.data_only)==2 and len(verify.libraries)==6,"ORIGINAL_COUNT","libraries")
    emit(out/"approval.json",dict(contract_sha256=approval,adapter=file_sha(Path(__file__)),expected=file_sha(out/"expected.json")))
    stats=dict(total=len(rows),correct=sum(x["ok"] for x in rows),
        accepted=sum(x["rc"]==0 for x in rows),rejected=sum(x["rc"]==1 for x in rows),
        pending=sum(x["rc"]==2 for x in rows),tests=file_sha(out/"cases.json"),
        expectations=file_sha(out/"expectations.json"),approval=approval)
    emit(out/"summary.json",stats)
    print(stats,[x for x in rows if not x["ok"]])
    require(stats["correct"]==len(rows),"HOST_CONTROLS",out)
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    for n in ("sources","fixture","out"):
        cli.add_argument(n,type=Path)
    cli.add_argument("--catalog",required=True)
    a=cli.parse_args()
    prepare(a.sources,a.fixture,a.out,a.catalog)
