"""Separate every prior reason, suppressing shared early-failure causes. Add independent empty controls."""
from r05_held import *
from r05_pre import roots
arm={"1.2","1.6","2.8","4.4"}
MGC=b"!<arch>\n"
def authorized(tag):
    c=Set(tag)
    src=b"int independent_reconstruction(void){return 77;}\n"
    c.source("rev.zip",outer([("unit.c",src)]),"local:reviewer/negative","1",{"unit.c":"unit.c"})
    c.prepared("case64","cj-x64-plain",job("unit.c"))
    return c
def prior_cases():
    x=json.loads(old("r04/variants/expectations.json"))
    y=json.loads(old("r04/variants/order-plan.json"))
    for k,v in x.items():yield k,v["material"],v["arch"],v["entry"],v["storage"],v["expected"]=="OK"
    for k,v in y.items():yield k,v["data"],k[:3],"library",False,False
def raw_tables(b):
    h=8;rows=[];phys=[];i=0
    while h<len(b):
        n=int(b[h+48:h+58]);tag=b[h:h+16].rstrip().decode()
        data=b[h+60:h+60+n]
        if tag in ("/","/SYM64/"):rows.append((i,tag,data))
        elif tag!="//":phys.append(h)
        h+=60+n+n%2;i+=1
    assert h==len(b)
    return rows,phys
def relabel(raw,core):
    item=json.loads(enc(core))
    item.update(identity(raw))
    for record in item["ranges"]:record["sha256"]=digest(raw[record["start"]:record["end"]])
    for i,s in enumerate(item["sections"]):s["name_hex"]=raw[20+40*i:28+40*i].hex()
    return item
def reopen():
    image,libraries,ports,Issue=invoke()
    ans={};case_names=[];side={}
    for k,m,arch,entry,storage,expected in prior_cases():
        raw=old(m["path"])
        assert m["sha256"]==digest(raw)
        row=dict(material=m,expected=expected)
        try:
            if entry=="object":v=image.identify(raw,arch,"obj",allow_storage=storage)
            else:v=libraries.index(raw)
            row.update(rc=0,status="OK",layout=canon(v))
        except Issue as ex:row.update(rc=ex.rc,status=ex.code,detail=str(ex.detail))
        ans[k]=row
        if entry=="library":
            try:ports.check_linkers(*raw_tables(raw))
            except Exception as e:side[k]=dict(accepted=False,why=str(e))
            else:side[k]=dict(accepted=True)
        if k.endswith(("_four_symbolref","_four_auxiliary","_nonempty_bad_offset","_pair_permutation","_first_order","_mispaired")):
            case_names.append(k)
    assert len(case_names)==18
    for d in json.loads(old("r04/fp/scope.json"))["data_only"]:
        a,b=d["route"];source=old("r04/fp/control/A/"+a["path"])
        start=int(b["path"][1:],16)+60
        piece=source[start:start+b["size"]]
        assert identity(piece)=={k:b[k] for k in ("sha256","size")}
        name,=[key for key in case_names if ans[key]["material"]["sha256"]==digest(piece)]
        try:ports.verify_span(piece,d["layout"])
        except Exception as e:side[name]=dict(accepted=False,why=str(e))
        else:side[name]=dict(accepted=True)
    wrong=[k for k,v in ans.items() if bool(not v["rc"])!=v["expected"]]
    diff=[k for k,v in side.items() if v["accepted"]!=ans[k]["expected"]]
    print("reopen",len(ans),len(side),wrong,diff,flush=True)
    print(keepjson(H/"prior.json",dict(invoked=fh(Path(__file__)),production=ans,secondary=side,disagreements=wrong,independent_differences=diff)))
    verify()
    return {k:ans[k] for k in case_names}
def empty():
    data={"expanded":MGC,"intended_code":MGC,"unassigned":MGC,"truncated":MGC[:-1],"extra":MGC+b"x","emptyindex":MGC+hdr("/",bytes(4)),
        "lone_names":MGC+hdr("//",b"long-file-name.obj/\n"),"incomplete":MGC+b"/"*59,"thin":b"!<thin>\n","zero":b""}
    return data
def pins():
    variants=reopen()
    names={}
    for k,v in variants.items():
        src=old(v["material"]["path"])
        as_storage="_libnethost_" in k
        if as_storage:src=pack([("storage.obj",src)])
        names[k]=[src,"storage" if as_storage else "aux"]
    for k,b in empty().items():names[k]=[b,k]
    cases={};results={}
    for i,(k,(b,mode)) in enumerate(names.items()):
        tag="rev%02d"%i
        c=authorized(tag)
        loc0=c.file("sample.lib",b)
        if mode=="storage":
            c.contract["expand"].append(["sample.lib"])
            loc0=loc0+[loc("@0000000000000008",b[68:68+int(b[56:66])])]
        if mode=="expanded":c.contract["expand"].append(["sample.lib"])
        if mode=="intended_code":
            c.unit("bad",loc0,"x64","obj",job("unit.c"),"empty","1","independent negative")
        elif mode!="unassigned":
            c.contract["auxiliary"].append(dict(route=loc0,reason="Isolated reviewed test case "+k))
        c.save()
        cases[k]=dict(tag=tag,role=mode,expected="must not pin",raw=identity(b),approval=fh(OUT/"approved"/(tag+".json")))
    keepjson(H/"resigned-plan.json",cases)
    for k,row in cases.items():
        tag=row["tag"];result,rc=pin(tag)
        results[k]=dict(tag=tag,result=result,rc=rc,lock=(OUT/(tag+"_pin/lock.json")).exists())
    print(keepjson(H/"resigned-results.json",results))
    print("incorrect",[(k,r["rc"]) for k,r in results.items() if not r["rc"] or r["lock"]])
if __name__=="__main__":pins()

