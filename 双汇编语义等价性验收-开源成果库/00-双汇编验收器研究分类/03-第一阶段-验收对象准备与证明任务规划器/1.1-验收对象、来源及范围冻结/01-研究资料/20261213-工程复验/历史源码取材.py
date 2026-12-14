"""Retrieve public historical GNU releases, without running or extracting any of their files."""
from pathlib import Path
import argparse, concurrent.futures, hashlib, io, json, re, tarfile, urllib.request
from urllib.error import HTTPError
HOST="https://ftp.gnu.org/gnu/make/"
SIR="https://sir-public.github.io/SIR/"
BASE=Path(__file__).resolve().parent
def sha(b):
    return hashlib.sha256(b).hexdigest()
def save(out,name,b):
    with (out/name).open("xb") as f:
        f.write(b)
    return {"file":name,"size":len(b),"sha256":sha(b)}
def record(out,name,x):
    return save(out,name,(json.dumps(x,ensure_ascii=False,sort_keys=True,indent=1)+"\n").encode("utf8"))
def fetch(out,pair):
    name,url=pair
    row=dict(request=url,file=name)
    try:
        with urllib.request.urlopen(url,timeout=60) as resp:
            body=resp.read(24000001)
            if len(body)>24000000: raise ValueError("size limit for small historical distributions")
            row.update(status=resp.status,type=resp.headers.get("Content-Type"),**save(out,name,body))
            if name.endswith(".tar.gz"):
                with tarfile.open(fileobj=io.BytesIO(body),mode="r:gz") as src:
                    row["archive_entries"]=len(src.getmembers())
            row["received"]=True
    except Exception as exc:
        row.update(error=str(exc)[:500],received=False)
        if isinstance(exc,HTTPError):row.update(status=exc.code)
    return row

def run(out):
    out.mkdir(parents=True)
    records=[]
    for name,url in [("showfiles.html",SIR+"showfiles.html"),("configuration-support.html",SIR+"configuration-support.html"),
                     ("gnu.html",HOST)]:
        records.append(fetch(out,(name,url)))
    text=(out/"showfiles.html").read_text("utf8")
    p=text.index("/SIR/make.html")
    src=re.search(r'https://drive\.google\.com/file/d/[\w-]+/view\?usp=drive_link',text[p:p+500])
    if not src: raise ValueError("SIR reference")
    records.append(fetch(out,("sir-entry.html",src[0])))
    archive_list=(out/"gnu.html").read_text("utf8")
    names=sorted(set(re.findall(r'href="(make-3\.[78][0-9](?:\.\d+)?\.tar\.gz)"',archive_list)))
    if not names:raise ValueError("GNU archive list")
    record(out,"plan.json",dict(script=sha(Path(__file__).read_bytes()),base=HOST,files=names,context=records))
    with concurrent.futures.ThreadPoolExecutor(3) as executor:
        for item in executor.map(lambda n:fetch(out,(n,HOST+n)),names):
            records.append(item)
            print(item["file"],item["received"],item.get("size"),flush=True)
    print(record(out,"sources.json",records),flush=True)
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("out",type=Path)
    run(cli.parse_args().out.absolute())
