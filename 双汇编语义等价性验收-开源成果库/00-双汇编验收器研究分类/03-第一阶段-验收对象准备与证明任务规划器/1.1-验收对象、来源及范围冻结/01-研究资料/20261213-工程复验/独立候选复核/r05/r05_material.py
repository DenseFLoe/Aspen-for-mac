"""Repeat the independent 731-file derivation and test the sealed reader on pre-existing controls."""
from r05_pre import *
from r05_case import *
from r05_bind import verify,SCRIPT
root=BASE.parent;R=OUT/"regen"
def check():
    verify()
    base_args=[root/"复验基准02.json",REG,root/"物料树01.json","verify"]
    for label,h in [("wrong","7"*64),("prior",TREE)]:
        out,rc=script("material_audit","material_"+label,[*base_args,h,root/"全程01","regen/"+label])
        assert bool(rc)==(label=="wrong")
    ident=fh(SCRIPT/"material_audit.py")
    previous=old("r04_rebuild.py").decode()
    source=previous[:previous.index('def packet():')]+previous[previous.index("def cross():"):previous.index("def controls():")]
    source=source.replace('r04_','r05_').replace('r05_adapt import signed,REG,TREE,PROV,ZIP,MAN,OLD','r05_pre import signed,REG,TREE,ZIP,MAN,OLD')
    source+=f"\nPROV='{ident}'\n"
    keep(OUT/"r05_derivation.py",source.encode())
    import r05_derivation
    r05_derivation.cross()
    assert old("r04/regen/independent.json")== (R/"independent.json").read_bytes()
    sys.path.insert(0,str(SCRIPT))
    import material_audit
    from foundation import Issue
    current=files(root/"全程01"/"controls")
    entries=js(R/"independent.json")["entries"]["controls"]
    subs={k:current[k] for k in entries["changes"]}
    base=js(root/"物料树01.json")["files"]["controls"]
    assert material_audit.check_bytes("controls",root/"全程01"/"controls",base,subs)==info(current)
    result={}
    for tag in json.loads(old("r04/regen/negative-plan.json")):
        ref="r04/regen/bad/"+tag
        expected={k[len(ref)+1:]:val for k,val in roots.items() if k.startswith(ref+"/")}
        assert expected==info(files(BASE/ref))
        try:material_audit.check_bytes("controls",BASE/ref,base,subs)
        except Issue as ex:result[tag]=dict(rc=ex.rc,reason=ex.code,detail=str(ex.detail),tree=canon(expected))
        else:result[tag]=dict(rc=0)
    verify()
    print(keepjson(R/"controls.json",dict(candidate=ident,old=OLD,script=fh(Path(__file__)),results=result)))
    assert len(result)==12 and all(r["rc"] for r in result.values())
if __name__=="__main__":check()

