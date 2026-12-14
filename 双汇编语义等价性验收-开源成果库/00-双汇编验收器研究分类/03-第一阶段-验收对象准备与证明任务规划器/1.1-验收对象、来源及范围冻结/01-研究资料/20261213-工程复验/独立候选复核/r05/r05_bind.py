import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Recompute the complete local candidate identity, source differences and static import map."""
import ast, difflib, json, re, subprocess, sys, time
from pathlib import Path
from zipfile import ZipFile
from collect import BASE,PROJECT,identity,keepjson,keep,digest
OUT=BASE/"r05"
MODULE=BASE.parents[2]
DEV=MODULE/"02-模块研发成果"
RELEASE="20261213-202604-142567-publish"
SNAP=MODULE.parents[1]/"07-整体/02-统一证据与版本管理/状态更新记录"/RELEASE/"状态快照.json"
REF={"snapshot":"0ab8fb659e8b99678b61f686bb09ea031390ca0bf5bd5480ccdc599bdc781318",
     "manifest":"c9c3963691495bd6acd7e195851b081cbf0de75b3a5ac5952ca3a8d745d75877",
     "archive":"ea51c7468ce64d473bb2e3f9381ea1aa3a7f180e09f632177bdcf5df232b134f",
     "preparation":"8276ab16af77cc6310b4b711afc8b58afc0878b8338a358159df40c8a88be050"}
SCRIPT=DEV/"v2.5"
PACKAGE=BASE.parent/"复评04.zip"
MANIFEST=PACKAGE.with_suffix(".json")
def fh(path):return digest(path.read_bytes())
def verify():
    m=json.loads(MANIFEST.read_bytes())
    assert fh(MANIFEST)==REF["manifest"] and fh(PACKAGE)==REF["archive"]==m["zip_sha256"]
    assert m["active"]=="v2.5" and m["modify"]=={} and m["remove"]==[]
    codes=m["add"]|m["prior_implementation"]
    for name,h in codes.items():assert fh(MODULE/name)==h,name
    return m
def script(which,label,args):
    assert which in {"sdk","freeze","intake","evidence","ports","cohort","material_audit"}
    folder=OUT/"log"
    folder.mkdir(exist_ok=True,parents=True)
    verify()
    args=[str(x) for x in args]
    argv=[sys.executable,"-B","-X","utf8",str((DEV if which=="重制来源复核" else SCRIPT)/(which+".py")),*args]
    target=folder/(label+".meta.json")
    task=dict(argv=argv,cwd=str(OUT),entry_sha256=fh(Path(argv[4])),candidate_sha256=REF["archive"],manifest_sha256=REF["manifest"])
    keepjson(folder/(label+".command.json"),task)
    if not target.exists():
        t=time.time()
        proc=subprocess.run(argv,cwd=OUT,stdin=subprocess.DEVNULL,capture_output=True,timeout=1000)
        stdout=keep(folder/(label+".out"),proc.stdout)
        stderr=keep(folder/(label+".err"),proc.stderr)
        verify()
        keepjson(target,dict(**task,stdout=stdout,stderr=stderr,rc=proc.returncode,seconds=time.time()-t))
    meta=json.loads(target.read_bytes())
    raw=(BASE/meta["stdout"]["path"]).read_bytes()
    assert digest(raw)==meta["stdout"]["sha256"]
    print(label,meta["rc"],round(meta["seconds"],2),raw[:200].decode("utf8","replace"),flush=True)
    return (json.loads(raw) if raw and which=="freeze" else raw),meta["rc"]
def bind():
    m=verify()
    prior2=json.loads((BASE/"r03/base/复评01.json").read_bytes())
    assert all(m["add"][n]==h for n,h in prior2["add"].items())
    assert m["prior_implementation"]==prior2["prior_implementation"]
    assert fh(BASE.parent/"复验基准02.json")=="8a34889ccf3cee732b946a666bbcd2b7a893eb579cf232289a708afdffee89c2"
    keep(OUT/"base/复验基准02.json",(BASE.parent/"复验基准02.json").read_bytes())
    assert fh(SNAP)==REF["snapshot"]==m["baseline"]["sha256"] and m["baseline"]["batch"]==RELEASE
    assert fh(BASE/"prepared.sha256.json")==REF["preparation"]
    assert fh(MODULE/"研究状态.json")==m["baseline_status"]=="4b272fe3e880a0644b46ae18387b095eb292629ef84aef08fde408f2a93420ef"
    assert fh(BASE.parents[1]/"00-模块说明.txt")==m["baseline_note"]
    prior=BASE.parents[1]/"20261213-冻结验证/candidate04.json"
    assert fh(prior)==m["previous"] and fh(BASE.parent/"候选封存.py")==m["packer"]
    old=json.loads(prior.read_bytes())["add"]
    assert all(m["prior_implementation"][k]==v for k,v in old.items())
    assert len(m["prior_implementation"])==11 and len(m["add"])==182
    expected=m["add"]|m["prior_implementation"]
    disk={p.relative_to(MODULE).as_posix():fh(p) for p in DEV.rglob("*") if p.is_file()}
    extra=set(disk)-set(expected)
    assert all(k in disk and disk[k]==v for k,v in expected.items())
    print("Outside candidate, if later additions:",sorted(extra))
    with ZipFile(PACKAGE) as z:
        assert len(set(z.namelist()))==len(z.namelist())==len(m["add"])
        entries={p.filename:dict(index=i,offset=p.header_offset,**identity(z.read(p))) for i,p in enumerate(z.infolist())}
        assert {k:v["sha256"] for k,v in entries.items()}==m["add"]
    for src in [MANIFEST,PACKAGE,SNAP,prior,MODULE/"研究状态.json",BASE.parents[1]/"00-模块说明.txt",BASE.parent/"候选封存.py"]:
        keep(OUT/"base"/src.name,src.read_bytes())
    for k in m["prior_implementation"]:keep(OUT/"base"/"prior"/Path(k).name,(MODULE/k).read_bytes())
    print(keepjson(OUT/"bound.json",dict(anchors=REF,baseline_path=str(SNAP),disk=disk,zip_members=entries,extra=sorted(extra))))
    audit={}
    for k,v in expected.items():
        if not k.endswith(".py"): continue
        raw=(MODULE/k).read_bytes().decode("utf8")
        tree=ast.parse(raw)
        imports=[]; io=[]; strings=[]
        for node in ast.walk(tree):
            if isinstance(node,ast.Import): imports.extend([a.name for a in node.names])
            if isinstance(node,ast.ImportFrom): imports.append(node.module)
            if isinstance(node,ast.Call):
                name=ast.unparse(node.func)
                if re.search(r'(read|write|load|open|run|exec|import|compile|scan|file|import|invoke|http|request|path|mkdir|system|glob|subprocess|popen|eval|call|extract)',name,re.I):
                    io.append([node.lineno,name])
            if isinstance(node,ast.Constant) and isinstance(node.value,str):
                if re.search("[0-9a-f]{32,}|https?://|binkit|equibench|sqlite|mutantbench|lapack|stoke|zlib|csmith|doub(l)?e-conversion",node.value,re.I):
                    strings.append([node.lineno,node.value[:190]])
        audit[k]={"sha256":v,"imports":sorted(set(imports)),"reads_calls":sorted(io),"sample_or_digest_literals":sorted(strings)}
    keepjson(OUT/"static.json",audit)
    for a,b in [("v2","v2.1"),("v2.1","v2.2"),("v2.2","v2.3"),("v2.3","v2.4"),("v2.4","v2.5")]:
        paths={Path(k).name for k in m["add"] if Path(k).parent.name in [a,b]}
        chunk=[]
        for filename in sorted(paths):
            text=lambda version: (DEV/version/filename).read_text(encoding="utf8").splitlines(keepends=True) if (DEV/version/filename).exists() else []
            chunk.extend(difflib.unified_diff(text(a),text(b),a+"/"+filename,b+"/"+filename))
        keep(OUT/(a+"-to-"+b+".diff"),"".join(chunk).encode())
if __name__=="__main__":
    bind()
    script("sdk","sdk",["sdk.json"])
