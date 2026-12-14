"""1.1 engineering profile. A job can freeze inputs, never certify program equivalence."""
from __future__ import annotations
import argparse, json, os, shutil, sys
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor
from foundation import (MEMBERS, TREE_MAX, HERE, META, SDK, TOOLS, V1, Issue, canonical, checked_path, compare,
   create_dir, descriptor, emit, equal, exact, file_sha, fingerprint, first_diff, hashes, load, old,
   put, read, require, same_set, scan, separate, sha, unzip)
from authority import ingest
from image_layout import identify
import compiler, sdk, libraries

CORE=("foundation.py","image_layout.py","authority.py","sdk.py","compiler.py","libraries.py","freeze.py")
BASE=("integrity.py","toolchain.py","formats.py","policy.py")
ROUTES={"1.2":["programs.json","scope.json"],"1.6":["scope.json"],
        "2.8":["programs.json","scope.json"],"4.4":["programs.json","scope.json"]}

def code():
    return {f"{HERE.name}/{n}":file_sha(HERE/n) for n in CORE}|{f"v1/{n}":file_sha(V1/n) for n in BASE}

def profiles(a):
    return {v["arch"] for v in a.contract["expected"].values()}

def runtime(a):
    arches=profiles(a)
    require(arches<=a.sdk["sdk"].keys(),"SDK_ARCH",str(arches),2)
    current=sdk.measure(arches)
    expected={**a.sdk,"sdk":{n:a.sdk["sdk"][n] for n in sorted(arches)}}
    require(hashes(expected)==hashes(current),"TOOLCHAIN_CHANGED","SDK and runtime",2)

def lock_content(a,plan):
    return dict(schema="lock.2",control=a.tree,contract_sha256=a.tree["contract.json"]["sha256"],
                control_sha256=hashes(a.tree),implementation=code(),jobs=plan)

def pinned(control,lock,anchor):
    require(file_sha(checked_path(lock))==fingerprint(anchor),"LOCK_HASH",lock)
    obj=load(lock)
    a=ingest(control,obj["contract_sha256"])
    plan=compiler.schedule(a)
    require(sha(canonical(lock_content(a,plan)))==anchor,"LOCK_CONTENT","control, code or approved recipe changed")
    return a,plan

def stable(a,lock,anchor,plan):
    compare(scan(a.root),a.tree,"CONTROL_CHANGED")
    require(file_sha(lock)==anchor==sha(canonical(lock_content(a,plan))),"LOCK_CHANGED","lock")
    runtime(a)

def pin(control,approval,out):
    separate(control,out,*SDK.values(),TOOLS)
    a=ingest(control,approval)
    plan=compiler.schedule(a)
    runtime(a)
    payload=canonical(lock_content(a,plan))
    require(len(payload)<=META,"LOCK_LIMIT",len(payload),2)
    compare(scan(a.root),a.tree,"CONTROL_CHANGED")
    root=create_dir(out)
    old.write_new(root/"lock.json",payload)
    return dict(status="PINNED",contract_sha256=approval,lock_sha256=sha(payload),
                objects=len(plan),steps=sum(map(len,plan.values())))

def delivered(path):
    if path.is_dir():
        tree=scan(path)
        return tree,dict(kind="directory",tree_sha256=hashes(tree)),None
    b=read(path)
    payload=unzip(b)
    tree={k:descriptor(v) for k,v in payload.items()}
    return tree,dict(kind="zip",outer=descriptor(b),tree_sha256=hashes(tree)),(b,payload)

def measure(delivery):
    tree,info,_=delivered(delivery)
    return dict(status="MEASURED",delivery_sha256=hashes(info),identity=info,files=len(tree))

def build(control,lock,anchor,out,workers):
    separate(control,lock,out,*SDK.values(),TOOLS)
    a,plan=pinned(control,lock,anchor)
    runtime(a)
    compiler.build(a,anchor,out,plan,workers)
    tree=scan(out)
    compiler.check(a,anchor,out,tree,plan)
    stable(a,lock,anchor,plan)
    info=dict(kind="directory",tree_sha256=hashes(tree))
    return dict(status="BUILT",delivery_sha256=hashes(info),lock_sha256=anchor,files=len(tree))

def original_names(k,t):
    return "a/"+k+"/original."+t["kind"],"a/"+k+"/program.asm"

def assemble_originals(root,a,workers):
    def listing(key):
        t=a.contract["expected"][key]
        binary,asm=original_names(key,t)
        put(root/binary,a.original[key])
        op=compiler.listing(binary,asm)
        require(not compiler.invoke(op,t["arch"],root),"A_DIAGNOSTIC",key,2)
    with ThreadPoolExecutor(max_workers=workers) as pool:
        list(pool.map(listing,sorted(a.original)))

def subset(tree,prefix):
    return {k[len(prefix):]:v for k,v in tree.items() if k.startswith(prefix)}

def outputs(root,tree,a,anchor,identity):
    scope=dict(schema="scope.2",contract=a.contract,contract_sha256=a.tree["contract.json"]["sha256"],
               lock_sha256=anchor,delivery_sha256=hashes(identity),coverage="whole-file",objects={})
    scope.update(libraries=a.libraries,data_only=a.data_only,built_libraries={})
    scope["source_usage"]=compiler.roles(a,load(root/"payload/receipt.json")["jobs"])
    payload=subset(tree,"payload/")
    for steps in compiler.schedule(a).values():
        for op in steps:
            if op["tool"]=="ar":
                name=op["outputs"][0]
                raw=read(root/"payload"/name)
                equal(descriptor(raw),payload[name],"LIBRARY_COPY",name)
                scope["built_libraries"]["payload/"+name]=libraries.verify_build(raw,op["inputs"],payload)
    programs=dict(schema="programs.2",lock_sha256=anchor,delivery=identity,
                  sources="control/sources.json",sdk="control/sdk.json",receipt="payload/receipt.json",
                  jobs="lock.json",objects={})
    expected=set()
    for key,t in sorted(a.contract["expected"].items()):
        orig,listing=original_names(key,t)
        expected.update([orig,listing])
        actual="payload/b/"+key+"/"+a.jobs[key]["output"]
        blist="payload/b/"+key+"/program.asm"
        require(orig in tree and listing in tree and tree[listing]["size"]>0,"A_FILES",key)
        require(tree[orig]==descriptor(a.original[key]),"A_COPY",key)
        b=read(root/actual)
        equal(descriptor(b),tree[actual],"B_COPY",key)
        layout=identify(b,t["arch"],t["kind"])
        scope["objects"][key]=dict(A=a.layouts[key],B=layout)
        def side(n,asm):
            return dict(path=n,listing=asm,identity=tree[n],listing_identity=tree[asm])
        programs["objects"][key]=dict(A=side(orig,listing),B=side(actual,blist),
             A_listing_command=compiler.listing(orig,listing),A_tool_sha256=a.sdk["llvm"]["llvm-objdump"],
             origin=t["origin"],route=t["route"],recipe_sha256=t["recipe_sha256"],
             first_difference=first_diff(root/orig,root/actual))
    same_set([k for k in tree if k.startswith("a/")],expected,"A_FILES")
    return {"programs.json":programs,"scope.json":scope}

def info_from_tree(root,tree):
    info=dict(kind="directory",tree_sha256=hashes(subset(tree,"payload/")))
    if "delivery.zip" in tree:
        raw=read(root/"delivery.zip")
        files=unzip(raw)
        compare({k:descriptor(b) for k,b in files.items()},subset(tree,"payload/"),"ZIP_BINDING")
        info.update(kind="zip",outer=descriptor(raw))
    return info

def check_material(root,tree,head):
    require({"programs.json","scope.json","lock.json","control/contract.json","payload/receipt.json"}<=tree.keys(),
            "MATERIAL","P1")
    top={k.split("/")[0] for k in tree}
    same_set(top,{"control","payload","a","programs.json","scope.json","lock.json"}|
             ({"delivery.zip"} if "delivery.zip" in tree else set()),"BUNDLE_ROOT")
    require(tree["lock.json"]["sha256"]==head["lock_sha256"],"LOCK_BINDING","lock.json")
    a,plan=pinned(root/"control",root/"lock.json",head["lock_sha256"])
    compare(subset(tree,"control/"),a.tree,"CONTROL_BINDING")
    require(head["contract_sha256"]==a.tree["contract.json"]["sha256"],"CONTRACT_BINDING","contract")
    identity=info_from_tree(root,tree)
    require(hashes(identity)==head["delivery_sha256"],"DELIVERY_BINDING","delivery")
    compiler.check(a,head["lock_sha256"],root/"payload",subset(tree,"payload/"),plan)
    views=outputs(root,tree,a,head["lock_sha256"],identity)
    for name,obj in views.items():
        raw=canonical(obj)
        require(len(raw)<=META,"VIEW_LIMIT",name,2)
        equal(descriptor(raw),tree[name],"VIEW_BINDING",name)
    return views

def marker(anchor,contract,pin_value,tree):
    return dict(schema="handoff.2",status="FROZEN",semantic_verdict=None,lock_sha256=anchor,
                contract_sha256=contract,delivery_sha256=pin_value,routes=ROUTES,materials=tree)

def opened(bundle,digest):
    require(fingerprint(digest)==digest,"HASH","bundle")
    tree=scan(bundle)
    require("handoff.json" in tree and hashes(tree)==digest,"BUNDLE_HASH",bundle)
    head=load(bundle/"handoff.json")
    body={k:v for k,v in tree.items() if k!="handoff.json"}
    actual=marker(head["lock_sha256"],head["contract_sha256"],head["delivery_sha256"],body)
    equal(head,actual,"HANDOFF","manifest")
    views=check_material(bundle,body,head)
    compare(scan(bundle),tree,"BUNDLE_CHANGED")
    return head,views,tree

def read_port(bundle,digest,consumer):
    require(consumer in ROUTES,"CONSUMER",consumer)
    head,views,_=opened(bundle,digest)
    return dict(status="READ",consumer=consumer,bundle_sha256=digest,lock_sha256=head["lock_sha256"],
                outputs={k:views[k] for k in ROUTES[consumer]},semantic_verdict=None)

def _copy(directory,target,tree):
    for k in sorted(tree):
        dest=target/k
        dest.parent.mkdir(parents=True,exist_ok=True)
        with (directory/k).open("rb") as f,dest.open("xb") as g:
            shutil.copyfileobj(f,g,length=1024*1024)
    compare(scan(target),tree,"COPY")

def _freeze(control,lock,anchor,delivery,pin_value,out,workers,prior=None):
    a,plan=pinned(control,lock,anchor)
    tree,info,outer=delivered(delivery)
    require(hashes(info)==fingerprint(pin_value),"DELIVERY_HASH","unexpected delivery")
    root=create_dir(out)
    if outer:
        put(root/"delivery.zip",outer[0])
        # ZIP data is first checked as data, never executed. Use the predeclared expected
        # output names before materializing; no submitted names can choose arbitrary paths.
        require("receipt.json" in outer[1],"NO_RECEIPT","receipt.json")
        same_set(outer[1],compiler.expected_files(a,plan)|{"receipt.json"},"DELIVERY_SET")
        for k,b in outer[1].items():
            put(root/"payload"/k,b)
    else:
        _copy(delivery,root/"payload",tree)
    payload=root/"payload"
    compare(scan(payload),tree,"DELIVERY_CHANGED")
    compiler.check(a,anchor,payload,tree,plan)
    runtime(a)
    # The cold workspace is a sibling, retained separately even if comparison fails.
    cold=out.with_name(out.name+".cold")
    compiler.build(a,anchor,cold,plan,workers)
    compare(scan(cold),tree,"COLD_REBUILD",cold,payload)
    _copy(control,root/"control",a.tree)
    put(root/"lock.json",read(lock,META))
    assemble_originals(root,a,workers)
    initial=scan(root)
    views=outputs(root,initial,a,anchor,info)
    for k,v in views.items():
        emit(root/k,v)
    material=scan(root)
    contract=a.tree["contract.json"]["sha256"]
    head=marker(anchor,contract,pin_value,material)
    raw=canonical(head)
    require(len(raw)<=META,"HANDOFF_LIMIT",len(raw),2)
    complete=material|{"handoff.json":descriptor(raw)}
    require(len(complete)<=MEMBERS and sum(x["size"] for x in complete.values())<=TREE_MAX,
            "HANDOFF_CAPACITY","cannot reopen",2)
    check_material(root,material,head)
    digest=hashes(complete)
    if prior:
        previous,old_digest,oldtree=prior
        compare(complete,oldtree,"REPLAY")
        require(digest==old_digest and hashes(scan(previous))==old_digest,"REPLAY","original bundle changed")
    final,updated,_=delivered(delivery)
    equal(updated,info,"DELIVERY_CHANGED","identity")
    compare(final,tree,"DELIVERY_CHANGED")
    stable(a,lock,anchor,plan)
    compare(scan(cold),tree,"COLD_CHANGED")
    compare(scan(root),material,"BUNDLE_CHANGED")
    # Absolutely last write. Consumers require an externally retained digest, never a marker alone.
    old.write_new(root/"handoff.json",raw)
    return dict(status="REPLAYED" if prior else "FROZEN",contract_sha256=contract,lock_sha256=anchor,
                delivery_sha256=pin_value,bundle_sha256=digest,files=len(complete),
                bytes=sum(x["size"] for x in complete.values()),objects=len(a.jobs),semantic_verdict=None)

def freeze(control,lock,anchor,delivery,pin_value,out,workers):
    separate(control,lock,delivery,out,out.with_name(out.name+".cold"),*SDK.values(),TOOLS)
    return _freeze(control,lock,anchor,delivery,pin_value,out,workers)

def replay(control,lock,anchor,delivery,pin_value,out,workers,bundle,digest):
    separate(control,lock,delivery,out,out.with_name(out.name+".cold"),bundle,*SDK.values(),TOOLS)
    head,_,tree=opened(bundle,digest)
    require(head["lock_sha256"]==anchor and head["delivery_sha256"]==pin_value,
            "REPLAY_INPUTS","wrong archived identities")
    return _freeze(control,lock,anchor,delivery,pin_value,out,workers,(bundle,digest,tree))

def cli(argv=None):
    p=argparse.ArgumentParser(description=__doc__,allow_abbrev=False)
    subs=p.add_subparsers(dest="command",required=True)
    for name in ("pin","build","measure","freeze","read","replay"):
        sub=subs.add_parser(name,allow_abbrev=False)
        if name in ("pin","build","freeze","replay"):
            sub.add_argument("--control",required=True,type=old.absolute)
            sub.add_argument("--out",required=True,type=old.absolute)
        if name=="pin":
            sub.add_argument("--contract-sha256",dest="approval",required=True)
        if name in ("build","freeze","replay"):
            sub.add_argument("--lock",type=old.absolute,required=True)
            sub.add_argument("--lock-sha256",dest="anchor",required=True)
            sub.add_argument("--workers",type=int,choices=range(1,7),default=4)
        if name in ("freeze","replay","measure"):
            sub.add_argument("--delivery",type=old.absolute,required=True)
        if name in ("freeze","replay"):
            sub.add_argument("--delivery-sha256",dest="pin_value",required=True)
        if name in ("read","replay"):
            sub.add_argument("--bundle",type=old.absolute,required=True)
            sub.add_argument("--bundle-sha256",dest="digest",required=True)
        if name=="read":
            sub.add_argument("--consumer",choices=ROUTES,required=True)
    return vars(p.parse_args(argv))

def main(argv=None):
    args=cli(argv)
    try:
        action=dict(pin=pin,build=build,freeze=freeze,read=read_port,replay=replay,measure=measure)[args.pop("command")]
        result=action(**args)
        rc=0
    except Issue as e:
        rc=e.rc
        result=dict(status="REJECTED" if rc==1 else "UNRESOLVED",reason=e.code,detail=e.detail,
                    evidence=e.evidence,semantic_verdict=None)
    except Exception as e:
        rc=2
        result=dict(status="UNRESOLVED",reason=type(e).__name__,detail=str(e)[:1000],semantic_verdict=None)
    sys.stdout.buffer.write(canonical(result))
    return rc

if __name__=="__main__":
    sys.exit(main())
