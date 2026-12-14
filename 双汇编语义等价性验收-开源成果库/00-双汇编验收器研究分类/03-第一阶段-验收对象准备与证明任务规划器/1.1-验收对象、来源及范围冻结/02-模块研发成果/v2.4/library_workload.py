"""Extend a signed-off project cohort using every code member of both upstream static libraries."""
import argparse, io, zipfile
from pathlib import Path
from authority import ingest, walk_originals
from foundation import create_dir, descriptor, emit, equal, file_sha, hashes, load, read, require, scan
from image_layout import identify
from workloads import ctrl, group, recipe, target

def prepare(parent,out):
    origin=parent/"control"
    approval=load(parent/"approval.json")
    require(approval["expected"]==file_sha(parent/"expected.json"),"MATRIX","parent")
    a=ingest(origin,approval["contract_sha256"])
    out=create_dir(out)
    raw={p:read(origin/"A"/p) for p in scan(origin/"A")}
    meta=a.source_map
    packages={k:read(origin/"origins"/k) for k in meta["upstream"]}
    with zipfile.ZipFile(io.BytesIO(packages["zstd-1.5.7.zip"])) as source:
        for n in source.namelist():
            if "/lib/decompress/" in n and n.endswith(".S"):
                path="zs/"+n.split("/",1)[1]
                meta["files"][path]=dict(archive="zstd-1.5.7.zip",member=n,**descriptor(source.read(n)))
    jobs={k:target(t["product"],t["version"],t["arch"],t["kind"],a.jobs[k],
                   [q["path"] for q in t["route"]],t["origin"]) for k,t in a.contract["expected"].items()}
    expand=[[x["path"] for x in lib["route"]] for lib in a.libraries
            if lib["route"][-1]["path"].endswith("_static.lib")]
    require(len(expand)==2 and len(jobs)==12,"PROJECT_BASE","unexpected upstream release")
    archives=[]
    physical=walk_originals(raw,expand,archives)
    matrix=[]
    for lib in archives:
        if not lib["expanded"]:
            continue
        route=[x["path"] for x in lib["route"]]
        candidates=[k for k in ("lz4","zstdlib") if jobs[k]["route"][:-1]==route[:-1]]
        require(len(candidates)==1,"ARCHIVE_ORIGIN",route)
        parent_key=candidates[0]
        project=jobs[parent_key]
        specs=project["recipe"]["groups"][-1]
        pool=[*specs["units"],*(n for n in meta["files"] if n.endswith(".S") and
                                any(n.startswith(x+"/") for x in specs["includes"]))]
        defs=[d for d in specs["defines"] if d.split("=")[0]!="ZSTD_DISABLE_ASM"]
        for item in lib["members"]:
            if item["role"]!="member":
                continue
            where=[*route,item["key"]]
            chain,b=physical[tuple(where)]
            row=dict(member=item["name"],route=chain)
            matrix.append(row)
            info=identify(b,project["arch"],"obj",allow_storage=True)
            if not any(s["bytes"] and s["decode"] for s in info["sections"]):
                row.update(expected="retain-storage")
                continue
            matches=[p for p in pool if Path(p).stem==Path(item["name"]).stem]
            require(len(matches)==1,"SOURCE_MATCH",item["name"])
            ident="member_"+parent_key+"_"+item["key"][1:]
            rec=recipe([group(matches,specs["includes"],defs)],"unit.obj")
            jobs[ident]=target(project["product"],project["version"],project["arch"],"obj",rec,
                       where,project["origin"]+" | "+route[-1]+" | "+item["name"]+" @ "+str(item["header"]))
            row.update(id=ident,unit=matches[0],expected="freeze")
    require(len(matrix)==40,"UPSTREAM_COUNT","static library inventory")
    expectation={k:dict(product=x["product"],version=x["version"],arch=x["arch"],kind=x["kind"],
                        units=sum(len(g["units"]) for g in x["recipe"]["groups"]),route=x["route"],
                        recipe_sha256=hashes(x["recipe"])) for k,x in jobs.items()}
    emit(out/"expected.json",dict(profile="extend-all",base=approval,objects=expectation,
         sdk=file_sha(origin/"sdk.json"),members=matrix,expected="build,freeze,read-all,replay"))
    pin=ctrl(out/"control",origin/"sdk.json",meta,packages,raw,jobs,"engineering-with-libraries",
             "承接原 12 件合同 "+approval["contract_sha256"]+"，扩展到两份原厂发行静态库的全部代码成员。",
             ["GNU 导入库逐物理位置保留，未作为本合同的普通 COFF 代码目标。",
              "上游 A 编译参数不详。B 配方单独锁定，绝不借此声称还原了发行命令。"],expand=expand)
    expanded=ingest(out/"control",pin)
    for k,old in a.contract["expected"].items():
        equal(old,expanded.contract["expected"][k],"PRESERVE_TARGET",k)
    emit(out/"approval.json",dict(contract_sha256=pin,adapter=file_sha(Path(__file__)),
                                  expected=file_sha(out/"expected.json")))
    print(pin,len(expanded.jobs),len(expanded.data_only))

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("base",type=Path)
    cli.add_argument("out",type=Path)
    a=cli.parse_args()
    prepare(a.base,a.out)
