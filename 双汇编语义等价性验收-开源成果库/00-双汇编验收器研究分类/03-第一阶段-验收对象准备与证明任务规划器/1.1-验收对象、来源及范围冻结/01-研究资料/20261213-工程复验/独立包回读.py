"""Controller-side readback of individual independent evidence exhibits. No imports from the candidate."""
import argparse, hashlib, json, stat
from pathlib import Path, PurePosixPath
R=Path(__file__).resolve().parent
OLD=R/"独立原料复核"
REVIEW=R/"独立候选复核"
KNOWN=[
    (OLD/"证据.sha256",OLD,"2a88ac7964131ffcf0ba28754f29aae897acba2b351f9b3c7c06475a019c6de7"),
    (REVIEW/"prepared.sha256.json",REVIEW,"8276ab16af77cc6310b4b711afc8b58afc0878b8338a358159df40c8a88be050"),
    (REVIEW/"r02.sha256.json",REVIEW,"f437cef88eb4bcac99fa6f1a5ace4c3826d1bd8cff0b6405183ad4d70c88a916"),
    (REVIEW/"r03.sha256.json",REVIEW,"c489f8f89f81a7c18845f9e730652ee02bf9c23effffb791903535542aa229a7"),
    (REVIEW/"m01.sha256.json",REVIEW/"m01","c9495b3901ef6335aafe6c70e593a081696b6fa4d2e927d029e85484e6547645")]
def check(value,reason):
    if not value:
        raise ValueError(reason)
def stamp(p,directory=False):
    t=p.lstat()
    check(not getattr(t,"st_file_attributes",0)&1024 and (stat.S_ISDIR(t.st_mode) if directory else
          (stat.S_ISREG(t.st_mode) and t.st_nlink==1)),p)
    return (t.st_dev,t.st_ino,t.st_size,t.st_mtime_ns,t.st_ctime_ns)
def digest(p):
    a=stamp(p)
    with p.open("rb") as f:
        h=hashlib.file_digest(f,"sha256").hexdigest()
    check(stamp(p)==a,p)
    return h,a[2]
def unique(pairs):
    result=dict(pairs)
    check(len(result)==len(pairs),"duplicate name")
    return result
def audit(p,root,anchor):
    check(digest(p)[0]==anchor,p)
    raw=p.read_text(encoding="utf-8-sig")
    if p.suffix==".json":
        rows=json.loads(raw,object_pairs_hook=unique)
    else:
        pairs=[t.split("  ",1) for t in raw.splitlines() if t]
        rows=unique([(n,dict(sha256=h)) for h,n in pairs])
    seen={root}
    stamp(root,True)
    total=0
    for name,want in rows.items():
        rel=PurePosixPath(name)
        check(name==rel.as_posix() and name and ".." not in rel.parts and ":" not in name and
              "\\" not in name and not rel.is_absolute(),name)
        f=root/rel
        for parent in f.parents:
            if parent in seen:
                break
            stamp(parent,True)
            seen.add(parent)
        h,size=digest(f)
        check(h==want["sha256"] and size==want.get("size",size),name)
        total+=size
    check(digest(p)[0]==anchor,p)
    return dict(path=p.relative_to(R).as_posix(),root=root.relative_to(R).as_posix(),sha256=anchor,
                rows=len(rows),bytes=total,status="all-listed-items-equal")
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("out",type=Path)
    cli.add_argument("--more",nargs=2,action="append",default=[],metavar=("NAME","SHA256"))
    args=cli.parse_args()
    more=[(REVIEW/(n+".sha256.json"),REVIEW,h) for n,h in args.more]
    results=[]
    for stage in KNOWN+more:
        results.append(audit(*stage))
        print(results[-1],flush=True)
    with args.out.open("x",encoding="utf8") as f:
        json.dump(dict(script=digest(Path(__file__))[0],lists=results),f,ensure_ascii=False,indent=2)
    print(digest(args.out)[0])
