"""Optional network acquisition. A rerun uses local pinned archives without network."""
import argparse, concurrent.futures, hashlib, json, re, subprocess, time, zipfile
from pathlib import Path as P

SITE="https://www.sqlite.org/"
SQL={
 "sqlite-amalgamation-3550000.zip": "d1ae05ff834bde94ce8d795034d3727ea12fae09711b96703539ba580b824214",
 "sqlite-dll-win-x64-3550000.zip": "5f7a30b2c16df8173222e9f2d32713ee894c0b8bc71e378d5880043ed3820a14",
 "sqlite-dll-win-x86-3550000.zip": "6eade65d3d46b04bbeeee341323f3a9a08d318e5e2a2e85b63f649c4e7090535",
}
GIT={
 "zlib-1.2.13":("madler/zlib","v1.2.13"),
 "zlib-1.3.1":("madler/zlib","v1.3.1"),
 "lz4-1.10.0":("lz4/lz4","v1.10.0"),
 "zstd-1.5.7":("facebook/zstd","v1.5.7"),
 "png-1.6.47":("pnggroup/libpng","v1.6.47"),
 "double-conversion-3.3.1":("google/double-conversion","v3.3.1"),
 "lapack-3.12.1":("Reference-LAPACK/lapack","v3.12.1"),
 "csmith-2.3.0":("csmith-project/csmith","csmith-2.3.0"),
 "stoke":("StanfordPL/stoke","98d8a0f028f2daf2052bfe607dbc32ec8d55ba9e"),
}
URL={k+".zip":"https://codeload.github.com/"+repo+"/zip/"+rev for k,(repo,rev) in GIT.items()}
URL.update({k:SITE+"2026/"+k for k in SQL})
URL["sqlite-download.html"]=SITE+"download.html"
URL["libcsmith-dev_2.3.0-7_amd64.deb"]="https://deb.debian.org/debian/pool/main/c/csmith/libcsmith-dev_2.3.0-7_amd64.deb"
URL["lz4_win64_v1_10_0.zip"]="https://github.com/lz4/lz4/releases/download/v1.10.0/lz4_win64_v1_10_0.zip"
URL["zstd-v1.5.7-win64.zip"]="https://github.com/facebook/zstd/releases/download/v1.5.7/zstd-v1.5.7-win64.zip"

def fetch(out,name,url,known):
    file=out/name
    meta=dict(name=name,url=url)
    try:
        cmd=["curl.exe","--fail","--silent","--show-error","--location","--proto","=https",
             "--proto-redir","=https","--connect-timeout","15","--max-time","180","--retry","2",url]
        body=subprocess.run(cmd,check=True,capture_output=True).stdout
        with file.open("xb") as f:
            f.write(body)
        h=hashlib.sha256(body).hexdigest()
        meta.update(size=len(body),sha256=h,sha3_256=hashlib.sha3_256(body).hexdigest())
        if name in SQL and meta["sha3_256"]!=SQL[name]:
            raise ValueError("published SHA3-256 mismatch")
        if name=="stoke.zip" and h!="50ad8459ae9b2516c35a81f8bf60b38282db36320b3d98788df8bf815dc17129":
            raise ValueError("local registry SHA-256 mismatch")
        if name in known and h!=known[name]["sha256"]:
            raise ValueError("pinned SHA-256 mismatch")
        if name.endswith(".zip"):
            with zipfile.ZipFile(file) as z:
                meta.update(entries=len(z.infolist()),comment=z.comment.decode(errors="replace"))
                if z.testzip() is not None:
                    raise ValueError("ZIP CRC")
                if name[:-4] in GIT and not re.fullmatch("[0-9a-f]{40}",meta["comment"]):
                    raise ValueError("no git revision in ZIP")
        meta["ok"]=True
    except Exception as e:
        meta["ok"]=False
        meta["reason"]=str(e)
        if isinstance(e,subprocess.CalledProcessError):
            meta["stderr"]=e.stderr.decode(errors="replace")[:600]
    print(name,meta["ok"],meta.get("reason",meta.get("size")),flush=True)
    return meta

def main():
    cli=argparse.ArgumentParser()
    cli.add_argument("out",type=P)
    cli.add_argument("--pin",type=P)
    cli.add_argument("--only",nargs="+",choices=list(URL))
    a=cli.parse_args()
    known={} if not a.pin else json.loads(a.pin.read_bytes())
    a.out.mkdir(parents=True,exist_ok=False)
    jobs=a.only or list(known or URL)
    with concurrent.futures.ThreadPoolExecutor(max_workers=4) as pool:
        rows=list(pool.map(lambda n:fetch(a.out,n,known.get(n,{}).get("url",URL[n]),known),jobs))
    records={r["name"]:r for r in rows}
    (a.out/"sources.json").write_text(json.dumps(records,indent=2,ensure_ascii=False),encoding="utf-8")
    if not all(r["ok"] for r in rows):
        raise SystemExit(2)
if __name__=="__main__":
    main()
