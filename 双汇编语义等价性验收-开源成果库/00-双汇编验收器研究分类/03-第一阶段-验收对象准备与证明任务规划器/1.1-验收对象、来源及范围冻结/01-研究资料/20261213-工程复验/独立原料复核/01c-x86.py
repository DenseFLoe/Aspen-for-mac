import csv,hashlib,zlib,json,subprocess as sp,sys,concurrent.futures
from pathlib import Path
d=Path(__file__).resolve().parent
r=d.parent
index=json.loads((d/"01b/rows.json").read_bytes())
def hashb(x):return hashlib.sha256(x).hexdigest()
def need(x,why):
    if not x:raise AssertionError(why)
def sample(y):
    command=["C:/Program Files/7-Zip/7z.exe","e","-so","-spd","-bso0","-bse2",index["cmd"][-1],y["member"]]
    raw=sp.check_output(command,timeout=300)
    n=len(raw)
    h=hashb(raw)
    crc=f"{zlib.crc32(raw):08X}"
    mach=int.from_bytes(raw[18:20],"little")
    need((n,h,crc,mach)==(int(y["size"]),y["sha256"],y["crc32"],int(y["machine"])),y)
    need(raw[:4]==b"\x7fELF" and ((raw[4]==1 and mach==3) or (raw[4]==2 and mach==62)),y)
    print(y["block"],y["position"],n,h,flush=True)
    return dict(cmd=command,row=y,sha256=h,size=n,crc=crc,machine=mach)
if __name__=="__main__":
    out=d/sys.argv[1]
    out.mkdir()
    biggest={}
    chosen=[]
    seen={}
    pair=[]
    for i in range(23,32):
        path=r/"BinKit01"/f"b{i:02}.csv"
        need(hashb(path.read_bytes())==index["blocks"][str(i)]["sha256"],path)
        rows=list(csv.DictReader(path.open(encoding="utf-8")))
        chosen.append(rows[0])
        for y in rows:
            if not pair and y["sha256"] in seen:
                pair=[seen[y["sha256"]],y]
            seen[y["sha256"]]=y
            k=int(y["machine"])
            need(k in (3,62),k)
            if k not in biggest or int(y["size"])>int(biggest[k]["size"]):
                biggest[k]=y
    chosen+=list(biggest.values())+pair
    chosen=list({x["member"]:x for x in chosen}.values())
    meta=dict(annex=hashb((d/"01c-补样预期.md").read_bytes()),script=hashb(Path(__file__).read_bytes()),
              plan=chosen,repeat=pair)
    (out/"selection.json").write_text(json.dumps(meta,ensure_ascii=False,indent=1),encoding="utf-8")
    with concurrent.futures.ThreadPoolExecutor(2) as ex:
        data=list(ex.map(sample,chosen))
    (out/"result.json").write_text(json.dumps(data,ensure_ascii=False,indent=1),encoding="utf-8")
