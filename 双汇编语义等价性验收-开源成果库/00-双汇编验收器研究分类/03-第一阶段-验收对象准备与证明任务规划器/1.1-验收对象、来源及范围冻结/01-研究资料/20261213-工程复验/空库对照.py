"""Check two genuine WinLibs empty libraries as separately approved attachments, not substitute targets."""
from pathlib import Path
import sys,argparse
R=Path(__file__).resolve().parent
V=R.parents[1]/"02-模块研发成果/v2.5"
sys.path.insert(0,str(V))
from foundation import (Issue, canonical, create_dir, descriptor, emit, equal, file_sha, hashes, load, put,
                        read, require, scan, sha, SDK)
import authority,libraries,ports
from image_layout import identify

def prepare(out):
    create_dir(out)
    root=R/"排序对照01"
    require(file_sha(root/"control/contract.json")=="67c337069b317bd1a99a23e3a0f7921761f929d4f39446069e8df03fd7fe965c","BASE",root)
    require(file_sha(R/"sdk02.json")=="1d8bf73b5206c6949d3b6e747c23436e73a156820536a8ad562a53b104ac0978","SOURCE","SDK")
    expected={"attachment":[0,"ok"],"expansion":[2,"LIBRARY_EMPTY"],"target":[2,"FORMAT_RANGE"],
        "truncated":[2,"LIBRARY_FORMAT"],"extra":[2,"LIBRARY_HEADER"],
        "object-list":[1,"LIBRARY_BUILD_SET"],"empty-build":[1,"LIBRARY_BUILD_SET"],
        "index-only":[2,"LIBRARY_EMPTY"],"absent":[1,"A_SCOPE"],"wire-header":[1,"incomplete"]}
    material={}
    for cpu,kit in load(R/"sdk02.json")["sdk"].items():
        for path,item in kit["catalog"].items():
            if not path.endswith((".lib",".a")) or item["size"]!=8:continue
            data=read(SDK[cpu]/path)
            equal(descriptor(data),item,"ARCHIVE",path)
            require(data==b"!<arch>\n","TYPE",path)
            material["kit/"+cpu+"/"+Path(path).name]=(cpu,path,item,data)
    require(len(material)==2 and len({m[0] for m in material.values()})==2,"RECORDS","x86 and x64")
    witness={p:dict(arch=m[0],original=m[1],**m[2]) for p,m in material.items()}
    emit(out/"expectations.json",dict(script=file_sha(Path(__file__)),cases=expected,materials=witness))
    cases=[]
    for n,(cpu,original,identity,b) in sorted(material.items()):
        for name,want in expected.items():
            seen=[0,"ok"]
            try:
                if name=="attachment":
                    desc=libraries.index(b)
                    equal(ports.archive_map(b,desc),{},"EMPTY","independent")
                    require(authority.walk_originals({n:b})=={(n,):([dict(path=n,**identity)],b)},"A",n)
                elif name=="expansion":authority.walk_originals({n:b},[[n]])
                elif name=="target":identify(b,cpu,"obj")
                elif name=="truncated":libraries.index(b[:-1])
                elif name=="extra":libraries.index(b+b"\n")
                elif name=="object-list":libraries.verify_build(b,["x.obj"],{"x.obj":identity})
                elif name=="empty-build":libraries.verify_build(b,[],{})
                elif name=="index-only":
                    hdr=b"/".ljust(16)+b"0".ljust(12)+b"0".ljust(6)*2+b"0".ljust(8)+b"4".ljust(10)+bytes([96,10])
                    libraries.index(b+hdr+bytes(4))
                elif name=="absent":
                    # Whole-file presence is still mandatory.
                    root_map=authority.walk_originals({p:row[3] for p,row in material.items()})
                    authority.same_set(set(root_map),set(root_map)-{(n,)},"A_SCOPE")
                elif name=="wire-header":
                    try:ports.archive_map(b+b"\n",dict(kind="archive",identity=descriptor(b+b"\n"),magic_bytes=8,members=[]))
                    except ValueError as e:
                        if str(e)!="complete archive":raise
                        seen=[1,"incomplete"]
            except Issue as e:seen=[e.rc,e.code]
            cases.append(dict(material=n,case=name,expected=want,observed=seen,ok=seen==want))
    emit(out/"cases.json",cases)
    cfg=out/"control"
    old=load(root/"control/contract.json")
    for p in scan(root/"control"):
        if p!="contract.json":put(cfg/p,read(root/"control"/p))
    for n,(cpu,original,item,b) in sorted(material.items()):
        put(cfg/"A"/n,b)
        old["auxiliary"].append(dict(route=[dict(path=n,**item)],reason=cpu+" SDK "+original))
    old["review"]="双架构原发行空库仅作完整附件 "+file_sha(out/"expectations.json")+" | "+old["review"]
    emit(cfg/"contract.json",old)
    emit(out/"expected.json",dict(objects=load(root/"expected.json")["objects"],empty=witness,
                                 rule="Two empty archives are physical attachments. Preserve every prior code target."))
    emit(out/"approval.json",dict(contract_sha256=file_sha(cfg/"contract.json"),adapter=file_sha(Path(__file__)),
         expected=file_sha(out/"expected.json")))
    report=dict(total=len(cases),correct=sum(x["ok"] for x in cases),contract=file_sha(cfg/"contract.json"),
                cases=file_sha(out/"cases.json"),expectations=file_sha(out/"expectations.json"))
    emit(out/"summary.json",report)
    print(report,[x for x in cases if not x["ok"]])
    require(report["correct"]==report["total"],"TEST","archive boundaries")
if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("out",type=Path)
    prepare(p.parse_args().out.absolute())
