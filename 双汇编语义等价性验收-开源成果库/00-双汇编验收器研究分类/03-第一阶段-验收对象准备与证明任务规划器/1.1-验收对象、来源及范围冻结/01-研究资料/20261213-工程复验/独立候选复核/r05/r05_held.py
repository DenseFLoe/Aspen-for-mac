"""Independently compare 60 held-out MS members with the production and research readers."""
from r05_ms import layout
from r05_case import *
from r05_pre import M02,signed,old
from r05_bind import SCRIPT,verify
from collect import position
import collections,struct
Q=BASE/"m02"
H=OUT/"held"
indexes=js(Q/"archive-index.json")
pkgs=js(Q/"source.json")
def originals():
    ref=signed(BASE/"m02.sha256.json",M02)
    for n,t in ref.items():assert identity((Q/n).read_bytes())==t
    for path,row in indexes.items():
        name=row["origin"]
        with zipfile.ZipFile(Q/(name+".nupkg")) as z:
            member,raw=position(z,path)
        assert member==row["member"]
        yield path,row,raw
def body(raw,p):
    start=p["at"]+60
    b=raw[start:start+p["body"]["size"]]
    assert identity(b)==p["body"]
    return b
def hdr(lab,b):
    h=(f"{lab:<16}{0:<12}{0:<6}{0:<6}{100644:<8}{len(b):<10}"+chr(96)+"\n").encode("ascii")
    assert len(h)==60
    return h+b+b"\n"*(len(b)%2)
def pack(items):return b"!<arch>\n"+b"".join(hdr(n+"/",b) for n,b in items)
def word(i,n=4,o="little"):return i.to_bytes(n,o,signed=i<0)
def uint(b,i,n=4,o="little"):return int.from_bytes(b[i:i+n],o)
def patch(b,i,item):
    assert 0<=i<=len(b)-len(item)
    return b[:i]+item+b[i+len(item):]
def invoke():
    verify()
    sys.path.insert(0,str(SCRIPT))
    import image_layout,libraries,ports
    from foundation import Issue
    return image_layout,libraries,ports,Issue
def all_positions():
    image,libraries,ports,Issue=invoke()
    results={};counts=collections.Counter()
    for path,idx,raw in originals():
        arch=idx["arch"]
        print(path,flush=True)
        try:
            checked=libraries.index(raw)
            key=ports.archive_map(raw,checked)
        except Exception as exc:
            results[path]=dict(error=str(exc))
            print("library problem",path,str(exc),flush=True);continue
        assert [int(k[1:],16) for k in key]==idx["physical"]
        assert checked["members"][0]["symbols"]==checked["members"][1]["symbols"]==idx["symbol_count"]
        assert checked["members"][1]["unused_tail_slots"]==idx["tail_slots"]
        result=dict(original=idx["member"],origin=idx["origin"],inventory=checked,checks=[])
        for p,e in zip(idx["positions"],checked["members"],strict=True):
            b=body(raw,p)
            assert (p["at"],p["header"]["sha256"],p["name"])==(e["header"],e["header_sha256"],e["name"])
            if p["kind"]=="metadata":continue
            assert key["@%016x"%p["at"]]==(p["name"],b)
            counts[p["kind"]]+=1
            got=dict(header=p["at"],expected=p["kind"],source=p["body"],code=bool(p.get("executable")))
            try:
                row=image.identify(b,arch,"obj",allow_storage=True)
                assert p["kind"]=="coff"
                ports.verify_span(b,row)
                a=layout(b,row)
                assert a["sections"]==p["sections"] and a["table"]["offset"]==p["table_at"] and a["table"]["recorded"]==p["recorded_size"]
                assert sum(bool(s["name_reference"]) for s in row["sections"])==p["long_sections"]
                assert sum(bool(s["decode"] and s["bytes"]) for s in row["sections"])==p["executable"]
                got.update(ok=True,observed=a,layout_sha256=canon(row),selected=[row["sections"][i] for i in sorted({0,len(row["sections"])//2,len(row["sections"])-1})])
                for k in ("sections","all_symbols","primary","auxiliary","long_symbols","long_sections"):counts[k]+=p[k]
                counts["code" if p["executable"] else "data"]+=1
            except Issue as exc:
                got.update(ok=p["kind"]!="coff",issue=exc.code,detail=str(exc.detail),rc=exc.rc)
            except Exception as exc:
                got.update(ok=False,error=repr(exc))
            try:
                code=image.identify(b,arch,"obj",allow_storage=False)
                got["program"]="OK"
                assert got["code"]
            except Issue as exc:
                got["program"]=exc.code
                if got["code"]:got["ok"]=False
            if not got["ok"]:print("member problem",path,p["at"],got,flush=True)
            result["checks"].append(got)
        results[path]=result
    verify()
    errors=[k for k,v in results.items() if "error" in v or not all(row["ok"] for row in v["checks"])]
    print(counts,errors)
    print(keepjson(H/"objects.json",dict(inputs=M02,candidate={k:fh(SCRIPT/k) for k in ["libraries.py","image_layout.py","ports.py"]},script=fh(Path(__file__)),counts=dict(counts),errors=errors,entries=results)))
if __name__=="__main__":all_positions()

