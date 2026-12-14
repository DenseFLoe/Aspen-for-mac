"""Position and inclusion controls made from unmodified vendor members and matching upstream files."""
import argparse, io, zipfile
from pathlib import Path
from authority import ingest, walk_originals
from foundation import (create_dir, descriptor, emit, equal, file_sha, hashes, load, pack, read, require)
from workloads import ctrl, target
from libraries import MAGIC

def repeated(entries):
    result=bytearray(MAGIC)
    for name,b in entries:
        require(name.isascii() and len(name)<16,"MEMBER_NAME",name)
        hdr=((name+"/").ljust(16)+"0".ljust(12)+"0".ljust(6)+"0".ljust(6)+
              "100644".ljust(8)+str(len(b)).ljust(10)+chr(96)+"\n").encode()
        require(len(hdr)==60,"HEADER",name)
        result.extend(hdr+b+(b"\n" if len(b)%2 else b""))
    return bytes(result)

def prepare(base,out):
    approved=load(base/"approval.json")
    a=ingest(base/"control",approved["contract_sha256"])
    out=create_dir(out)
    # Same ar name with two different member identities plus a duplicate first member.
    selected=[]
    for stem in ("lz4hc.c","huf_decompress_amd64.S","lz4hc.c"):
        match=[k for k,job in a.jobs.items() if a.contract["expected"][k]["kind"]=="obj"
               and len(job["groups"])==1 and Path(job["groups"][0]["units"][0]).name==stem]
        require(len(match)==1,"PARENT_UNIT",stem)
        selected.append(match[0])
    repeat=repeated([("module.o",a.original[k]) for k in selected])
    raw={"pack.zip":pack({"modules/repeat.lib":repeat})}
    expand=[["pack.zip","modules/repeat.lib"]]
    inventory=walk_originals(raw,expand)
    require(len(inventory)==len(selected),"MEMBER_COUNT","positions")
    targets={}
    index={}
    expected={}
    for j,(pos,k) in enumerate(zip(inventory,selected,strict=True),1):
        t=a.contract["expected"][k]
        require(inventory[pos][1]==a.original[k],"MEMBER",k)
        key="position"+str(j)
        index[key]=dict(prior=k,route=t["route"],archive_position=pos,sha256=descriptor(a.original[k])["sha256"])
        targets[key]=target(t["product"],t["version"],t["arch"],"obj",a.jobs[k],pos,
                            "repacked "+hashes(index[key])+" | "+t["origin"])
        expected[key]=dict(source_id=k,recipe=t["recipe_sha256"],member=index[key]["sha256"])
    keep={"lz/lib/lz4hc.c","lz/lib/lz4.c","lz/lib/lz4hc.h","lz/lib/lz4.h","zs/lib/decompress/huf_decompress_amd64.S"}
    keep.update(n for n in a.sources if n.startswith(("zs/","lz/")) and n.endswith(".h"))
    files={n:a.source_map["files"][n] for n in keep}
    up={n:a.source_map["upstream"][n] for n in {f["archive"] for f in files.values()}}
    origins={n:read(base/"control/origins"/n) for n in up}
    meta=dict(schema="sources.2",upstream=up,files=files)
    emit(out/"lineage.json",dict(parent=approved,records=index))
    emit(out/"expected.json",dict(objects=expected,profile="positions-and-includes",
          prior=approved["contract_sha256"],mapping=file_sha(out/"lineage.json"),
          sources={"lz/lib/lz4.c":"included twice, never standalone",
                   "zs/lib/decompress/huf_decompress_amd64.S":"preprocessed and assembled"},
          expected="3 x module.o, positions 1 and 3 identical, position 2 different"))
    approval=ctrl(out/"control",base/"control/sdk.json",meta,origins,raw,targets,"archive-controls",
       "在受审发行库提取成员并另行封成同名控制包，原发行件的外层及成员链保留在 lineage.json "+file_sha(out/"lineage.json"),
       ["两个 lz4hc 编译单元都必须实读 lz4.c，编译参数由原配方固定。"],expand=expand)
    emit(out/"approval.json",dict(contract_sha256=approval,expected=file_sha(out/"expected.json"),
                                 adapter=file_sha(Path(__file__))))
    print(approval)

if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("parent",type=Path)
    p.add_argument("out",type=Path)
    a=p.parse_args()
    prepare(a.parent,a.out)
