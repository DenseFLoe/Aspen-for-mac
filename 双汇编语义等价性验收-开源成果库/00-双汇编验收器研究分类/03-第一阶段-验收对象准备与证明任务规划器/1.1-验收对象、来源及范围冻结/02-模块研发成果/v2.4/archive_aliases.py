"""Resolve in-package source aliases by name and identity. No links are written to disk."""
import argparse, collections, io, posixpath, stat, zipfile
from pathlib import Path
from foundation import (canonical, create_dir, descriptor, emit, equal, file_sha, hashes, load,
                        pack, parse, put, read, require, sha)
from workloads import ctrl, target
from public_cases import stoke

def archival_reference(z,entry):
    path=entry
    seen=set()
    chain=[]
    while True:
        require(len(chain)<8 and path not in seen,"ALIAS_CYCLE",path,2)
        seen.add(path)
        item=z.getinfo(path)
        require(item.filename==item.orig_filename and not item.is_dir(),"MEMBER",path)
        raw=z.read(item)
        kind=stat.S_IFMT(item.external_attr>>16)
        chain.append(dict(name=path,offset=item.header_offset,attributes=item.external_attr,**descriptor(raw)))
        if kind!=stat.S_IFLNK:
            require(kind in (0,stat.S_IFREG),"ALIAS_TYPE",path)
            return chain,raw
        link=raw.decode("utf8")
        require(link and not link.startswith("/") and not any(c in link for c in ("\\",":","\0")),"ALIAS_PATH",link)
        path=posixpath.normpath(posixpath.join(posixpath.dirname(path),link))
        require(path.startswith(entry.split("/",1)[0]+"/"),"ALIAS_ROOT",path)
        chain[-1]["value"]=link

def prepare(corpus,base,archive,out):
    out=create_dir(out)
    inv=load(corpus/"inventory.json")
    require(file_sha(corpus/"cases.json")==inv["index_sha256"],"INPUT",corpus)
    cases={x["id"]:x for x in load(corpus/"cases.json") if x["group"]=="stokeRepo"}
    entry_to_id={x["trace"]["entry"]:k for k,x in cases.items()}
    require(len(entry_to_id)==len(cases),"DUPLICATE","names")
    source=inv["archives"]["01-项目/stoke.zip"]
    require(file_sha(archive)==source["sha256"],"ARCHIVE",archive)
    disposition=load(base/"disposition.json")
    authority=load(base/"control/contract.json")
    require(file_sha(base/"control/contract.json")==load(base/"approval.json")["contract_sha256"] and
            file_sha(base/"disposition.json")==load(base/"expected.json")["disposition"],"SCOPE",base)
    prior=load(base/"lineage.json")["records"]
    entries={}
    with zipfile.ZipFile(archive) as z:
        require(len(set(z.namelist()))==len(z.infolist()),"DUPLICATE","archive")
        for k,case in sorted(cases.items()):
            chain,b=archival_reference(z,case["trace"]["entry"])
            equal(case["trace"]["original"],{f:chain[0][f] for f in ("sha256","size")},"ORIGINAL",k)
            if len(chain)==1:
                continue
            ref=entry_to_id.get(chain[-1]["name"])
            require(ref in prior and disposition[k]["status"]=="pending","NEEDS_REVIEW",k,2)
            entries[k]=dict(alias=k,reference=ref,chain=chain,prior_status=disposition[k],
                            original=prior[ref]["original"],comparison=prior[ref]["comparison"],
                            source=descriptor(stoke(b)))
    require(entries,"ALIASES","no applicable link")
    emit(out/"expected.json",dict(objects=entries,archive=source["sha256"],prior=file_sha(base/"disposition.json"),
        rule="resolve in ZIP, use existing reference bytes and prior target answer, no new program identity",
        examined=len(cases)))
    sources={}
    raw={}
    plans={}
    with zipfile.ZipFile(base/"control/A/objects.zip") as originals,zipfile.ZipFile(archive) as z:
        for k,row in entries.items():
            ref=row["reference"]
            trace=cases[ref]["B"]
            _,original=archival_reference(z,row["chain"][0]["name"])
            approved=stoke(original)
            require(approved==read(corpus/trace["path"]) and sha(approved)==trace["sha256"],"TEXT",k)
            code=originals.read(authority["expected"][ref]["route"][-1]["path"])
            equal(row["original"],descriptor(code),"REFERENCE",k)
            pos="resolved/"+k+"/item.obj"
            raw[pos]=code
            unit="material/"+k+".s"
            sources[unit]=approved
            rec=dict(groups=[dict(units=[unit],dialect=None,includes=[],defines=[])],output="item.obj",optimization=None)
            plans[k]=target("STOKE source alias",source["sha256"],"x64","obj",rec,[pos],
                            "lineage.json#"+k+" @ "+hashes(row))
    witness=dict(archive=source,prior=file_sha(base/"lineage.json"),records=entries)
    emit(out/"lineage.json",witness)
    pkg="resolved.zip"
    payload=pack({**sources,"lineage.json":canonical(witness)})
    meta=dict(schema="sources.2",upstream={pkg:dict(uri="urn:sha256:"+hashes(witness),revision="archive reference",
        **descriptor(payload))},files={n:dict(archive=pkg,member=n,**descriptor(b)) for n,b in sources.items()})
    approved=ctrl(out/"control",base/"control/sdk.json",meta,{pkg:payload},raw,plans,"source-aliases",
        "清单按 ZIP 内源链接及其目标逐层复核，复用目标的原始物件与冻结前参考哈希。不得把链接按源码编译。",
        ["仅补充原先待核的物理位置。与目标共用内容，不能新增一份独立程序计数。"])
    emit(out/"approval.json",dict(contract_sha256=approved,adapter=file_sha(Path(__file__)),
                                  expected=file_sha(out/"expected.json")))
    print(approved,len(entries))
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    for n in ("corpus","base","archive","out"):
        cli.add_argument(n,type=Path)
    x=cli.parse_args()
    prepare(x.corpus,x.base,x.archive,x.out)
