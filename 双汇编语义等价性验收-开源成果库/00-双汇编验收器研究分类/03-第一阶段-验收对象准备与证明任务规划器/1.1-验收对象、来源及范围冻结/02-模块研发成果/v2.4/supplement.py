"""Fetch public artifacts as opaque files with version, full-body digest, CRC and member list."""
import argparse, concurrent.futures, hashlib, io, json, subprocess, zipfile
from pathlib import Path

TCE="https://zenodo.org/records/268492/files/compiler.zip?download=1"
def nuget(arch,version):
    name="microsoft.netcore.app.host.win-"+arch
    n=name+"."+version+".nupkg"
    return n,"https://api.nuget.org/v3-flatcontainer/"+name+"/"+version+"/"+n

def save(p,value):
    with p.open("xb") as f:
        f.write((json.dumps(value,sort_keys=True,ensure_ascii=False,indent=2)+"\n").encode())
def fetch(folder,name,url):
    args=["curl.exe","--fail","--silent","--show-error","--location","--proto","=https","--proto-redir","=https",
          "--connect-timeout","30","--max-time","1800","--max-filesize","20000000","--retry","1",url]
    log=dict(name=name,url=url,argv=args,ok=False)
    try:
        p=subprocess.run(args,capture_output=True,stdin=subprocess.DEVNULL,timeout=3700)
        log.update(rc=p.returncode,error=p.stderr.decode("utf8","replace"))
        if p.returncode:
            return log
        data=p.stdout
        log.update(size=len(data),sha256=hashlib.sha256(data).hexdigest(),sha512=hashlib.sha512(data).hexdigest())
        with (folder/name).open("xb") as f:
            f.write(data)
        if url==TCE:
            log["catalog_md5"]=hashlib.md5(data,usedforsecurity=False).hexdigest()
            if log["catalog_md5"]!="b554fbe87a86d0afbea61154d3a920dd":
                raise ValueError("different Zenodo archive")
        with zipfile.ZipFile(io.BytesIO(data)) as z:
            if sum(f.file_size for f in z.infolist())>500*1024**2:
                raise ValueError("member budget")
            if z.testzip() is not None:
                raise ValueError("CRC")
            rows=[dict(path=m.filename,size=m.file_size,header=m.header_offset,
                       sha256=hashlib.sha256(z.read(m)).hexdigest()) for m in z.infolist() if not m.is_dir()]
            save(folder/(name+".json"),rows)
        log.update(ok=True,members=len(rows))
    except Exception as exc:
        log.update(error=repr(exc))
    finally:
        save(folder/(name+".result.json"),log)
        print(name,log["ok"],log.get("error","")[:180],flush=True)
    return log
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("out",type=Path)
    cli.add_argument("what",choices=("hosts","zenodo"))
    cli.add_argument("--version",default="9.0.23")
    a=cli.parse_args()
    jobs=[("compiler.zip",TCE)] if a.what=="zenodo" else [nuget(cpu,a.version) for cpu in ("x86","x64","arm64")]
    a.out.mkdir(parents=True,exist_ok=False)
    save(a.out/"inputs.json",dict(jobs=jobs,script=hashlib.sha256(Path(__file__).read_bytes()).hexdigest()))
    with concurrent.futures.ThreadPoolExecutor(max_workers=3) as pool:
        rows=list(pool.map(lambda t:fetch(a.out,*t),jobs))
    save(a.out/"sources.json",{r["name"]:r for r in rows})
    if not all(x["ok"] for x in rows):
        raise SystemExit(2)
