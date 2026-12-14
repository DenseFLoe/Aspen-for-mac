"""Download inert archives, bind them to external checksums, and copy selected sources only."""
import base64,csv,hashlib,io,json,pathlib,re,subprocess,sys,tarfile,zipfile
from pathlib import Path
D=Path(__file__).resolve().parent
def digest(raw):
    return hashlib.sha256(raw).hexdigest()
def put(p,b):
    with p.open("xb") as f:
        f.write(b)
def must(ok,name):
    if not ok:raise ValueError(name)
def main():
    out=D/sys.argv[1]
    out.mkdir()
    rec={}
    def get(n,u,expected=None):
        must(re.fullmatch(r"[\w.-]+",n) and u.startswith("https://"),n)
        cmd=["curl.exe","--fail","--location","--proto","=https","--proto-redir","=https",
             "--retry","2","--connect-timeout","10","--max-time","120","-sS",u]
        b=subprocess.check_output(cmd,timeout=240)
        put(out/n,b)
        rec[n]=dict(cmd=cmd,sha256=digest(b),size=len(b),expected=expected)
        if expected:must(digest(b)==expected,n)
        print(n,len(b),digest(b),flush=True)
        return b
    expected="ab5a03176ee106d3f0fa90e381da478ddae405918153cca248e682cd0c4a2269"
    name="bzip2-1.0.8.tar.gz"
    b=get(name,"https://sourceware.org/pub/bzip2/"+name,expected)
    srcs="blocksort.c huffman.c crctable.c randtable.c compress.c decompress.c bzlib.c bzlib.h bzlib_private.h LICENSE Makefile".split()
    base=out/"bzip"
    base.mkdir()
    with tarfile.open(fileobj=io.BytesIO(b),mode="r:gz") as t:
        inventory={}
        for pos,member in enumerate(t):
            if member.isfile():
                raw=t.extractfile(member).read()
                must(member.name not in inventory,member.name)
                inventory[member.name]=dict(position=pos,size=len(raw),sha256=digest(raw))
                if member.name in ["bzip2-1.0.8/"+n for n in srcs]:
                    put(base/member.name.split("/")[1],raw)
        must(all((base/n).is_file() for n in srcs),"missing source")
        rec[name]["members"]=inventory
    for version in ("1.1.0","1.2.0"):
        meta=json.loads(get(f"brotli-{version}.json",f"https://pypi.org/pypi/Brotli/{version}/json"))
        wheels=[x for x in meta["urls"] if re.search(r"cp312-cp312-win(32|_amd64)\.whl$",x["filename"])]
        print(version,"matched",len(wheels))
        for pkg in wheels:
            name=pkg["filename"]
            raw=get(name,pkg["url"],pkg["digests"]["sha256"])
            must(len(raw)==pkg["size"],name)
            with zipfile.ZipFile(io.BytesIO(raw)) as z:
                names=z.namelist()
                must(len(set(names))==len(names),name)
                record,=[n for n in names if n.endswith(".dist-info/RECORD")]
                rows=list(csv.reader(io.StringIO(z.read(record).decode())))
                must(sorted(names)==sorted(r[0] for r in rows),name+"/all")
                db={n:(a,b) for n,a,b in rows}
                details=[]
                for i,n in enumerate(names):
                    b=z.read(n)
                    if n!=record:
                        expected_hash=base64.urlsafe_b64encode(hashlib.sha256(b).digest()).decode().rstrip("=")
                        must(db[n]==("sha256="+expected_hash,str(len(b))),n)
                    else:must(db[n]==("",""),n)
                    details.append(dict(position=i,member=n,size=len(b),sha256=digest(b)))
                    if n.lower().endswith(".pyd"):
                        put(out/(version+("-w32.pyd" if "win32" in name else "-w64.pyd")),b)
                rec[name]["members"]=details
    put(out/"sources.json",json.dumps(rec,ensure_ascii=False,indent=1).encode())
if __name__=="__main__":main()
