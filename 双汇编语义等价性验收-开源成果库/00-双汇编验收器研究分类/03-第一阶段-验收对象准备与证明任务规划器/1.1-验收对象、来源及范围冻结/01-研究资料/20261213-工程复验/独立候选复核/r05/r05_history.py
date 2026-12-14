"""Reopen the original bad and good v2.4 packages byte for byte. Preserve each channel independently."""
from r05_ports import *
from r05_pre import old,roots
def sealed(path):
    names=[k for k in roots if k.startswith(path+"/")]
    for f in names:old(f)
    assert {p.relative_to(BASE).as_posix() for p in (BASE/path).rglob("*") if p.is_file()}==set(names)
    return len(names)
def get(tag):
    bundle="r04/f"+tag
    probe="r04/probe_"+tag
    a=sealed(bundle);b=sealed(probe)
    h=canon(info(files(BASE/bundle)))
    assert h==json.loads(old("r04/log/freeze_f"+tag+".out"))["bundle_sha256"]
    assert tag!="p" or h=="7c53385b13a0c97841ec3a3a9024b3d728ce559709abbcf809678ac9625f4584"
    result=dict(old=h,files=a,probe_files=b,ports={})
    for port in ROUTES:
        obj="r04/log/read_f"+tag+"_"+port+".out"
        raw=old(obj);view=json.loads(raw)
        assert view["consumer"]==port and view["bundle_sha256"]==h
        pfx="previous_"+tag+"_"+port
        q,rc,_=readcheck(str(BASE/bundle),port,h,"previous_read_"+tag)
        d={"read_rc":rc,"row":{k:v for k,v in q.items() if k!="outputs"},"response":identity(raw)}
        for mode,anchor in (("current",h),("wrong","3"*64)):
            label=pfx+"_"+mode
            output,code=script("intake",label,[BASE/bundle,anchor,port,BASE/obj])
            err=(OUT/"log"/(label+".err")).read_text(encoding="utf8")
            d[mode]=dict(rc=code,receipt=json.loads(output) if output else None,error=err.splitlines()[-1:] if err else [])
        result["ports"][port]=d
        keepjson(OUT/"previous"/(pfx+".json"),d)
    label="previous_probe_"+tag
    result["secondary_rc"]=script("ports",label,[BASE/probe,"previous/"+tag])[1]
    result["secondary_error"]=(OUT/"log"/(label+".err")).read_text(encoding="utf8").splitlines()[-4:]
    assert sealed(bundle)==a and sealed(probe)==b
    print(keepjson(OUT/("previous-"+tag+".json"),result))
if __name__=="__main__":
    get("p")
    r,rc=pin("partial");print(r,rc)
    get("x")

