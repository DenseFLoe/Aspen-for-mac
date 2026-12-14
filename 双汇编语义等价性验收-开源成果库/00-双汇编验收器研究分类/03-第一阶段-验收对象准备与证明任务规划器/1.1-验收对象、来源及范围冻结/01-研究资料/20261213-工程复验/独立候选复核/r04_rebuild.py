"""Cross-derive regenerated fields from prior evidence, re-reading every physical file in both trees."""
from r04_case import *
from r04_bind import DEV,SCRIPT,verify,REF,MODULE
from r04_adapt import signed,REG,TREE,PROV,ZIP,MAN,OLD
import importlib.util,hashlib
from collections import Counter
root=BASE.parent;live=root/"全程01";R=OUT/"regen"
registry=signed(root/"复验基准02.json",REG)
frozen=signed(root/"物料树01.json",TREE)
GEN={"projects_source":"workloads.py","projects":"library_workload.py","controls":"controls_setup.py","public":"logical_names.py","raw_public":"subjects.py","archives":"archive_fixture.py"}
def packed(content):
    stream=io.BytesIO()
    with zipfile.ZipFile(stream,"w",compression=8) as z:
        for k,v in sorted(content.items()):
            row=zipfile.ZipInfo(k,(2000,1,1,0,0,0));row.compress_type=8;z.writestr(row,v)
    return stream.getvalue()
def inventory(p,skip=False):
    result={}
    for src in p.rglob("*"):
        if src.is_file():
            name=src.relative_to(p).as_posix()
            if skip and name.startswith("pilot01/"):continue
            with src.open("rb") as f:result[name]=dict(size=src.stat().st_size,sha256=hashlib.file_digest(f,"sha256").hexdigest())
    return result
def packet():
    now=verify()
    previous=js(BASE/"r03/base/复评01.json");a=now["add"];b=previous["add"]
    assert len(a)==140 and len(b)==97 and all(a[k]==v for k,v in b.items())
    assert now["prior_implementation"]==previous["prior_implementation"] and len(now["prior_implementation"])==11
    with zipfile.ZipFile(OUT/"base/复评03.zip") as z:
        new={k:z.read(k) for k in z.namelist()};assert len(z.infolist())==len(new)==140
    for k,v in new.items():assert digest(v)==a[k] and v==(MODULE/k).read_bytes()
    for k,v in now["prior_implementation"].items():assert (MODULE/k).read_bytes()==(BASE/"r03/base/prior"/Path(k).name).read_bytes()
    assert packed(new)==(OUT/"base/复评03.zip").read_bytes()
    assert digest((json.dumps(now,ensure_ascii=False,indent=2)+"\n").encode())==MAN
    delta=sorted(set(a)-set(b));assert len(delta)==43
    print(keepjson(R/"packet.json",dict(prior=now["prior_implementation"],inherited=b,add={k:a[k] for k in delta},regenerated=identity(packed(new)))),flush=True)
def cross():
    previous=js(BASE/"r03/base/复验基准01.json")
    assert registry["entries"]==previous["entries"] and all(registry["inputs"][k]==v for k,v in previous["inputs"].items())
    assert set(registry["inputs"])-set(previous["inputs"])=={"upstream05/sources.json"}
    assert all(fh(root/k)==v for k,v in registry["inputs"].items())
    assert frozen["cohorts"]==REG and frozen["generators"]=={k:fh(SCRIPT/f) for k,f in GEN.items()}
    assert set(registry["entries"])==set(frozen["files"])==set(GEN)
    setup=js(live/"setup.json")
    assert setup["pins"]==fh(Path(setup["manifest"]))==fh(BASE/"r03/base/复验基准01.json")
    assert "--adapt" in setup["argv"] and all(setup["code"][p]==frozen["generators"][k] for k,p in GEN.items())
    for j,k in [("cases/cases.json","库03/cases.json"),("screen/events.jsonl","筛02/events.jsonl"),("legacy/events.jsonl","旧式01/events.jsonl")]:
        assert fh(live/j)==registry["inputs"][k]
    settings=js(live/"screen/summary.json")
    assert type(settings["ms"]) is int and settings["ms"]>=0 and type(settings["workers"]) is int and 1<=settings["workers"]<=6 and settings["workers"]==setup["workers"]
    old={k:root/r["folder"] for k,r in registry["entries"].items()}
    new={k:live/k for k in old}
    report={};reused={};expected_index={}
    origin=root/"upstream01/stoke.zip";archive=identity(origin.read_bytes())
    for key in ["projects_source","projects","archives","raw_public","public","controls"]:
        oldtree=inventory(old[key],key=="projects_source")
        assert oldtree==frozen["files"][key]
        newtree=inventory(new[key]);assert set(newtree)==set(oldtree)
        ledger=oldtree.copy()
        def prior(name):return js(old[key]/name)
        def record(name,obj):
            buf=obj if isinstance(obj,bytes) else enc(obj)
            assert (new[key]/name).read_bytes()==buf,(key,name)
            ledger[name]=identity(buf)
            return digest(buf)
        contract=prior("control/contract.json");expected=prior("expected.json");app=prior("approval.json")
        if key=="projects":expected["base"]=reused["projects_source"]
        if key=="archives":
            lin=prior("lineage.json");before=canon(lin)
            lin["parent"]=reused["projects"]
            expected["mapping"]=record("lineage.json",lin)
            assert contract["review"].endswith(before)
            contract["review"]=contract["review"][:-64]+expected["mapping"]
        if key in ("raw_public","public","controls"):
            lin=prior("lineage.json")
            decl=lin["inventory"]["archives"]["01-项目/stoke.zip"]
            assert archive=={k:decl[k] for k in ("sha256","size")} and (PROJECT/decl["location"]).samefile(origin)
            decl["location"]=str(origin)
            assert {k:v for k,v in lin["screen"].items() if k not in ("workers","ms")}=={k:v for k,v in settings.items() if k not in ("workers","ms")}
            lin["screen"]=settings
            sha=record("lineage.json",lin)
            parent="control/origins/adapted.zip"
            with zipfile.ZipFile(old[key]/parent) as z,zipfile.ZipFile(new[key]/parent) as q:
                assert set(z.namelist())==set(q.namelist()) and len(z.namelist())==len(set(z.namelist()))==len(q.namelist())
                material={}
                for name in z.namelist():
                    if name=="lineage.json":
                        assert z.read(name)==(old[key]/name).read_bytes()
                        material[name]=enc(lin)
                    else:material[name]=z.read(name)
                    assert q.read(name)==material[name]
            blob=packed(material);record(parent,blob)
            meta=prior("control/sources.json")
            upstream=meta["upstream"]["adapted.zip"]
            upstream.update(uri="urn:sha256:"+sha,**identity(blob))
            contract["sources_sha256"]=record("control/sources.json",meta)
            if key=="controls":expected["reference"]=reused["raw_public"]["contract_sha256"]
            if key=="public":
                derivation=prior("derivation.json")
                derivation.update(parent=reused["raw_public"],lineage=sha)
                app["derivation"]=record("derivation.json",derivation)
        app["adapter"]=fh(SCRIPT/GEN[key])
        app["contract_sha256"]=record("control/contract.json",contract)
        app["expected"]=record("expected.json",expected)
        record("approval.json",app);reused[key]=app
        assert ledger==newtree
        expected_index[key]=dict(contract=app["contract_sha256"],expected=app["expected"],identity=registry["entries"][key]["identity"])
        report[key]=dict(before=canon(oldtree),after=canon(newtree),files=len(oldtree),size=sum(v["size"] for v in oldtree.values()),
          changes={k:dict(old=v,new=ledger[k]) for k,v in oldtree.items() if ledger[k]!=v},approval=app)
        print(key,len(oldtree),len(report[key]["changes"]),flush=True)
    assert (live/"adapted.json").read_bytes()==enc(expected_index)
    observed=js(R/"prior/summary.json")
    assert observed["scope"]=="regeneration-only" and observed["script"]==PROV
    for key,ans in report.items():
        res=observed["entries"][key];assert res["tree"]==ans["after"] and res["approval"]==canon(ans["approval"])
        assert res["changed"]=={k:r["new"] for k,r in ans["changes"].items()}
    print(keepjson(R/"independent.json",dict(manifest=REG,trees=TREE,used=setup["pins"],lineage=canon(expected_index),entries=report,files=sum(v["files"] for v in report.values()),
      changed=sum(len(v["changes"]) for v in report.values()),bytes=sum(v["size"] for v in report.values()))),flush=True)
def controls():
    verify();script_path=DEV/"重制来源复核.py"
    assert fh(script_path)==PROV
    spec=importlib.util.spec_from_file_location("review_rebuild",script_path)
    module=importlib.util.module_from_spec(spec);spec.loader.exec_module(module)
    report=js(R/"independent.json");folder=live/"archives"
    subnames=report["entries"]["archives"]["changes"].keys()
    base=frozen["files"]["archives"]
    proper={n:(folder/n).read_bytes() for n in subnames}
    assert module.check_bytes("archives",folder,base,proper)==inventory(folder)
    expected={tag:"closed" for tag in ["origin","reviewer","terms","expected","proof","signature","extra","missing","source","timebase","sdk","adapter"]}
    print(keepjson(R/"negative-plan.json",expected))
    # Never copy the rest of a full campaign or replace the original. Test the smallest complete tree (controls).
    base=frozen["files"]["controls"];folder=live/"controls"
    real=files(folder);subs={k:real[k] for k in report["entries"]["controls"]["changes"]}
    assert module.check_bytes("controls",folder,base,subs)==info(real)
    results={}
    for label in expected:
        f=real.copy()
        def setdata(name,fn):
            doc=json.loads(f[name]);fn(doc);f[name]=enc(doc)
        if label=="origin":setdata("control/contract.json",lambda x:next(iter(x["expected"].values())).update(origin="unreviewed replacement"))
        if label=="reviewer":setdata("control/contract.json",lambda x:x.update(reviewer="unreviewed"))
        if label=="terms":setdata("control/contract.json",lambda x:x["terms"].append("Different approval."))
        if label=="expected":setdata("expected.json",lambda x:x.update(reference="1"*64))
        if label=="proof":setdata("lineage.json",lambda x:x["inventory"].update(test=True))
        if label=="signature":setdata("approval.json",lambda x:x.update(contract_sha256="2"*64))
        if label=="extra":f["pilot01/new"]=b"extra"
        if label=="missing":del f["lineage.json"]
        if label=="source":setdata("control/sources.json",lambda x:x["upstream"]["adapted.zip"].update(revision="incorrect"))
        if label=="timebase":setdata("lineage.json",lambda x:x["screen"].update(ms=-1))
        if label=="sdk":f["control/sdk.json"]+=b" "
        if label=="adapter":setdata("approval.json",lambda x:x.update(adapter="4"*64))
        dest=R/"bad"/label;emit(dest,f)
        try:module.check_bytes("controls",dest,base,subs)
        except module.cohort.require.__globals__["Issue"] as issue:
            results[label]=dict(code=issue.code,rc=issue.rc,detail=str(issue.detail)[:500],tree=canon(info(f)))
        else:raise AssertionError(label)
    verify()
    print(keepjson(R/"negatives.json",dict(script=PROV,entry="check_bytes",variants=results)))
if __name__=="__main__":packet();cross();controls()
