"""Check whether contradictory, non-executable storage records survive complete CLI handoff."""
from r04_flow import *
from r04_ports import check as ports
from r04_wires import receive
from r04_primitives import F
def archive_single(items):
    raw=b"!<arch>\n"
    for name,piece in items:
        head=(f"{name+'/':<16}{0:<12}{0:<6}{0:<6}{100644:<8}{len(piece):<10}"+chr(96)+"\n").encode("ascii")
        assert len(head)==60
        raw+=head+piece+b"\n"*(len(piece)%2)
    return raw
def case():
    tags=["four_symbolref","four_auxiliary","nonempty_bad_offset"]
    c=Set("partial")
    c.contract["terms"].append("Negative structural control only. An external fingerprint cannot repair an impossible string reference or symbol count.")
    src=b"int independent_reconstruction(void){return 77;}\n"
    c.source("rev.zip",outer([("unit.c",src)]),"local:reviewer/negative","1",{"unit.c":"unit.c"})
    c.prepared("case64","cj-x64-plain",job("unit.c"))
    expected={}
    for arch in ("x86","x64"):
        raw=archive_single([("part"+str(i)+".obj",(F/(arch+"_libnethost_"+tag+".dat")).read_bytes()) for i,tag in enumerate(tags)])
        prefix=c.file(arch+".lib",raw)
        c.contract["expand"].append([arch+".lib"])
        for row,tag in zip(archive_rows(raw),tags,strict=True):
            where=prefix+[dict(path=row["key"],sha256=row["sha256"],size=row["size"])]
            c.contract["auxiliary"].append(dict(route=where,reason="Deliberately inconsistent resource for independent negative review, no code: "+tag))
            expected[arch+"-"+tag]=dict(route=where,expectation="must not freeze")
        raw=(F/(arch+"_nethost_pair_permutation.dat")).read_bytes()
        r=c.file(arch+"-order.lib",raw)
        c.contract["auxiliary"].append(dict(route=r,reason="Retained identical symbol/member bindings in a nonalphabetical second directory"))
    c.save()
    print(keepjson(OUT/"partial-expectations.json",expected))
def run():
    case()
    result,rc=pin("partial")
    if not rc:
        build("partial","bp")
        out,rc=fr("partial","bp","fp")
        if not rc:
            assert out["status"]=="FROZEN" and out["bundle_sha256"]==canon(info(files(OUT/"fp")))
            scope=js(OUT/"fp/scope.json")
            assert len(scope["data_only"])==6 and len(scope["libraries"])==4
            ports("fp");receive("fp")
            actual={tuple(y["path"] for y in x["route"]):x for x in scope["data_only"]}
            evidence={}
            for key,t in js(OUT/"partial-expectations.json").items():
                a,b=t["route"]
                q=actual[a["path"],b["path"]]
                assert q["route"]==t["route"]
                raw=(OUT/"fp/control/A"/a["path"]).read_bytes()
                start=int(b["path"][1:],16)+60
                d=raw[start:start+b["size"]]
                assert identity(d)=={k:b[k] for k in ("size","sha256")}
                loc=int.from_bytes(d[8:12],"little");count=int.from_bytes(d[12:16],"little")
                at=loc+count*18
                assert at==1888
                evidence[key]=dict(route=q["route"],table=q["layout"]["string_table"],first_symbol=d[loc:loc+18].hex(),symbols=count,
                    auxiliary=d[loc+17],first_name_pointer=int.from_bytes(d[loc+4:loc+8],"little") if d[loc:loc+4]==bytes(4) else None,table_body=d[at:].hex())
            print(keepjson(OUT/"partial-observed.json",dict(status=out,problem="Unexpected acceptance of invalid storage records",evidence=evidence,ports=js(OUT/"wire-results-fp.json"))))
if __name__=="__main__":run()
