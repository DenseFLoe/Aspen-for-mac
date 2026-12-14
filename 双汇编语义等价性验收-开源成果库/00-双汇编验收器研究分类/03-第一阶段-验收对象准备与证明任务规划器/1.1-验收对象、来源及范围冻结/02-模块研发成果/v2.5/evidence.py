"""Portable SHA-256 evidence catalog. No verifier imports. Read-only unless explicitly creating a new manifest."""
from __future__ import annotations
import argparse, concurrent.futures, gzip, hashlib, itertools, json, os, stat, sys, time
from pathlib import Path

def sha(p):
    with p.open("rb") as f:
        return hashlib.file_digest(f,"sha256").hexdigest()

def stamp(path,is_dir):
    t=path.lstat()
    if (getattr(t,"st_file_attributes",0)&1024 or path.is_symlink() or
        not (stat.S_ISDIR(t.st_mode) if is_dir else stat.S_ISREG(t.st_mode) and t.st_nlink==1)):
        raise ValueError("not an ordinary item "+str(path))
    return (t.st_dev,t.st_ino,t.st_size,t.st_mtime_ns,t.st_ctime_ns)

def paths(folder,manifest):
    stamp(folder,True)
    with os.scandir(folder) as d:
        entries=sorted(d,key=lambda e:e.name)
    for item in entries:
        p=Path(item.path)
        if p==manifest:
            continue
        if item.is_dir(follow_symlinks=False):
            yield from paths(p,manifest)
        else:
            yield p

def describe(path):
    before=stamp(path,False)
    h=sha(path)
    if before!=stamp(path,False):
        raise ValueError("changed while reading "+str(path))
    return [before[2],h]

def rows(roots,manifest,workers):
    with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as pool:
        for root in roots:
            seq=paths(root,manifest)
            while group:=list(itertools.islice(seq,1024)):
                for p,info in zip(group,pool.map(describe,group),strict=True):
                    yield [root.name+"/"+p.relative_to(root).as_posix(),*info]

def encoded(record):
    return (json.dumps(record,ensure_ascii=False,separators=(",",":"))+"\n").encode()

def audit(action,roots,manifest,digest,workers):
    roots=sorted((x.absolute() for x in roots),key=lambda p:p.name)
    if len(roots)!=len(set(x.name for x in roots)) or any(
            i!=j and p.is_relative_to(q) for i,p in enumerate(roots) for j,q in enumerate(roots)):
        raise ValueError("duplicate roots")
    index=manifest.absolute()
    header=encoded(["research-evidence.1",[p.name for p in roots],"bytes","sha256"])
    count=size=0
    started=time.monotonic()
    if action=="seal":
        with index.open("xb") as raw,gzip.GzipFile(fileobj=raw,filename="",mode="wb",mtime=0,compresslevel=5) as out:
            out.write(header)
            for row in rows(roots,index,workers):
                count+=1
                size+=row[1]
                out.write(encoded(row))
        digest=sha(index)
    else:
        if not digest or sha(index)!=digest:
            raise ValueError("manifest identity")
        with gzip.open(index,"rb") as f:
            if f.readline()!=header:
                raise ValueError("roots or schema")
            for row in rows(roots,index,workers):
                prior=f.readline()
                if prior!=encoded(row):
                    raise ValueError(("first difference",prior[:700],row))
                count+=1
                size+=row[1]
            if f.read(1):
                raise ValueError("missing items")
        if sha(index)!=digest:
            raise ValueError("manifest changed")
    print(json.dumps(dict(action=action,files=count,bytes=size,manifest_sha256=digest,
        elapsed_ms=round(1000*(time.monotonic()-started))),sort_keys=True),flush=True)

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("action",choices=("seal","verify"))
    cli.add_argument("manifest",type=Path)
    cli.add_argument("roots",nargs="+",type=Path)
    cli.add_argument("--sha256")
    cli.add_argument("--workers",type=int,default=4,choices=range(1,9))
    a=cli.parse_args()
    audit(a.action,a.roots,a.manifest,a.sha256,a.workers)
