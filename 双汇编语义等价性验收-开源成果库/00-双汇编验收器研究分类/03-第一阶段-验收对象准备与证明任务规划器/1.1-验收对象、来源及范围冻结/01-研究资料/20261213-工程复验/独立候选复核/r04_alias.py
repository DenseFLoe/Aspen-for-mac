"""Independent resolution and byte verification of all referenced source names, and fresh link controls."""
from r04_flow import *
from r04_bind import verify,SCRIPT
from r04_adapt import TREE,signed,REG
import stat,posixpath
from collections import Counter
root=BASE.parent;work=OUT/"aliases";zip_path=root/"upstream01/stoke.zip"
def norm(p):
    parts=[]
    for part in p.split("/"):
        if part in ("","."):continue
        if part=="..":
            assert len(parts)>1
            parts.pop()
        else:
            assert not any(c in part for c in ("\\",":","\0"))
            parts.append(part)
    assert len(parts)>1
    return "/".join(parts)
def resolve(db,entry):
    rows=[]
    seen=set()
    current=entry
    while True:
        assert current not in seen and len(rows)<8
        seen.add(current)
        info=db.getinfo(current);raw=db.read(info)
        link=stat.S_ISLNK(info.external_attr>>16)
        rows.append(dict(name=current,offset=info.header_offset,attributes=info.external_attr,**identity(raw)))
        if not link:
            assert not info.is_dir() and stat.S_IFMT(info.external_attr>>16) in (stat.S_IFREG,0)
            return rows,raw
        label=raw.decode()
        assert label and not label.startswith("/")
        rows[-1]["value"]=label
        current=norm(current[:current.rindex("/")+1]+label)
        assert current.startswith(entry.split("/")[0]+"/")
def cleaned(b):
    result=[]
    for clause in b.decode("ascii").splitlines():
        stmt=clause.split("#",1)[0].strip()
        if not stmt or stmt.split()[0] in [".type",".size"]:continue
        result.append(stmt)
    if ".text" not in result:result.insert(0,".text")
    return ("\n".join(result)+"\n").encode()
def truth():
    instant=signed(root/"复验基准02.json",REG)
    prior=signed(root/"物料树01.json",TREE)["files"]["public"]
    dbroot=root/"库03";source=root/"coff02"
    assert all(identity((source/k).read_bytes())==v for k,v in prior.items())
    assert fh(dbroot/"cases.json")==instant["inputs"]["库03/cases.json"]
    records={m["trace"]["entry"]:m for m in js(dbroot/"cases.json") if m["group"]=="stokeRepo"}
    index=js(dbroot/"inventory.json")
    assert index["index_sha256"]==fh(dbroot/"cases.json") and fh(zip_path)==index["archives"]["01-项目/stoke.zip"]["sha256"]
    assert fh(zip_path)=="50ad8459ae9b2516c35a81f8bf60b38282db36320b3d98788df8bf815dc17129"
    ready=js(source/"disposition.json");names=js(source/"lineage.json")["records"]
    authority=js(source/"control/contract.json");repo={};ordered={}
    with zipfile.ZipFile(zip_path) as z,zipfile.ZipFile(source/"control/A/objects.zip") as objects:
        assert len(z.namelist())==len(set(z.namelist()))
        links={i.filename for i in z.infolist() if stat.S_ISLNK(i.external_attr>>16)}
        for entry,record in records.items():
            route,raw=resolve(z,entry);key=record["id"]
            assert identity(z.read(entry))==record["trace"]["original"]
            ordered[key]=route
            if len(route)==1:continue
            target=records[route[-1]["name"]];ref=target["id"]
            assert ready[key]["status"]=="pending" and ready[ref]["status"]=="eligible"
            b=cleaned(raw)
            assert b==(dbroot/target["B"]["path"]).read_bytes()
            assert identity(b)=={k:target["B"][k] for k in ("size","sha256")}
            position=authority["expected"][ref]["route"][-1]
            assert identity(objects.read(position["path"]))==names[ref]["original"]
            repo[key]=dict(alias=key,reference=ref,chain=route,prior_status=ready[key],source=identity(b),
                           original=names[ref]["original"],comparison=names[ref]["comparison"])
    print(keepjson(work/"planned.json",dict(archive=identity(zip_path.read_bytes()),zip_links=len(links),checked=len(ordered),
           references=len(repo),regular=len(ordered)-len(repo),cases=repo,all_paths=ordered)),flush=True)
    print("link records",len(repo),"all",len(ordered),flush=True)
    return repo
def example():
    # No file-system link, and no compilation. The last member is the unchanged new public C fixture.
    with zipfile.ZipFile(OUT/"source/unity.zip") as z:raw=z.read("Unity-2.6.0/extras/memory/test/unity_output_Spy.c")
    entries={"u/original.c":(raw,stat.S_IFREG),"u/sub/link.c":(b"../original.c",stat.S_IFLNK),
        "u/sub/two.c":(b"./link.c",stat.S_IFLNK),"u/sub/text.c":(b"../original.c",stat.S_IFREG),
        "u/self.c":(b"self.c",stat.S_IFLNK),"u/cycle.c":(b"back.c",stat.S_IFLNK),"u/back.c":(b"cycle.c",stat.S_IFLNK),
        "u/gone.c":(b"absent.c",stat.S_IFLNK),"u/bad.c":(b"../other.c",stat.S_IFLNK),
        "u/abs.c":(b"/u/original.c",stat.S_IFLNK),"u/win.c":(b"sub\\link.c",stat.S_IFLNK),
        "u/unread.c":(b"placeholder",stat.S_IFIFO)}
    stream=io.BytesIO()
    with zipfile.ZipFile(stream,"w") as z:
        for key,(b,t) in entries.items():
            item=zipfile.ZipInfo(key,(2020,1,1,0,0,0));item.create_system=3;item.external_attr=(t|0o644)<<16
            z.writestr(item,b)
    keep(work/"illustration.zip",stream.getvalue())
    matrix={k:("resolve" if k in ("u/sub/link.c","u/sub/two.c") else "regular" if k in ("u/original.c","u/sub/text.c") else "stop") for k in entries}
    print(keepjson(work/"examples-expected.json",matrix),flush=True)
    verify();sys.path.insert(0,str(SCRIPT))
    import archive_aliases as ref
    from foundation import Issue
    verdict={}
    with zipfile.ZipFile(work/"illustration.zip") as z:
        for name,expect in matrix.items():
            try:
                path,content=ref.archival_reference(z,name)
                assert expect!="stop" and (path,content)==resolve(z,name)
                assert (len(path)>1)==(expect=="resolve")
                verdict[name]=dict(result=expect,chain=path,final=identity(content))
            except Issue as problem:
                assert expect=="stop"
                verdict[name]=dict(result="stop",reason=problem.code,code=problem.rc)
            except KeyError as err:
                assert name=="u/gone.c"
                verdict[name]=dict(result="stop",reason="KeyError",detail=str(err))
    verify()
    print(keepjson(work/"examples-actual.json",dict(script=fh(Path(__file__)),adapter=fh(SCRIPT/"archive_aliases.py"),cases=verdict)),flush=True)
def run(repo):
    verify()
    src=SCRIPT/"archive_aliases.py";destination=OUT/"alias"
    argv=[sys.executable,"-B","-X","utf8",str(src),str(root/"库03"),str(root/"coff02"),str(zip_path),str(destination)]
    check=work/"call.json"
    keepjson(work/"argv.json",dict(argv=argv,cwd=str(OUT),key=fh(src)))
    if not check.exists():
        proc=subprocess.run(argv,cwd=OUT,capture_output=True,stdin=subprocess.DEVNULL,timeout=240)
        keepjson(check,dict(argv=argv,rc=proc.returncode,stdout=keep(work/"prepare.out",proc.stdout),stderr=keep(work/"prepare.err",proc.stderr)))
    verify()
    assert js(check)["rc"]==0
    assert js(destination/"expected.json")["objects"]==repo==js(destination/"lineage.json")["records"]
    cc=js(destination/"control/contract.json");sources=js(destination/"control/sources.json")
    assert set(cc["expected"])==set(repo)
    assert fh(destination/"control/contract.json")==js(destination/"approval.json")["contract_sha256"]
    with zipfile.ZipFile(destination/"control/origins/resolved.zip") as z:
        assert z.read("lineage.json")==enc(js(destination/"lineage.json"))
        for k,x in repo.items():
            path=cc["expected"][k]["route"][0]["path"]
            assert identity((destination/"control/A"/path).read_bytes())==x["original"]
            assert identity(z.read("material/"+k+".s"))==x["source"]
    print(keepjson(work/"verified.json",dict(archive=identity(zip_path.read_bytes()),objects=len(repo),different_targets=len({x["reference"] for x in repo.values()}),
          source_tree=info(files(destination)),new_programs=0,chain_lengths=dict(Counter(len(z["chain"]) for z in repo.values())))))
if __name__=="__main__":
    expected=truth();example();run(expected)
