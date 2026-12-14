"""Verify WinLibs' published digests, then every installed SDK file against its ZIP member."""
from pathlib import Path
import argparse, re, subprocess, time, zipfile
from foundation import SDK, compare, create_dir, descriptor, emit, file_sha, hashes, load, put, require, sha

BASE="https://github.com/brechtsanders/winlibs_mingw/releases/download/16.2.0posix-23.1.3-14.0.0-ucrt-r3/"
def audit(pin,out,cache):
    create_dir(out)
    lock=load(pin)
    summary={}
    for arch,cpu in (("x64","x86_64-posix-seh"),("x86","i686-posix-dwarf")):
        name="winlibs-"+cpu+"-gcc-16.2.0-mingw-w64ucrt-14.0.0-r3.zip"
        url=BASE+name+".sha256"
        if cache:
            text=(cache/(name+".sha256")).read_bytes()
        else:
            text=subprocess.check_output(["curl.exe","-fsSL","--connect-timeout","10","--retry","2",
                                         "--proto","=https","--proto-redir","=https",url],timeout=120)
        put(out/(name+".sha256"),text)
        expected=re.search(rb"\b[0-9a-fA-F]{64}\b",text)[0].decode().lower()
        archive=SDK[arch].parents[1]/(arch+".zip")
        require(file_sha(archive)==expected,"DOWNLOAD",name)
        tree={}
        with zipfile.ZipFile(archive) as z:
            for f in z.infolist():
                if f.is_dir():
                    continue
                prefix,n=f.filename.split("/",1)
                require(prefix==("mingw64" if arch=="x64" else "mingw32") and n not in tree,"LOC",n)
                tree[n]=descriptor(z.read(f))
        emit(out/(arch+".json"),tree)
        compare(tree,lock["sdk"][arch]["catalog"],"SDK_ARCHIVE")
        summary[arch]=dict(url=BASE+name,checksum_url=url,checksum_file=sha(text),sha256=expected,
                          size=archive.stat().st_size,count=len(tree),unpacked=sum(v["size"] for v in tree.values()),
                          tree=hashes(tree))
        print(arch,summary[arch],flush=True)
    emit(out/"summary.json",dict(script=file_sha(Path(__file__)),sdk=file_sha(pin),archives=summary))
if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("pin",type=Path)
    p.add_argument("out",type=Path)
    p.add_argument("--cache",type=Path)
    a=p.parse_args()
    audit(a.pin,a.out,a.cache)
