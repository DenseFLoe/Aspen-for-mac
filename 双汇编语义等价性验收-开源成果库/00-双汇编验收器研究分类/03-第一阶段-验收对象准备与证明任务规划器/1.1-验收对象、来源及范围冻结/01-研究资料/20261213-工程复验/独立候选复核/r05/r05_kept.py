"""Recompose an explicitly local small library with exact dual-architecture positions and an empty attachment."""
from r05_reject import *
from r05_flow import *
from r05_ports import check as producer,ROUTES,readcheck
from r05_wires import receive
from r05_probe import check as secondary
def make():
    c=Set("heldout")
    src=b"unsigned review_control(unsigned x) { return x+232; }\n"
    c.source("reviewer.zip",outer([("unit.c",src)]),"local:reviewer/independent","1",{"unit.c":"unit.c"})
    c.contract["terms"].append("A consists of exact extracted Microsoft members in a reviewer-made container with retained origins, plus unexpanded genuine libraries. B is reviewer source. No equivalence statement.")
    top=c.file("eight.a",MGC)
    c.contract["auxiliary"].append(dict(route=top,reason="Approved exact 8-byte empty physical archive"))
    saved={a:[] for a in ("x86","x64")}
    track={}
    for path,d,b in originals():
        arch=d["arch"]
        num={"x86":5813986,"x64":5833812}[arch] if path.endswith("WebView2LoaderStatic.lib") else ({"x86":176420,"x64":180352}[arch] if path.endswith("/libnethost.lib") else 0)
        record=dict(package=pkgs[d["origin"]]["archive"],member=d["member"])
        if not num:
            assert len(b)<5000
            route=c.file(arch+"/"+Path(path).name,b)
            c.contract["auxiliary"].append(dict(route=route,reason="Intact import library with approved unexpanded physical members"))
            track[path]=dict(**record,route=route)
            continue
        ref,=[k for k in d["positions"] if k["at"]==num]
        piece=body(b,ref)
        saved[arch].append((path,ref,piece))
        track[path]=dict(**record,header=ref)
    for arch,records in saved.items():
        assert len(records)==2
        ar=pack([("same.obj",b) for _,_,b in records])
        top=c.file(arch+"/small.lib",ar)
        c.contract["expand"].append([top[0]["path"]])
        for a,(path,ref,b) in zip(archive_rows(ar),records,strict=True):
            token=top+[loc(a["key"],b)]
            track[path].update(route=token)
            if ref["executable"]:
                origin="Microsoft.Web.WebView2 1.0.2903.40 | "+fh(Q/"web.nupkg")+" | "+path+" | "+str(ref["at"])+" | "+ref["name"]
                c.unit("wv"+arch,token,arch,"obj",job("unit.c"),"Microsoft.Web.WebView2","1.0.2903.40",origin)
            else:
                c.contract["auxiliary"].append(dict(route=token,reason="Extracted .NET Host 6.0.36 CVTRES data only "+str(ref["at"])))
    keepjson(H/"mappings.json",track)
    c.save()
    rec,rc=pin(c.tag)
    assert not rc and rec["objects"]==2
def run():
    make()
    n="heldout"
    build(n,"bh")
    rec,rc=fr(n,"bh","fh")
    assert rc==0 and rec["bundle_sha256"]==canon(info(files(OUT/"fh")))
    producer("fh");receive("fh");replay(n,"bh","fh","fhr")
    assert files(OUT/"bh")==files(OUT/"fh.cold")==files(OUT/"fhr.cold")
    scope=js(OUT/"fh/scope.json")
    track=js(H/"mappings.json")
    assert len(scope["libraries"])==9 and len(scope["data_only"])==2
    lib={a["route"][0]["path"]:a for a in scope["libraries"]}
    empty=lib["eight.a"]
    assert empty["identity"]==identity(MGC) and not empty["expanded"] and empty["members"]==[]
    assert (OUT/"fh/control/A/eight.a").read_bytes()==MGC
    for path,reference in track.items():
        route=reference["route"]
        entry=lib[route[0]["path"]]
        if len(route)==1:
            assert entry["route"]==route and not entry["expanded"]
        else:
            assert entry["route"]==route[:1] and entry["expanded"]
            a,=[a for a in entry["members"] if a["key"]==route[1]["path"]]
            assert a["name"]=="same.obj" and a["sha256"]==reference["header"]["body"]["sha256"]
            if not reference["header"]["executable"]:
                d,=[y for y in scope["data_only"] if y["route"]==route]
                assert d["layout"]["string_table"]==dict(offset=1912,recorded=0,occupied=4)
            else:
                key="wv"+indexes[path]["arch"]
                assert scope["objects"][key]["A"]["sha256"]==a["sha256"]
    print(keepjson(H/"held-verified.json",dict(mappings=fh(H/"mappings.json"),bundle=rec,libraries=len(lib),storage=len(scope["data_only"]),empty=empty)))
    secondary("h","approved/heldout.json")
def check_build():
    image,libraries,ports,Issue=invoke()
    tests={}
    assert libraries.index(MGC)["members"]==[] and ports.archive_map(MGC,libraries.index(MGC))=={}
    for k,inputs in [("no_inputs",[]),("one_input",["original.obj"])]:
        try:libraries.verify_build(MGC,inputs,{"original.obj":identity(MGC)})
        except Issue as ex:tests[k]=dict(rc=ex.rc,issue=ex.code)
        else:tests[k]=dict(rc=0)
    assert all(t["rc"] for t in tests.values())
    d=files(OUT/"b");r=json.loads(d.pop("receipt.json"));path=next(k for k in d if k.endswith(".a"))
    initial=identity(d[path]);d[path]=MGC
    for key,ops in r["jobs"].items():
        for op in ops:
            if path in op["outputs"]:op["outputs"][path]=identity(MGC)
            if path in op["inputs"]:
                arch=js(OUT/"ok/contract.json")["expected"][key]["arch"]
                sdk=js(OUT/"sdk.json")["sdk"][arch]["catalog"]
                def ref(s):return sdk[s.split("/",2)[2]] if s.startswith("sdk/") else identity(d[s])
                op["input_set_sha256"]=canon({s:ref(s) for s in op["inputs"]})
    r["files"]=info(d);d["receipt.json"]=enc(r)
    keep(OUT/"empty-output.zip",archive(d))
    h=measure("empty-output.zip")
    keepjson(H/"empty-output-plan.json",dict(original=initial,path=path,now=identity(MGC),tree=info(d),digest=h,expectation="reject empty output even with changed delivery and receipt"))
    rec,rc=fr("ok","empty-output.zip","empty-result",h)
    print(keepjson(H/"empty-output-result.json",dict(direct=tests,production=rec,rc=rc,handed=(OUT/"empty-result/handoff.json").exists())))
    assert rc and not (OUT/"empty-result/handoff.json").exists()
if __name__=="__main__":
    for arg in sys.argv[1:]:
        {"main":run,"build":check_build,"ms":lambda:secondary("x","approved/six.json")}[arg]()

