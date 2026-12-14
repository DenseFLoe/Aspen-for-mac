"""Continue a ZIP study after measure. Require independently retained pins. Never reuse a partial freeze."""
import argparse,sys
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/"v2.5"))
from foundation import (HERE,canonical,create_dir,descriptor,equal,require,hashes,load,read,emit,put,file_sha,scan,compare,sha,META)
import batch,freeze

STEPS={"01-pin":"PINNED","02-build":"BUILT","03-measure":"MEASURED"}
def prefix_hash(src):
    names=["setup.json"]+["calls/"+name+s for name in STEPS for s in (".call.json",".json")]
    return hashes({name:file_sha(src/name) for name in names})

def work(src,dataset,out,contract,lock_pin,zip_pin,prefix):
    require(prefix_hash(src)==prefix,"PREFIX","external journal")
    initial=load(src/"setup.json")
    approved=load(dataset/"approval.json")
    require(initial["format"]=="zip" and initial["approval"]==approved and
            approved["contract_sha256"]==contract and approved["expected"]==file_sha(dataset/"expected.json"),
            "PRIOR","approval")
    equal(initial["core"],freeze.code(),"PRIOR","runtime")
    require(file_sha(src/"lock/lock.json")==lock_pin and file_sha(src/"d.zip")==zip_pin,"PRIOR","anchors")
    control=dataset/"control"
    equal(initial["all_code"],batch.snapshot(out),"PRIOR","snapshot")
    require(file_sha(out/"code.zip")==file_sha(src/"code.zip"),"PRIOR","code bytes")
    plan=freeze.pinned(control,src/"lock/lock.json",lock_pin)[1]
    require(set(plan)==set(load(dataset/"expected.json")["objects"]),"PRIOR","object set")
    log=batch.Ledger(out)
    equal(initial["expected"],[*STEPS.values(),"FROZEN",*(["READ"]*len(freeze.ROUTES)),"REPLAYED"],"PREFIX","sequence")
    require(initial["dataset"]==str(dataset) and initial["schema"]=="study.2"
            and type(initial["workers"]) is int and 1<=initial["workers"]<=6,"PREFIX","dataset or workers")
    start=[sys.executable,"-B","-X","utf8",str(HERE/"freeze.py")]
    commands={
        "01-pin":[*start,"pin","--control",str(control),"--contract-sha256",contract,"--out",str(src/"lock")],
        "02-build":[*start,"build","--control",str(control),"--lock",str(src/"lock/lock.json"),
                    "--lock-sha256",lock_pin,"--workers",str(initial["workers"]),"--out",str(src/"d")],
        "03-measure":[*start,"measure","--delivery",str(src/"d.zip")]}
    for tag,status in STEPS.items():
        raw=read(src/"calls"/(tag+".json"))
        rec=load(src/"calls"/(tag+".call.json"))
        val=load(src/"calls"/(tag+".json"))
        require(raw==canonical(val) and type(rec["rc"]) is int and rec["stderr"]==descriptor(b"")
                and rec["argv"]==commands[tag],"PREFIX","command or log "+tag)
        require(rec["tag"]==tag and rec["expected"]==val["status"]==status and rec["rc"]==0 and
                descriptor(raw)==rec["stdout"],"PREFIX",tag)
        put(out/"calls"/(tag+".json"),raw)
        emit(out/"calls"/(tag+".call.json"),rec)
        log.rows.append(dict(rec,status=status))
    old=src/"calls"
    pin=load(old/"01-pin.json")
    build=load(old/"02-build.json")
    measured=load(old/"03-measure.json")
    require(pin["contract_sha256"]==contract and lock_pin==build["lock_sha256"]==pin["lock_sha256"] and
            len(plan)==pin["objects"] and sum(map(len,plan.values()))==pin["steps"],"PREFIX","locks")
    equal(freeze.measure(src/"d.zip"),measured,"PREFIX","ZIP")
    directory=freeze.measure(src/"d")
    require(directory["delivery_sha256"]==build["delivery_sha256"] and build["files"]==measured["files"] and
            directory["identity"]["tree_sha256"]==measured["identity"]["tree_sha256"],"PREFIX","directory")
    freeze._copy(src/"d",out/"d",scan(src/"d"))
    put(out/"d.zip",read(src/"d.zip"))
    setup=dict(initial,resumed=batch.now(),prior=str(src),dataset=str(dataset),resume_workers=1,
               prior_journal=prefix,prior_setup=file_sha(src/"setup.json"),continuation=file_sha(Path(__file__)))
    emit(out/"setup.json",setup)
    opts=dict(control=control,lock=src/"lock/lock.json",lock_sha256=lock_pin,delivery=src/"d.zip",
              delivery_sha256=measured["delivery_sha256"],workers=1)
    print("verified prior pin, build, ZIP and scope",flush=True)
    f=log.call("04-freeze","freeze","FROZEN",**opts,out=out/"f")
    seal=dict(bundle=out/"f",bundle_sha256=f["bundle_sha256"])
    for port,names in freeze.ROUTES.items():
        res=log.call("05-read-"+port,"read","READ",**seal,consumer=port)
        require(set(res["outputs"])==set(names),"PORT",port)
        for name,value in res["outputs"].items():
            require(hashes(value)==file_sha(out/"f"/name),"WIRE",name)
    replay=log.call("06-replay","replay","REPLAYED",**opts,**seal,out=out/"r")
    tree=scan(out/"f")
    compare(scan(out/"r"),tree,"REPLAY")
    require(hashes(tree)==f["bundle_sha256"]==replay["bundle_sha256"],"SEAL","handoff")
    original=scan(src/"d")
    for step in ("f.cold","r.cold"):
        compare(scan(out/step),original,"COLD")
    require(prefix_hash(src)==prefix and hashes(original)==measured["identity"]["tree_sha256"] and file_sha(src/"d.zip")==zip_pin
            and file_sha(dataset/"expected.json")==approved["expected"] and freeze.code()==setup["core"],
            "END","changed material")
    observed=batch.summarize(out/"f")
    require(set(plan)=={x["id"] for x in observed["items"]},"COVERAGE","object set")
    emit(out/"summary.json",dict(setup=setup,calls=log.rows,freeze=f,replay=replay,observed=observed,end=batch.now()))
    print("verified",f,flush=True)

if __name__=="__main__":
    p=argparse.ArgumentParser()
    for name in ("source","dataset","out"):p.add_argument(name,type=Path)
    for name in ("contract","lock_pin","zip_pin","prefix"):p.add_argument(name)
    a=p.parse_args()
    out=create_dir(a.out.absolute())
    try:
        work(a.source.absolute(),a.dataset.absolute(),out,a.contract,a.lock_pin,a.zip_pin,a.prefix)
    except Exception as e:
        emit(out/"failure.json",dict(error=type(e).__name__,at=batch.now(),detail=str(e)[:2000]))
        raise

