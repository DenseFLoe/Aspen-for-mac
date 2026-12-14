import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Full independent approval -> build -> delivery -> freeze -> replay for directory and ZIP."""
from r05_case import *
def archive(files):
    stream=io.BytesIO()
    with zipfile.ZipFile(stream,"w") as z:
        for n,b in sorted(files.items(),reverse=True):
            item=zipfile.ZipInfo(n,(2021,2,3,4,5,6))
            item.create_system=0;item.external_attr=32
            z.writestr(item,b,compress_type=zipfile.ZIP_DEFLATED)
    return stream.getvalue()
def measured(d):
    if (OUT/d).is_dir():
        f=files(OUT/d);meta=dict(kind="directory",tree_sha256=canon(info(f)))
    else:
        raw=(OUT/d).read_bytes()
        with zipfile.ZipFile(io.BytesIO(raw)) as z:f={i.filename:z.read(i) for i in z.infolist()}
        meta=dict(kind="zip",outer=identity(raw),tree_sha256=canon(info(f)))
    return dict(status="MEASURED",delivery_sha256=canon(meta),files=len(f),identity=meta)
def lock(n):
    p=n+"_pin/lock.json";h=fh(OUT/p)
    assert h==js(OUT/"log"/("pin_"+n+".out"))["lock_sha256"]
    return ["--workers","2","--control",n,"--lock",p,"--lock-sha256",h]
def build(n,b):
    rec,rc=aprog(["build",*lock(n),"--out",b],"build_"+b)
    assert rc==0 and rec["status"]=="BUILT"
    assert rec["delivery_sha256"]==measured(b)["delivery_sha256"]
def measure(d):
    label="measure_"+d
    rec,rc=aprog(["measure","--delivery",d],label)
    assert rc==0 and rec==measured(d)
    return rec["delivery_sha256"]
def fr(n,d,out,pin=None,label=None):
    args=[*lock(n),"--delivery",d,"--delivery-sha256",pin or measure(d)]
    return aprog(["freeze",*args,"--out",out],label or "freeze_"+out)
def replay(n,d,e,b):
    h=canon(info(files(OUT/e)))
    assert h==js(OUT/"log"/("freeze_"+e+".out"))["bundle_sha256"]
    rec,rc=aprog(["replay",*lock(n),"--delivery",d,"--delivery-sha256",measure(d),"--bundle",e,"--bundle-sha256",h,"--out",b],"replay_"+b)
    assert rc==0 and rec["status"]=="REPLAYED" and rec["bundle_sha256"]==h==canon(info(files(OUT/b)))
def flow(n,b,e,z):
    build(n,b)
    keep(OUT/z,archive(files(OUT/b)))
    for subj,dest in [(b,e),(z,e+"z")]:
        result,rc=fr(n,subj,dest)
        assert rc==0 and result["status"]=="FROZEN"
        assert result["bundle_sha256"]==canon(info(files(OUT/dest)))
        assert files(OUT/b)==files(OUT/(dest+".cold"))
        replay(n,subj,dest,dest+"r")
        assert files(OUT/b)==files(OUT/(dest+"r.cold"))
if __name__=="__main__":flow("ok","b","f","b.zip")
