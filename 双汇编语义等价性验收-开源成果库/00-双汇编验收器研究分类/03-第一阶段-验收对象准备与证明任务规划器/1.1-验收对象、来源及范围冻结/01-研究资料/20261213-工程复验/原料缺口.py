"""Measure exact source and partial overlaps without reassigning original answers or material identities."""
from __future__ import annotations
from pathlib import Path, PurePosixPath
import argparse, collections, gzip, hashlib, io, json, re, tarfile, zipfile

R=Path(__file__).resolve().parent
def pin(raw):
    return hashlib.sha256(raw).hexdigest()
def check(ok,label):
    if not ok:raise ValueError(label)
def read(path):
    return json.loads(path.read_bytes())
def jsonbytes(x):
    return (json.dumps(x,ensure_ascii=False,sort_keys=True,separators=(",",":"))+"\n").encode()
def store(path,raw):
    with path.open("xb") as f:f.write(raw)
    return pin(raw)
def save(path,x):
    return store(path,jsonbytes(x))

def inspect_tce(source,out):
    folder=R/"upstream08"
    blob=(folder/"compiler.zip").read_bytes()
    check(pin(blob)=="0abf91e0e0be14a34da557be51e05c79f9a0f5d06d4b1861dec4d576fbbeb009" and
          hashlib.md5(blob).hexdigest()=="b554fbe87a86d0afbea61154d3a920dd","Zenodo release")
    identities=read(folder/"files.json")
    wanted={i["name"]:i for i in identities}
    items=[]
    paths=[]
    programs=[]
    with zipfile.ZipFile(io.BytesIO(blob)) as z:
        check(z.testzip() is None,"CRC")
        for i in z.infolist():
            if i.is_dir():continue
            data=z.read(i)
            desc=dict(name=i.filename,size=len(data),offset=i.header_offset,sha256=pin(data))
            check(desc==wanted[i.filename],i.filename)
            paths.append(i.filename)
            if i.filename.endswith(".c"):
                programs.append(dict(**desc,source_equal=data==source))
            if i.filename.endswith(".tar.gz"):
                with tarfile.open(fileobj=io.BytesIO(data),mode="r:gz") as a:
                    for x in a:
                        member=dict(outer=i.filename,name=x.name,offset=x.offset,size=x.size,kind=x.type.hex())
                        if x.isfile():
                            contents=a.extractfile(x).read()
                            check(len(contents)==x.size,x.name)
                            member.update(sha256=pin(contents),source_equal=contents==source)
                        items.append(member)
    check(len(wanted)==len(paths)==len(identities),"TCE members")
    match=[p for p in paths+[x["name"] for x in items] if PurePosixPath(p).name.lower() in ("make.c","make.h","config.h")]
    listing=store(out/"tce-contents.jsonl.gz",gzip.compress(b"".join(map(jsonbytes,items)),mtime=0))
    return dict(archive=pin(blob),crc_files=len(paths),inner=len(items),inner_manifest=listing,
                expected_names=match,c=programs,matching_content=sum(x.get("source_equal",False) for x in programs+items))

def windows(raw,width=8):
    lines=raw.splitlines(keepends=True)
    return [b"".join(lines[i:i+width]) for i in range(len(lines)-width+1)]
def compare(source,out):
    table=read(R/"upstream09/sources.json")
    supplement=read(R/"upstream10/reply0.json")
    check(supplement["sha256"]=="3d991b33e604187c5881a0abc2e102d5b9776da5569640e73778f85d617242e7","mirror")
    requested=[x for x in table if x["file"].endswith(".tar.gz")]
    marks=list(re.finditer(rb"(?m)^ {14,}([\w.-]+\.c)[ \t]*\r?$",source))
    slices={m[1].decode():source[m.end():marks[i+1].start() if i+1<len(marks) else len(source)] for i,m in enumerate(marks)}
    full_windows=windows(source)
    rows=[]
    for info in requested:
        name=info["file"]
        if info["received"]:
            item=info
            blob=(R/"upstream09"/name).read_bytes()
        else:
            check(supplement["file"].endswith(name),"missing "+name)
            item=supplement
            blob=(R/"upstream10"/item["file"]).read_bytes()
        check(pin(blob)==item["sha256"] and len(blob)==item["size"],name)
        prefix=name.removesuffix(".tar.gz")+"/"
        with tarfile.open(fileobj=io.BytesIO(blob),mode="r:gz") as t:
            top={x.name[len(prefix):]:t.extractfile(x).read() for x in t if x.isfile() and
                 x.name.startswith(prefix) and "/" not in x.name[len(prefix):] and
                 x.name.endswith((".c",".h",".h.W32",".h.in"))}
        references=set()
        details={}
        for member,chunk in slices.items():
            if member not in top:continue
            h=windows(top[member])
            references.update(h)
            fragment=set(windows(chunk))
            details[member]=dict(file=pin(top[member]),size=len(top[member]),windows=len(h),
                                 found=sum(i in fragment for i in h),exact_member=top[member] in chunk)
        rows.append(dict(file=name,source=item["request"],sha256=pin(blob),modules=len(details),components=details,
                     exact_single=[k for k,x in top.items() if x==source],same_window=sum(i in references for i in full_windows),
                     headers={k:pin(x) for k,x in top.items() if not k.endswith(".c")}))
    byname=collections.defaultdict(dict)
    for row in rows:
        for mod,d in row["components"].items():
            byname[mod][row["file"]]=d["found"]
    return dict(modules=list(slices),files=rows,width=8,source_windows=len(full_windows),
                ranking=sorted([(j["same_window"],j["file"]) for j in rows],reverse=True),
                top_by_module={k:[q for q,h in counts.items() if h==max(counts.values())] for k,counts in byname.items()},
                sir=next(i for i in table if i["file"]=="sir-entry.html"))

def inspect_exceptions(out):
    suite=read(R/"侧证01/summary.json")
    check(pin((R/"侧证01/events.json").read_bytes())==suite["logs"],"independent compiler evidence")
    prior=read(R/"coff01/disposition.json")
    corpus=read(R/"库03/cases.json")
    check(pin((R/"库03/cases.json").read_bytes())==read(R/"coff01/expected.json")["corpus"],"corpus")
    byname={i["id"]:i for i in corpus}
    records=read(R/"侧证01/events.json")
    second={(row["id"],row.get("side","B")):row for row in records}
    initial={x["id"]:x for x in map(json.loads,(R/"筛02/events.jsonl").open(encoding="utf8"))}
    legacy={x["id"]:x for x in map(json.loads,(R/"旧式01/events.jsonl").open(encoding="utf8"))}
    material={}
    blocked={}
    aliases=set(read(R/"源链接01/expected.json")["objects"])
    for k,row in prior.items():
        if row["reason"]=="headers":
            original=byname[k]
            source=(R/"库03"/original["A"]["path"]).read_bytes()
            check(pin(source)==original["A"]["sha256"]==legacy[k]["source"]["sha256"],k)
            check(all("make.h" in initial[k]["sides"][p]["stderr"] and "make.h" in second[k,p]["stderr"] and
                      initial[k]["sides"][p]["rc"] and second[k,p]["rc"] for p in "AB"),k)
            material[k]=dict(A=pin(source),B=legacy[k]["mutant"]["sha256"],patch=legacy[k]["patch_sha256"],
                             upstream=legacy[k]["upstream_id"])
        elif row["reason"]=="assembly-adapter":
            gcc=initial[k]["sides"]["B"]
            clang=second[k,"B"]
            check(gcc["rc"] and clang["rc"] and gcc["stderr"]==clang["evidence"],k)
            issue=next(x for x in gcc["stderr"].splitlines() if "Error:" in x or "Warning:" in x)
            cause=issue.split(": ",1)[-1]
            secondary=next(x for x in clang["stderr"].splitlines() if "error:" in x)
            blocked[k]=dict(gas=cause,clang=secondary.split("error: ",1)[-1],alias=k in aliases,
                            path=byname[k]["trace"]["entry"],source=clang["identity"])
    check(len({t["A"] for t in material.values()})==1 and aliases<=blocked.keys(),"cohort split")
    k=next(iter(material))
    source=(R/"库03"/byname[k]["A"]["path"]).read_bytes()
    return source,dict(make=material,stoke=blocked,alias=sorted(aliases),
        gas_first=dict(collections.Counter(x["gas"] for x in blocked.values() if not x["alias"])),
        clang_first=dict(collections.Counter(x["clang"] for x in blocked.values() if not x["alias"])))

def main(out):
    out.mkdir()
    save(out/"criteria.json",dict(script=pin(Path(__file__).read_bytes()),identity="full SHA-256, matching provenance, headers and configuration required",
        comparison="eight consecutive complete bytestring lines, including terminators. No source reformat. Similarity is evidence for locating materials only."))
    source,e=inspect_exceptions(out)
    summary=dict(original=pin(source),size=len(source),make=len(e["make"]),initial_asm=len(e["stoke"]),
        gas=e["gas_first"],clang=e["clang_first"],excluded_link=e["alias"],checks=save(out/"exceptions.json",e),
        zenodo=inspect_tce(source,out),gnu=compare(source,out))
    print(save(out/"summary.json",summary))
    print(summary["gnu"]["ranking"],summary["gnu"]["source_windows"])
    print(summary["gas"],summary["clang"],summary["zenodo"]["inner"],summary["zenodo"]["expected_names"])
if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("out",type=Path)
    main(p.parse_args().out.absolute())
