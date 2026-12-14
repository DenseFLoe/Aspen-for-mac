"""Bind the new candidate and recover only independently sealed inputs inside the new directory."""
import sys,json,zipfile,io,difflib
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
from collect import BASE,PROJECT,identity,keep,keepjson,digest
from r04_adapt import signed,MS,TREE,REG
OUT=BASE/"r05"
OLD="94898a6db61776590753af9cf2eb8b59c7f8a983a370767824571f5ff1bd055b"
M02="11ec29d9fa318b42e9751f1644eaa5f3dd9cf6ae638900caa277d0a476f3465d"
MAN="c9c3963691495bd6acd7e195851b081cbf0de75b3a5ac5952ca3a8d745d75877"
ZIP="ea51c7468ce64d473bb2e3f9381ea1aa3a7f180e09f632177bdcf5df232b134f"
roots=signed(BASE/"r04.sha256.json",OLD)
def old(full):
    b=(BASE/full).read_bytes()
    assert identity(b)==roots[full]
    return b
def pre():
    assert OUT.stat().st_file_attributes&0x800
    for folder,anchor in [("m02",M02),("m01",MS)]:
        ref=signed(BASE/(folder+".sha256.json"),anchor)
        for n,d in ref.items():assert identity((BASE/folder/n).read_bytes())==d
    for name,h in [("复评04.json",MAN),("复评04.zip",ZIP),("复验基准02.json",REG),("物料树01.json",TREE)]:
        b=(BASE.parent/name).read_bytes();assert digest(b)==h;keep(OUT/"base"/name,b)
    s=signed(BASE.parent/"复评04.json",MAN)
    prior=json.loads(old("r04/base/复评03.json"))
    changed=[k for k,v in prior["add"].items() if s["add"].get(k)!=v];entry="02-模块研发成果/00-工程复验入口.md"
    assert changed==[entry] and s["prior_implementation"]==prior["prior_implementation"]
    new=sorted(set(s["add"])-set(prior["add"]))
    assert len(new)==42 and all("/v2.5/" in k for k in new)
    backup=(BASE.parent/"复评03-原工程复验入口.md").read_bytes()
    with zipfile.ZipFile(io.BytesIO(old("r04/base/复评03.zip"))) as z:assert z.read(entry)==backup
    keep(OUT/"base/复评03-原工程复验入口.md",backup)
    with zipfile.ZipFile(OUT/"base/复评04.zip") as z:
        current=z.read(entry)
        assert z.namelist()==sorted(s["add"])
        raw={k:z.read(k) for k in z.namelist()}
    module=BASE.parents[2]
    stream=io.BytesIO()
    with zipfile.ZipFile(stream,"w",compression=8) as q:
        for k,b in raw.items():
            assert b==(module/k).read_bytes() and digest(b)==s["add"][k]
            t=zipfile.ZipInfo(k,(2000,1,1,0,0,0));t.compress_type=8;q.writestr(t,b)
    assert digest(stream.getvalue())==ZIP
    for k,h in s["prior_implementation"].items():
        assert (module/k).read_bytes()==old("r04/base/prior/"+Path(k).name)
    keep(OUT/"entry.diff","\n".join(difflib.unified_diff(backup.decode().splitlines(),current.decode().splitlines(),lineterm="")).encode())
    keepjson(OUT/"packet.json",dict(baseline=s["prior_implementation"],add=new,unchanged=139,old=identity(backup),updated=identity(current),recreated=identity(stream.getvalue())))
    copies={}
    for k in ["bind","case","flow","ports","wires","oracle","source","regression","audit_child","inputs","delivery","unread","ms","probe","again","ms_wire"]:
        source=old("r04_"+k+".py").decode()
        source=source.replace("r04_","r05_")
        if k=="bind":
            source=source.replace('OUT=BASE/"r04"','OUT=BASE/"r05"').replace("复评03.zip","复评04.zip")
            source=source.replace("69b179f8aa2ba9eb5c418e7699c9da08f8c3fd84f44ac5ec1f37233c8c8c256d",MAN).replace("7af87336d9f786e13d0159b4f5effbd4384d137977263d0dc7c58edd901713d5",ZIP)
            source=source.replace('"v2.4"','"v2.5"').replace('("v2.3","v2.5")','("v2.3","v2.4"),("v2.4","v2.5")').replace('len(m["add"])==140','len(m["add"])==182')
            source=source.replace('"cohort","重制来源复核"','"cohort","material_audit"')
        if k=="ports":source=source.replace('str(BASE/"r05_audit_child.py")','str(OUT/"r05_audit_child.py")')
        if k=="ms":source=source.replace("from r05_adapt import MS,signed","from r05_pre import MS,signed")
        if k=="source":source=source.replace("v2.4","v2.5")
        if k not in ("audit_child",):
            source='import sys\nfrom pathlib import Path\nsys.path.append(str(Path(__file__).resolve().parents[1]))\n'+source
        copies[k]=keep(OUT/("r05_"+k+".py"),source.encode())
    for key,value in roots.items():
        if any(key.startswith("r04/"+folder+"/") for folder in ("ok","u8","lib","logic","names","source","partial","six","native")) or key in ["r04/approved/"+name+".json" for name in ["ok","u8","logic","partial","six","native"]]:
            keep(OUT/key[4:],old(key))
    print(keepjson(OUT/"pretest.json",dict(old=OLD,held=M02,registry=REG,tree=TREE,manifest=MAN,zip=ZIP,compressed=True,
          expectations={p.name:identity(p.read_bytes()) for p in OUT.glob("0[01]-*.md")},harness=copies)),flush=True)
if __name__=="__main__":pre()
