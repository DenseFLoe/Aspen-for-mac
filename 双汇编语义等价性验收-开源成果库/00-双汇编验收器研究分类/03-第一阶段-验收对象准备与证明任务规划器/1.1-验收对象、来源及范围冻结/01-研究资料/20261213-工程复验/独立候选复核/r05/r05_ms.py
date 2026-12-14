import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Two untouched NuGet archives for intake and a six-library release with explicit archive positions."""
from r05_flow import *
from r05_ports import check as ports
from r05_wires import receive
from r05_pre import MS,signed
from collect import position
import struct
M=BASE/"m01";ROOT=js(M/"source.json");INDEXES=js(M/"archive-index.json")
def uns(d,k,w=4):return int.from_bytes(d[k:k+w],"little")
def create(case,complete):
    guard=signed(BASE/"m01.sha256.json",MS)
    for n,h in guard.items():assert identity((M/n).read_bytes())==h
    c=Set(case)
    src=b"int independent_approved_control(void){return 817;} int main(void){return 0;}\n"
    c.source("own.zip",outer([("control.c",src)]),"local:reviewer/control.c","20261213",{"control.c":"control.c"})
    c.contract["terms"].append("B is a small independent comparison object. No origin or equivalence claim linking it to Microsoft.")
    track={}
    for arch,up in ROOT.items():
        n=arch+".nupkg";pkg=(M/n).read_bytes();assert identity(pkg)==up["outer"]
        data={}
        with zipfile.ZipFile(io.BytesIO(pkg)) as z:
            for k in up["members"]:
                path=k["member"];rec,b=position(z,path);assert rec==k
                if complete or path.endswith(".lib"):data[path]=b
        if complete:top=c.file(n,pkg)
        else:top=c.file(arch+".zip",outer(sorted(data.items())))
        track[arch]=dict(original=up["outer"],members=[],effective_route=top)
        for item,d in sorted(data.items()):
            route=top+[loc(item,d)]
            ext=Path(item).suffix.lower()
            track[arch]["members"].append(dict(input=next(k for k in up["members"] if k["member"]==item),delivery=route))
            if item.endswith("/libnethost.lib"):
                lib=INDEXES[item];assert identity(d)==lib["archive"]
                c.contract["expand"].append([r["path"] for r in route])
                for member in lib["headers"]:
                    if not "kind" in member:continue
                    offset=member["header"];assert member["kind"]=="object"
                    start=member["start"];payload=d[start:start+member["body"]["size"]]
                    assert identity(payload)==member["body"]
                    where=route+[loc("@%016x"%offset,payload)]
                    if member["code_sections"]:
                        key=arch+"x"+str(offset)
                        c.unit(key,where,arch,"obj",job("control.c"),"Microsoft.NETCore.App.Host","8.0.11",
                               up["source"]+" | "+digest(pkg)+" | "+item+" | "+str(offset)+" | "+member["name"])
                    else:
                        assert "resource_sections" in member
                        c.contract["auxiliary"].append(dict(route=where,reason="Resource storage only "+member["name"]))
            elif ext in (".exe",".dll"):
                c.unit(arch+Path(item).stem,route,arch,ext[1:],job("control.c",ext[1:]),"Microsoft.NETCore.App.Host","8.0.11",up["source"]+" | "+item)
            else:
                c.contract["auxiliary"].append(dict(route=route,reason="Unexpanded import library or other package attachment"))
    keepjson(OUT/("ms-originals-"+case+".json"),track)
    c.save()
    return pin(case)
def layout(buf,row):
    assert identity(buf)=={k:row[k] for k in ("sha256","size")}
    assert len(row["sections"])==uns(buf,2,2)
    at=uns(buf,8)+uns(buf,12)*18
    table=uns(buf,at)
    assert row["string_table"]==dict(offset=at,recorded=table,occupied=table or 4)
    for i,item in enumerate(row["sections"]):
        off=20+40*i;h=buf[off:off+40]
        assert item["name_hex"]==h[:8].hex() and item["flags"]==uns(h,36)
        assert item["header"]==dict(size_of_raw_data=uns(h,16),pointer_to_raw_data=uns(h,20),virtual_size=uns(h,8))
        name=h[:8].split(b"\0")[0]
        if name.startswith(b"/"):
            cursor=int(name[1:]);assert 4<=cursor<table
            name=buf[at+cursor:at+table].split(b"\0")[0]
            assert item["name_reference"]["index"]==cursor
        assert item["name"]==name.decode("utf8","backslashreplace")
    pos=0
    for span in row["ranges"]:
        assert span["start"]==pos and span["end"]>pos and digest(buf[pos:span["end"]])==span["sha256"]
        pos=span["end"]
    assert pos==len(buf)
    return dict(sha256=digest(buf),table=row["string_table"],sections=len(row["sections"]),ranges=len(row["ranges"]))
def check():
    folder=OUT/"fx"
    scope=js(folder/"scope.json");pr=js(folder/"programs.json")
    stats={};storage={};code={}
    assert len(scope["libraries"])==6 and len(scope["data_only"])==2 and len(scope["objects"])==14
    for lib in scope["libraries"]:
        top,item=lib["route"]
        orig=INDEXES[item["path"]]
        raw=(M/(top["path"][:3]+"-"+Path(item["path"]).name)).read_bytes()
        assert identity(raw)==lib["identity"]==orig["archive"]
        assert lib["expanded"]==item["path"].endswith("/libnethost.lib")
        for j,(r,q) in enumerate(zip(lib["members"],orig["headers"],strict=True)):
            assert r["header"]==q["header"] and r["data"]==q["start"] and r["name"]==q["name"]
            assert r["header_sha256"]==digest(raw[r["header"]:r["data"]])
            assert {k:r[k] for k in ("sha256","size")}==q["body"]
            if j<2:
                assert r["role"]=="linker" and r["symbols"]==orig["first_and_second_symbols"]
                assert r["unused_tail_slots"]==(orig["unused_trailing_slots"] if j else 0)
            elif q["field"]=="//":assert r["role"]=="long-names"
            elif lib["expanded"]:
                route=lib["route"]+[dict(path="@%016x"%q["header"],**q["body"])]
                d=raw[q["start"]:q["start"]+q["body"]["size"]]
                if q["code_sections"]:
                    key=top["path"][:3]+"x"+str(q["header"])
                    entry=pr["objects"][key]
                    assert entry["route"]==route and entry["origin"]==scope["contract"]["expected"][key]["origin"]
                    assert (folder/entry["A"]["path"]).read_bytes()==d
                    code[key]={side:layout((folder/entry[side]["path"]).read_bytes(),scope["objects"][key][side]) for side in ("A","B")}
                else:
                    single,=[v for v in scope["data_only"] if v["route"]==route]
                    storage[item["path"]]=layout(d,single["layout"])
        stats[item["path"]]=dict(actual=orig["physical"],tail=orig["unused_trailing_slots"],symbols=orig["first_and_second_symbols"])
    assert len(storage)==2 and len(code)==14
    print(keepjson(OUT/"ms-checked.json",dict(libraries=stats,storage=storage,targets=code)))
def run():
    initial,rc=create("native",True)
    print('whole package',initial,rc,flush=True)
    pinrec,rc=create("six",False)
    assert not rc and pinrec["objects"]==14
    build("six","bx")
    keep(OUT/"bx.zip",archive(files(OUT/"bx")))
    res,rc=fr("six","bx.zip","fx")
    assert not rc and res["status"]=="FROZEN" and res["bundle_sha256"]==canon(info(files(OUT/"fx")))
    assert files(OUT/"bx")==files(OUT/"fx.cold")
    check();ports("fx");receive("fx")
    replay("six","bx.zip","fx","fxr")
if __name__=="__main__":run()
