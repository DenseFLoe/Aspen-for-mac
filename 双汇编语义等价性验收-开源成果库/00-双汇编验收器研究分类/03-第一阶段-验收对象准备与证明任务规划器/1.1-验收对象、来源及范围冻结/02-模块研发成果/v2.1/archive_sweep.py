"""Research adapter: audit solid 7z streams, never write members or run them."""
from __future__ import annotations
import argparse, collections, concurrent.futures, csv, hashlib, json, os, re, struct
import subprocess as sp
from pathlib import Path as P
import time, zlib

HOME=P(__file__).resolve().parents[5]
SEVEN=P(os.environ["ProgramFiles"])/"7-Zip/7z.exe"

def digest(path):
    with path.open("rb") as f:
        return hashlib.file_digest(f,"sha256").hexdigest()

def dump(p,x):
    with p.open("x",encoding="utf8") as f:
        json.dump(x,f,indent=2,ensure_ascii=False)

def need(x,e):
    if not x:
        raise ValueError(e)

def contents(archive):
    text=sp.check_output([SEVEN,"l","-slt","-sccUTF-8",archive]).decode("utf8").replace("\r","")
    entries=collections.defaultdict(list)
    seen=set()
    dirs=0
    for item in text.split("\n----------\n",1)[1].strip().split("\n\n"):
        d=dict(s.split(" = ",1) for s in item.splitlines())
        name=d["Path"]
        need(name.casefold() not in seen and not any(c in name for c in '*?\n\r'),name)
        seen.add(name.casefold())
        if d["Attributes"].startswith("D"):
            dirs+=1
            continue
        need(d["Encrypted"]=="-" and d["CRC"] and d["Block"],name)
        entries[int(d["Block"])].append((name,int(d["Size"]),d["CRC"]))
    return entries,dirs

def one(args):
    archive,out,block,rows=args
    start=time.monotonic()
    base=out/f"b{block:02}"
    names=base.with_suffix(".lst")
    with names.open("x",encoding="utf8") as f:
        f.write("".join(n+"\n" for n,_,_ in rows))
    command=[str(SEVEN),"x","-so","-bsp0","-bse2","-sccUTF-8","-scsUTF-8","-spd",
             str(archive),"@"+str(names)]
    total=0
    kinds=collections.Counter()
    csvpath=base.with_suffix(".csv")
    with base.with_suffix(".stderr").open("xb") as log,csvpath.open("x",encoding="utf-8",newline="") as stream:
        w=csv.writer(stream)
        w.writerow(["block","position","member","size","crc32","sha256","format","machine"])
        with sp.Popen(command,stdout=sp.PIPE,stderr=log,stdin=sp.DEVNULL) as child:
            try:
                for pos,(name,size,crc) in enumerate(rows):
                    h=hashlib.sha256()
                    value=0
                    remain=size
                    head=b""
                    while remain:
                        data=child.stdout.read(min(remain,2**20))
                        need(data,("short",block,pos,remain,name))
                        if not head:
                            head=data[:64]
                        h.update(data)
                        value=zlib.crc32(data,value)
                        remain-=len(data)
                    need(f"{value:08X}"==crc,("CRC",block,pos,value,crc,name))
                    tag="other"
                    machine=""
                    if head[:4]==b"\x7fELF" and len(head)>=20:
                        tag={1:"ELF32",2:"ELF64"}.get(head[4],"ELF?")
                        machine=int.from_bytes(head[18:20],"little" if head[5]==1 else "big")
                    kinds[(tag,str(machine))]+=1
                    w.writerow([block,pos,name,size,crc,h.hexdigest(),tag,machine])
                    total+=size
                need(not child.stdout.read(1),("extra",block))
                need(child.wait(timeout=60)==0,("7z",block,child.returncode))
            except BaseException:
                child.kill()
                raise
    result=dict(block=block,files=len(rows),size=total,kinds={":".join(k):v for k,v in kinds.items()},
                index_sha256=digest(csvpath),list_sha256=digest(names),command=command,
                ms=round(1000*(time.monotonic()-start)))
    dump(base.with_suffix(".json"),result)
    print(block,len(rows),total,result["ms"],flush=True)
    return result

def main():
    cli=argparse.ArgumentParser()
    cli.add_argument("out",type=P)
    cli.add_argument("--workers",type=int,default=4,choices=range(1,7))
    cli.add_argument("--block",type=int,action="append")
    a=cli.parse_args()
    out=a.out.resolve()
    out.mkdir(parents=True,exist_ok=False)
    name="02-题库/BinKit_dataset.7z"
    archive=HOME/name
    register=HOME/"05-核查记录/网络原件清单.csv"
    catalog=HOME/"05-核查记录/BinKit块目录.csv"
    tick=time.monotonic()
    with register.open(encoding="utf-8-sig") as f:
        (row,)=[r for r in csv.reader(f) if r[0]==name]
    h=digest(archive)
    need(h==row[3] and archive.stat().st_size==int(row[2]),"outer")
    entries,dirs=contents(archive)
    with catalog.open(encoding="utf-8-sig") as f:
        expected={int(i):(int(n),int(total),first,last) for i,n,total,packed,first,last in list(csv.reader(f))[1:]}
    actual={i:(len(g),sum(n for _,n,_ in g),g[0][0],g[-1][0]) for i,g in entries.items()}
    need(actual==expected,"directory")
    selected=sorted(entries) if not a.block else sorted(set(a.block))
    meta=dict(archive=name,sha256=h,size=int(row[2]),url=row[1],register=digest(register),
              catalog=digest(catalog),adapter=digest(P(__file__)),seven=digest(SEVEN),
              blocks=selected,all_blocks=len(entries),directories=dirs,workers=a.workers,
              files=sum(len(v) for v in entries.values()))
    dump(out/"initial.json",meta)
    print(meta,flush=True)
    with concurrent.futures.ThreadPoolExecutor(max_workers=a.workers) as pool:
        results=list(pool.map(one,((archive,out,i,entries[i]) for i in selected)))
    kinds=collections.Counter()
    for result in results:
        kinds.update(result["kinds"])
    need(h==digest(archive) and meta["seven"]==digest(SEVEN) and meta["adapter"]==digest(P(__file__)),"changed")
    dump(out/"summary.json",dict(**meta,verified_files=sum(r["files"] for r in results),
         verified_bytes=sum(r["size"] for r in results),kinds=kinds,results=results,
         elapsed_ms=round(1000*(time.monotonic()-tick))))

if __name__=="__main__":
    main()
