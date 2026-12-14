"""Independent 7-Zip list and individual-member replay; keep no extracted binary."""
import csv, hashlib, json, re, subprocess as sp, sys, zlib
from collections import Counter, defaultdict
from pathlib import Path

D=Path(__file__).resolve().parent
L=D.parents[5]
R=D.parent
def sha(p):
    with open(p,'rb') as f:
        h=hashlib.sha256()
        for raw in iter(lambda:f.read(8*1024*1024), b''):
            h.update(raw)
        return h.hexdigest()
def check(x,detail):
    if not x:
        raise RuntimeError(detail)
def dump(p,obj):
    with p.open('x',encoding='utf8') as f:
        json.dump(obj,f,ensure_ascii=False,indent=1)
def run():
    name=sys.argv[1]
    w=D/name
    w.mkdir()
    seven=Path('C:/Program Files/7-Zip/7z.exe')
    seq="02-题库/BinKit_dataset.7z"
    src=L/seq
    registry=L/"05-核查记录/网络原件清单.csv"
    with registry.open(encoding="utf-8-sig") as f:
        item,=[r for r in csv.reader(f) if r[0]==seq]
    base=R/"BinKit01"
    summary=json.loads((base/"summary.json").read_bytes())
    pre=dict(expected=sha(D/"00-先验.md"),script=sha(__file__),summary=sha(base/"summary.json"),
             seven=sha(seven),registry=sha(registry),outer=sha(src),size=src.stat().st_size)
    dump(w/"pre.json",pre)
    print(pre,flush=True)
    check((int(item[2]),item[3])==(summary["size"],summary["sha256"])==(pre["size"],pre["outer"]),"archive")
    check(pre["seven"]==summary["seven"] and pre["registry"]==summary["register"],"external hashes")
    cmd=[str(seven),"l","-ba","-slt","-sccUTF-8",str(src)]
    data=sp.check_output(cmd,timeout=120).decode("utf8").splitlines()
    split=defaultdict(list)
    d={}
    dirs=files=size=0
    seen=set()
    for line in data+[""]:
        if line:
            k,v=line.split(' = ',1)
            d[k]=v
        elif d:
            path=d['Path']
            check(path not in seen, path)
            seen.add(path)
            if d["Attributes"][0]=="D":
                dirs+=1
            else:
                b=int(d["Block"])
                n=int(d["Size"])
                split[b].append((path,n,d["CRC"]))
                files+=1
                size+=n
            d={}
    check(files==summary["verified_files"]==summary["files"] and size==summary["verified_bytes"] and
          dirs==summary["directories"] and len(split)==36==len(summary["results"]),"summary")
    print(files,size,dirs,flush=True)
    actual={}
    todo=[]
    counts=Counter()
    bytes_seen=set()
    prev=None
    for i in range(36):
        entries=split[i]
        index=base/f"b{i:02}.csv"
        check(sha(index)==summary["results"][i]["index_sha256"],("hash",i))
        with index.open(encoding="utf8",newline="") as f:
            rows=list(csv.DictReader(f))
        check(len(entries)==len(rows),(i,len(entries),len(rows)))
        selected={0}
        for j,(path,n,crc) in enumerate(entries):
            row=rows[j]
            check((i,j,path,n,crc)==(int(row["block"]),int(row["position"]),row["member"],int(row["size"]),row["crc32"]),("row",i,j))
            check(re.fullmatch("[0-9a-f]{64}",row["sha256"]),("digest",i,j))
            bytes_seen.add(row["sha256"])
            counts[row["format"]+":"+row["machine"]]+=1
            if len(selected)==1 and "_x86_" in path:
                selected.add(j)
        if i in (0,11,21,35):
            todo.extend(rows[j] for j in sorted(selected))
        actual[i]=dict(rows=len(entries),size=sum(e[1] for e in entries),sha256=sha(index))
    check(dict(counts)==summary["kinds"],"machine counts")
    dump(w/"rows.json",dict(**pre,cmd=cmd,blocks=actual,files=files,bytes=size,dirs=dirs,
                             unique_hashes=len(bytes_seen),kinds=counts,examples=todo))
    selected=[]
    for row in todo:
        request=[str(seven),"e","-so","-spd","-bso0","-bse2",str(src),row["member"]]
        b=sp.check_output(request,timeout=360)
        h=hashlib.sha256(b).hexdigest()
        crc=f"{zlib.crc32(b):08X}"
        print(row["block"],row["position"],row["member"],len(b),h,flush=True)
        check(h==row["sha256"] and crc==row["crc32"] and len(b)==int(row["size"]),request)
        check(b[:4]==b"\x7fELF" and ["","ELF32","ELF64"][b[4]]==row["format"] and
              int.from_bytes(b[18:20],("little" if b[5]==1 else "big"))==int(row["machine"]),request)
        selected.append(dict(cmd=request,size=len(b),sha256=h,crc32=crc))
    dump(w/"replay.json",dict(examples=selected,rows=sha(w/"rows.json"),count=len(selected)))
if __name__=="__main__":
    run()
