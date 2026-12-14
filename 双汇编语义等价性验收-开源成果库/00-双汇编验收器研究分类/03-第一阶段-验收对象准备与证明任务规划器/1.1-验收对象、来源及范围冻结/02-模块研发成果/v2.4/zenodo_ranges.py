"""Fetch an archived distribution in verified HTTP ranges. Never extract files to executable paths."""
import argparse, concurrent.futures, hashlib, io, json, re, subprocess, time, zipfile
from pathlib import Path
from foundation import create_dir, descriptor, emit, file_sha, put, read, require, sha
URL="https://zenodo.org/api/records/268492/files/compiler.zip/content"
SIZE=6779186
PUBLISHED="b554fbe87a86d0afbea61154d3a920dd"

def run(out,workers):
    out=create_dir(out)
    ranges=[(i,min(i+399999,SIZE-1)) for i in range(0,SIZE,400000)]
    emit(out/"requests.json",dict(url=URL,size=SIZE,md5=PUBLISHED,ranges=ranges,script=file_sha(Path(__file__))))
    def fetch(task):
        start,end=task
        key=str(start)+"-"+str(end)
        for i in range(4):
            args=["curl.exe","--silent","--show-error","--fail","--location","--max-time","180",
                  "--proto","=https","--proto-redir","=https","--range",key,"--dump-header","-",URL]
            p=subprocess.run(args,capture_output=True,stdin=subprocess.DEVNULL,timeout=210)
            data=p.stdout[-(end-start+1):]
            head=p.stdout[:len(p.stdout)-len(data)]
            proof=re.findall(rb"(?im)^content-range:\s*bytes\s+([0-9-]+/[0-9]+)",head)
            good=not p.returncode and len(data)==end-start+1 and proof==[(key+"/"+str(SIZE)).encode()]
            emit(out/(key+"-"+str(i)+".json"),dict(cmd=args,rc=p.returncode,range_header=[v.decode() for v in proof],
                stderr=p.stderr.decode(errors="replace"),ok=good,content=descriptor(data)))
            if good:
                put(out/(key+".part"),data)
                return data
            time.sleep(1+i)
        raise RuntimeError(key)
    with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as pool:
        raw=b"".join(pool.map(fetch,ranges))
    require(len(raw)==SIZE and hashlib.md5(raw,usedforsecurity=False).hexdigest()==PUBLISHED,"ORIGINAL",URL)
    put(out/"compiler.zip",raw)
    with zipfile.ZipFile(io.BytesIO(raw)) as z:
        require(sum(m.file_size for m in z.infolist())<=512*1024**2,"UNPACKED",URL)
        require(z.testzip() is None,"CRC",URL)
        rows=[dict(name=q.filename,offset=q.header_offset,**descriptor(z.read(q))) for q in z.infolist() if not q.is_dir()]
        emit(out/"files.json",rows)
    info=dict(url=URL,md5=PUBLISHED,**descriptor(raw),members=len(rows),index=file_sha(out/"files.json"))
    emit(out/"summary.json",info)
    print(info)
if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("out",type=Path)
    p.add_argument("--workers",type=int,choices=range(1,5),default=3)
    a=p.parse_args()
    run(a.out,a.workers)
