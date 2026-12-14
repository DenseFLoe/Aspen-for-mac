"""Test-only controls marked synthetic. No original acceptance authority is substituted."""
from r05_kept import *
def replace_tags(x,remap):
    if type(x) is dict:return {k:replace_tags(v,remap) for k,v in x.items()}
    if type(x) is list:return [replace_tags(k,remap) for k in x]
    if type(x) is str:return remap.get(x,x)
    return x
def compare(tag):
    where=OUT/"probe_h"
    real=files(where/"f")
    assert real==files(OUT/"fh")==files(where/"r")
    approved=js(where/"setup.json")["approval"]
    c0=canon(info(real))
    call=files(where/"calls")
    assert c0==json.loads(call["04-freeze.json"])["bundle_sha256"]
    new=real.copy()
    scope=json.loads(new["scope.json"])
    view=scope["data_only"][0];layout=view["layout"];sec=layout["sections"][0]
    assert sec["name"]==".debug$S" and sec["name_reference"] is None
    patchmap={};synthetic="run-"+tag
    before=sec.copy()
    cc=json.loads(real["control/contract.json"])
    if tag=="metadata":
        sec["name"]="not-the-real-name"
        sec["name_reference"]=dict(table=1912,index=4,file_offset=1916,bytes=17,in_image=False)
    elif tag=="pointer":
        outer,item=view["route"];f="control/A/"+outer["path"];raw=new[f]
        off=int(item["path"][1:],16)+60;part=raw[off:off+item["size"]]
        assert digest(part)==item["sha256"]
        changed=patch(part,20,b"/4"+bytes(6))
        assert changed==(H/"material/x86-storage-str0-section-4.dat").read_bytes()
        new[f]=patch(raw,off,changed)
        patchmap[digest(part)]=digest(changed);patchmap[digest(raw)]=digest(new[f])
        view["layout"]=relabel(changed,layout)
        sec=view["layout"]["sections"][0]
        cc=replace_tags(cc,patchmap)
        new["control/contract.json"]=enc(cc)
        patchmap[approved["contract_sha256"]]=canon(cc)
        locked=replace_tags(json.loads(real["lock.json"]),patchmap)
        locked["control_sha256"]=canon(locked["control"])
        new["lock.json"]=enc(locked)
        patchmap[digest(real["lock.json"])]=canon(locked)
        old_receipt=json.loads(real["payload/receipt.json"])
        new["payload/receipt.json"]=enc(replace_tags(old_receipt,patchmap))
        pr=replace_tags(json.loads(real["programs.json"]),patchmap)
        delivered={k[8:]:b for k,b in new.items() if k.startswith("payload/")}
        patchmap[canon(pr["delivery"])]=canon({**pr["delivery"],"tree_sha256":canon(info(delivered))})
        pr["delivery"]["tree_sha256"]=canon(info(delivered))
        new["programs.json"]=enc(pr)
        assert json.loads(new["lock.json"])["control"]==info({k[8:]:v for k,v in new.items() if k.startswith("control/")})
    else:raise ValueError(tag)
    new["scope.json"]=enc(replace_tags(scope,patchmap))
    head=replace_tags(json.loads(new.pop("handoff.json")),patchmap)
    head["materials"]=info(new);new["handoff.json"]=enc(head)
    h=canon(info(new));assert c0!=h
    run=OUT/synthetic
    keepjson(H/(tag+"-plan.json"),dict(expected="Production read rejects and secondary should independently flag a storage section/name contradiction",controls="Synthetic study copies, no authorization change for metadata control. Purpose is independent checking only.",true_anchor=c0,synthetic_anchor=h,changes=patchmap,before=before,after=sec))
    for folder in ["f","r"]:emit(run/folder,new)
    for folder in ["d","r.cold","f.cold"]:emit(run/folder,{k[8:]:v for k,v in new.items() if k.startswith("payload/")})
    authority=replace_tags(approved,patchmap)
    assert authority["contract_sha256"]==canon(cc)
    keep(run/"setup.json",enc(dict(approval=authority)))
    patchmap[c0]=h
    for k,b in call.items():
        rec=replace_tags(json.loads(b),patchmap)
        if k.startswith("05-read-"):
            for name in rec["outputs"]:rec["outputs"][name]=json.loads(new[name])
        keep(run/"calls"/k,enc(rec))
    observed={}
    for port in ROUTES:
        q,rc,_=readcheck(synthetic+"/f",port,h,"badmeta_"+tag)
        assert rc!=0
        r,rc2=script("intake","receive_t_"+tag+"_"+port,[synthetic+"/f",c0,port,synthetic+"/calls/05-read-"+port+".json"])
        assert rc2!=0
        observed[port]=dict(under_resigned_digest=q,rc=rc,intake_real_digest=rc2)
    label="secondary_"+tag
    out,rc=script("ports",label,[synthetic,"out-"+tag])
    err=(OUT/"log"/(label+".err")).read_text(encoding="utf8").splitlines()[-3:]
    print(keepjson(H/(tag+"-observed.json"),dict(original=c0,resigned=h,production=observed,secondary_rc=rc,secondary=out.decode("utf8"),error=err)))
def attachments():
    original=files(OUT/"fh")
    actual=canon(info(original))
    responses={}
    for tag in ["missing","position","member","extent"]:
        files2=original.copy()
        scope=json.loads(files2["scope.json"])
        empty,=[x for x in scope["libraries"] if x["route"][0]["path"]=="eight.a"]
        if tag=="missing":del files2["control/A/eight.a"]
        if tag=="position":empty["route"][0]["path"]="x86/eight.a"
        if tag=="member":empty["members"].append(scope["libraries"][-1]["members"][-1])
        if tag=="extent":empty["expanded"]=True
        files2["scope.json"]=enc(scope)
        head=json.loads(files2.pop("handoff.json"));head["materials"]=info(files2)
        files2["handoff.json"]=enc(head)
        h=canon(info(files2));assert actual!=h
        folder="invalid-empty/"+tag
        emit(OUT/folder,files2);responses[tag]={}
        for port in ROUTES:
            msg,rc,_=readcheck(folder,port,h,"attachment_"+tag)
            assert rc!=0
            rec=js(OUT/"log"/("read_fh_"+port+".out"))
            if tag=="missing":rec["bundle_sha256"]=h
            else:rec["outputs"]["scope.json"]=scope
            path="altered-wire/"+tag+"_"+port+".json";keep(OUT/path,enc(rec))
            out,code=script("intake","attachment_wire_"+tag+"_"+port,["fh",actual,port,path])
            assert code!=0
            responses[tag][port]=dict(anchor=h,result=msg,rc=rc,intake_rc=code)
    print(keepjson(H/"attachment-negative.json",responses))
if __name__=="__main__":
    for name in sys.argv[1:]:
        if name=="empty":attachments()
        else:compare(name)

