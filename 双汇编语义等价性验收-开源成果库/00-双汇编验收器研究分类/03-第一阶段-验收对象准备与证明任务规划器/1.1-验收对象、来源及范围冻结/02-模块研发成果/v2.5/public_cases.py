"""Read-only public benchmark adapters. No semantic labels are imported into verification."""
from __future__ import annotations
import argparse, collections, csv, hashlib, io, json, re, sys, tarfile, zipfile
from pathlib import Path as P
from foundation import Issue, LIBRARY, create_dir, descriptor, emit, file_sha, hashes, put, relative, require, sha
REG=LIBRARY/"05-核查记录/网络原件清单.csv"
HISTORY=LIBRARY/"第二轮-验收器独立考试"
HF="02-题库/HF-EquiBench/preprocess/"

def sums(path):
    return {l[66:]:l[:64] for l in path.read_text(encoding="utf-8-sig").splitlines() if l}

def verify(path,h):
    b=path.read_bytes()
    require(sha(b)==h,"HISTORY_ID",path)
    return b

def csmith(deb):
    require(sha(deb)=="dab2bd193a51c3738b8d68f211f42a36b69d2e6f0ac607d192ce43102287d0e7",
            "CSMITH_PACKAGE","2.3.0-7")
    require(deb.startswith(b"!<arch>\n"),"AR","header")
    i=8
    while i<len(deb):
        name=deb[i:i+16].strip()
        length=int(deb[i+48:i+58])
        i+=60
        if name==b"data.tar.xz":
            with tarfile.open(fileobj=io.BytesIO(deb[i:i+length]),mode="r:xz") as t:
                return {relative(n.name.split("/csmith/",1)[1]):t.extractfile(n).read() for n in t
                        if n.isfile() and n.name.startswith("./usr/include/csmith/") and n.name.endswith(".h")}
        i+=length+length%2
    raise ValueError("missing data.tar.xz")

def stoke(data,old=False):
    result=[]
    for raw in data.decode("ascii").splitlines():
        line=raw.partition("#")[0].strip()
        if not line:
            continue
        if line.startswith("."):
            if old:
                require(line.split()[0] in (".text",".globl",".type",".f:",".size"),"ASM",line)
                continue
            if line.startswith((".type ",".type\t",".size ",".size\t")):
                continue
            require(line==".text" or line.startswith(".globl") or line.endswith(":"),"ASM",line)
        require(";" not in line and ".incbin" not in line and ".include" not in line,"ASM",line)
        result.append(line)
    return (("" if ".text" in result else ".text\n")+"\n".join(result)+"\n").encode("ascii")

def signed_immediate(code):
    # Second-round normalize.py: only the documented sign-extended imm8 subset.
    def signed(m):
        value=int(m[2],16)-(1<<32)
        return m[1]+str(value).encode() if -128<=value<0 else m[0]
    return re.sub(rb"(?m)^((?:andq|orq|xorq|adcq|addq|subq|cmpq|imulq)\s+\$)(0x[fF]{4}[0-9a-fA-F]{4})(?=,)",signed,code)

def patch(src,diff):
    """Apply only literal source-line matches at the original line numbers. No fuzz."""
    lines=src.splitlines(keepends=True)
    try:
        diff=re.sub(r'\\([\\"])',r"\1",diff)
        hunks=re.split(r"(?m)^@@ -(\d+)(?:,(\d+))? \+(\d+)(?:,(\d+))? @@\n",diff)
        if len(hunks)<=1 or hunks[0]:
            return None,"hunk-format"
        result=[]
        prev=0
        for j in range(1,len(hunks),5):
            at,taken,after,added,body=hunks[j:j+5]
            start=int(at)-1
            match=[l[1:].encode() for l in body.splitlines() if l.startswith(("-"," "))]
            repl=[l[1:].encode() for l in body.splitlines() if l.startswith(("+"," "))]
            if (len(match)!=int(taken or 1) or len(repl)!=int(added or 1)
                or start<prev or start+len(match)>len(lines) or
                any(not x.startswith(("+","-"," ")) for x in body.splitlines())):
                return None,"hunk-size"
            if [l.rstrip(b"\r\n") for l in lines[start:start+len(match)]]!=match:
                return None,"hunk-source-line"
            result.extend(lines[prev:start])
            if len(result)!=int(after)-1:
                return None,"hunk-result-line"
            for ix,value in enumerate(repl):
                original=lines[min(start+ix,len(lines)-1)]
                eol=original[len(original.rstrip(b"\r\n")):]
                result.append(value+eol)
            prev=start+len(match)
        result.extend(lines[prev:])
        return b"".join(result),None
    except (IndexError,ValueError,UnicodeError):
        return None,"hunk-read"

def prepare(upstream,deb,out):
    create_dir(out)
    record={"registry":file_sha(REG),"adapter":file_sha(P(__file__)),"archives":{}}
    with REG.open(encoding="utf-8-sig") as f:
        table={row[0]:row for row in list(csv.reader(f))[1:]}
    def original(key,actual=None):
        path=actual or LIBRARY/key
        row=table[key]
        body=verify(path,row[3])
        require(len(body)==int(row[2]),"UPSTREAM_LENGTH",key)
        record["archives"][key]=dict(location=str(path),url=row[1],**descriptor(body))
        return body
    for key in ("02-题库/EquiBench.zip","02-题库/BinKit.zip"):
        original(key)
    assets=csmith(deb.read_bytes())
    record["csmith"]=dict(**descriptor(deb.read_bytes()),headers={k:descriptor(b) for k,b in assets.items()})
    for k,b in assets.items():
        put(out/"include"/k,b)
    history=sums(HISTORY/"SHA256SUMS.txt")
    record["r2_sums"]=file_sha(HISTORY/"SHA256SUMS.txt")
    record["adapters"]={k:sha(verify(HISTORY/k,history[k])) for k in ("run/prepare.py","run/normalize.py","run/assemble.py")}
    entries=[]
    def add(group,n,trace,left,right,suffix="c",reference=None):
        key=group+f"{n:04}"
        row=dict(id=key,group=group,trace=trace)
        for k,b in (("A",left),("B",right)):
            if b is None:
                continue
            loc=f"{k}/{key}.{suffix}"
            put(out/loc,b)
            row[k]=dict(path=loc,**descriptor(b))
        if reference:
            row["historical"]=reference
        entries.append(row)
    pairsets=[]
    for group,rel in [("stokeV2","STOKE/pairs_v2.jsonl"),("stokeV1","STOKE/pairs.jsonl"),("dce","DCE/pairs.jsonl")]:
        base=HF+rel
        data=original(base)
        pairs=set()
        for i,line in enumerate(data.splitlines(),1):
            x=json.loads(line)
            trace=dict(file=base,line=i,line_sha256=sha(line),names=[x["program_"+n+"_path"] for n in "12"])
            a,b=[x[f"program_{j}_code"].encode() for j in (1,2)]
            pairs.add((sha(a),sha(b)))
            trace["original"]=[descriptor(a),descriptor(b)]
            if group=="dce":
                add(group,i,trace,a,b)
                continue
            a,b=stoke(a,True),stoke(b,True)
            trace["before_signed"]=[sha(a),sha(b)]
            adapted=[signed_immediate(a),signed_immediate(b)]
            ref={}
            if group=="stokeV2":
                for j,(side,code) in enumerate((("A",a),("B",b))):
                    norm=f"inputs/{i:03}/{side}.norm.s" in history
                    exts=("s","bin","build.json")+(("norm.s","norm.obj","norm.bin","norm.json") if norm else ("obj",))
                    for ext in exts:
                        name=f"inputs/{i:03}/{side}.{ext}"
                        raw=verify(HISTORY/name,history[name])
                        ref[side+"."+ext]=history[name]
                        if ext=="s":
                            require(raw==code,"HISTORICAL_CONVERSION",name)
                        elif ext=="norm.s":
                            require(adapted[j]==raw,"NORMALIZATION",name)
                        elif ext.endswith("obj"):
                            put(out/f"history/{group}{i:04}-{side}.obj",raw)
                    if not norm:
                        adapted[j]=code
            add(group,i,trace,*adapted,"s",ref)
        if group!="dce":
            pairsets.append(pairs)
    record["ordered_overlap"]=len(pairsets[0]&pairsets[1])
    for kind in ("OJ_A","OJ_V","OJ_VA","TVM"):
        data=original(HF+kind+"/pairs.jsonl")
        record[kind]=sum(1 for l in data.splitlines() if json.loads(l))
    key="02-题库/EqBench.zip"
    with zipfile.ZipFile(io.BytesIO(original(key))) as z:
        eq=collections.defaultdict(dict)
        for n in z.namelist():
            if n.endswith(".c") and "/benchmarks/" in n:
                side={"old":"A","new":"B","oldV":"A","newV":"B"}[P(n).stem]
                parent=n.rsplit("/",1)[0]
                require(side not in eq[parent],"EQ_ALIAS",n)
                eq[parent][side]=n
        for i,(folder,names) in enumerate(sorted(eq.items()),1):
            require(set(names)=={"A","B"},"EQ_PAIR",folder)
            add("eq",i,dict(file=key,names=names),z.read(names["A"]),z.read(names["B"]))
        record["eq_java_files"]=sum(n.endswith(".java") and "/benchmarks/" in n for n in z.namelist())
    key="02-题库/MutantBench.zip"
    with zipfile.ZipFile(io.BytesIO(original(key))) as z:
        ttl,=[n for n in z.namelist() if n.endswith("/mutantbench/dataset.ttl")]
        raw=z.read(ttl)
        d=raw.decode()
        mutants=re.findall(r"<mb:mutant#(\w+)> a mb:Mutant ;(.*?)mb:program <mb:program#([^>]+)> \.",d,re.S)
        require(len(set(k for k,_,_ in mutants))==len(mutants)==d.count(" a mb:Mutant ;"),"MUTANT_PARSE",ttl)
        record["mutant_ttl"]={**descriptor(raw),"count":len(mutants)}
        record["mutant_java"]=sum(n.endswith(".java") for _,_,n in mutants)
        i=0
        for k,body,prog in mutants:
            if not prog.endswith(".c"):
                continue
            i+=1
            name,=[v for v in z.namelist() if v.endswith("/programs/"+prog)]
            diff,=re.findall('mb:difference """(.*?)""" ;',body,re.S)
            src=z.read(name)
            changed,why=patch(src,diff)
            add("mut",i,dict(file=key,program=name,dataset=ttl,mutant=k,diff_sha256=sha(diff.encode()),
                             transform_issue=why),src,changed)
    key="01-项目/stoke.zip"
    with zipfile.ZipFile(io.BytesIO(original(key,upstream/"stoke.zip"))) as z:
        for i,n in enumerate(sorted(n for n in z.namelist() if n.endswith(".s")),1):
            b=z.read(n)
            try:
                adapted=stoke(b)
                why=None
            except (UnicodeError,ValueError,Issue) as e:
                adapted=None
                why=str(e)
            add("stokeRepo",i,dict(file=key,entry=n,original=descriptor(b),transform_issue=why),None,adapted,"s")
    key="01-项目/sail-x86.zip"
    with zipfile.ZipFile(io.BytesIO(original(key,LIBRARY/"第五轮补充-Windows原生指令语义核验/archive/sail-x86.zip"))) as z:
        n,=[n for n in z.namelist() if n.endswith("/verify/blocks/blocks.json")]
        raw=z.read(n)
        blocks=json.loads(raw)
        catalog={}
        for x in blocks:
            b=b"".join(bytes.fromhex(ins["bytes"]) for ins in x["insns"])
            require(x["id"] not in catalog and b,"BLOCK",x["id"])
            catalog[x["id"]]=dict(project=x["project"],file=x["file"],symbol=x["function"],
                                 start=x["start"],end=x["end"],n=x["n"],**descriptor(b))
        emit(out/"sail.json",catalog)
        record["sail"]=dict(count=len(catalog),entry=n,member=descriptor(raw),bytes=sum(x["size"] for x in catalog.values()),
                            by_project=dict(collections.Counter(x["project"] for x in catalog.values())))
    for folder,k in (("第六轮-双汇编可靠出题器","r6"),("第七轮-双汇编数学出题器","r7")):
        base=LIBRARY/folder
        expected=sums(base/"SHA256SUMS.txt")
        historyrows={}
        for n in sorted((base/"exam/sealed/input").glob("*.json")):
            name=n.relative_to(base).as_posix()
            b=verify(n,expected[name])
            try:
                obj=json.loads(b)
                syntax=type(obj).__name__
            except (UnicodeError,ValueError):
                obj=None
                syntax="invalid"
            historyrows[name]=dict(**descriptor(b),syntax=syntax,both_hex=isinstance(obj,dict) and all(isinstance(obj.get(side),dict)
                        and bool(obj[side].get("hex")) for side in "AB"))
        emit(out/(k+".json"),historyrows)
        record[k]=dict(sums=file_sha(base/"SHA256SUMS.txt"),count=len(historyrows),
                       syntax=dict(collections.Counter(x["syntax"] for x in historyrows.values())),
                       both_hex=sum(x["both_hex"] for x in historyrows.values()))
    record["case_count"]=len(entries)
    record["groups"]=dict(collections.Counter(row["group"] for row in entries))
    record["conversion_issues"]=dict(collections.Counter(row["trace"].get("transform_issue") for row in entries if not row.get("B")))
    emit(out/"cases.json",entries)
    record["index_sha256"]=file_sha(out/"cases.json")
    emit(out/"inventory.json",record)
    print(record["groups"],record["conversion_issues"],record["sail"],record["r6"],record["r7"])

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    for name in ("upstream","deb","out"):
        cli.add_argument(name,type=P)
    args=cli.parse_args()
    prepare(args.upstream,args.deb,args.out)
