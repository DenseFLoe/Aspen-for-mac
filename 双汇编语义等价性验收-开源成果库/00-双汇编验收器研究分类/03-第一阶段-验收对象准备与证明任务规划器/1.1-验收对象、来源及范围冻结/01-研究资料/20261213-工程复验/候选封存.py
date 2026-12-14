"""Seal changes under the module development folder, independent of test results."""
import argparse, hashlib, io, json, zipfile
from pathlib import Path
def digest(b):
    return hashlib.sha256(b).hexdigest()
def read(p):
    return json.loads(p.read_bytes())
def pin(p):
    return digest(p.read_bytes())
def write(p,data):
    with p.open("xb") as w:
        w.write(data)
def run(tag,active):
    here=Path(__file__).resolve().parent
    module=here.parents[1]
    pub="20261213-202604-142567-publish"
    snapshot=module.parent.parent/"07-整体/02-统一证据与版本管理/状态更新记录"/pub/"状态快照.json"
    baseline="0ab8fb659e8b99678b61f686bb09ea031390ca0bf5bd5480ccdc599bdc781318"
    status="4b272fe3e880a0644b46ae18387b095eb292629ef84aef08fde408f2a93420ef"
    if pin(module/"研究状态.json")!=status or pin(snapshot)!=baseline:
        raise ValueError("baseline moved")
    previous=here.parent/"20261213-冻结验证/candidate04.json"
    old=read(previous)["add"]
    old.update({"02-模块研发成果/00-使用说明.md":"ab12628ca6227501168523c7252f08eb025da55d8bc13d3188dda3c5a1d19f92",
                "02-模块研发成果/v1/接口与规则.md":"bdb84dad552fd7c916093ce920f2da15c0efcaaf963265271f8812a276ae8f2c"})
    for n,h in old.items():
        if pin(module/n)!=h:
            raise ValueError(n)
    dev=module/"02-模块研发成果"
    data={p.relative_to(module).as_posix():p.read_bytes() for p in dev.rglob("*") if p.is_file()}
    prior={k:digest(data[k]) for k in old}
    new={k:digest(b) for k,b in sorted(data.items()) if k not in old}
    if not any(k.startswith("02-模块研发成果/"+active+"/") for k in new):
        raise ValueError(active)
    manifest=dict(scope="本地 1.1 研发布局全差异，无 Git 提交或生产发布",
      baseline=dict(batch=pub,sha256=baseline),baseline_status=status,baseline_note=pin(here.parent/"00-模块说明.txt"),
      previous=pin(previous),prior_implementation=prior,active=active,add=new,modify={},remove=[],
      packer=pin(Path(__file__)))
    s=io.BytesIO()
    with zipfile.ZipFile(s,"w") as z:
        for k in new:
            z.writestr(zipfile.ZipInfo(k,(2000,1,1,0,0,0)),data[k],compress_type=8)
    archive=s.getvalue()
    manifest.update(zip_sha256=digest(archive))
    b=(json.dumps(manifest,ensure_ascii=False,indent=2)+"\n").encode()
    write(here/(tag+".zip"),archive)
    write(here/(tag+".json"),b)
    print(len(new),digest(b),digest(archive))
if __name__=="__main__":
    ap=argparse.ArgumentParser()
    ap.add_argument("tag")
    ap.add_argument("active")
    args=ap.parse_args()
    run(args.tag,args.active)
