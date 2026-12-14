"""Independent archive-to-row replay. Does not import any v1 or v2 code."""
import csv,hashlib,io,json,re,subprocess,sys,tarfile,zipfile
from collections import Counter
from pathlib import Path as P
D=P(__file__).resolve().parent
R=D.parent
L=D.parents[5]
def h(b):return hashlib.sha256(b).hexdigest()
def meta(b):return dict(sha256=h(b),size=len(b))
def load(p):return json.loads(p.read_bytes())
def put(p,x):
    with p.open("xb") as f:f.write(json.dumps(x,ensure_ascii=False,indent=1).encode())
def need(ok,v):
    if not ok:raise ValueError(v)
def sums(root):
    lines=(root/"SHA256SUMS.txt").read_text(encoding="utf-8-sig").splitlines()
    return {ln.split("  ",1)[1]:ln.split("  ",1)[0] for ln in lines if '  ' in ln}
def assemble(text,repo):
    output=[]
    for ln in text.split("\n"):
        code=ln.split("#",1)[0].strip()
        if not code:continue
        token=code.split()[0]
        if token in (".size",".type"):continue
        if not repo and token in (".globl",".f:",".text"):continue
        output.append(code)
    if ".text" not in output:output.insert(0,".text")
    return ("\n".join(output)+"\n").encode()
def signed(code,adapted):
    a,b=code.split(b'\n'),adapted.split(b'\n')
    if len(a)!=len(b):return False
    for left,right in zip(a,b):
        if left==right:continue
        source=left.decode()
        target=right.decode()
        if source.split()[0] not in ('andq','orq','xorq','adcq','addq','subq','cmpq','imulq'):return False
        value=source.split('$',1)[1].split(',',1)[0]
        if not value.startswith("0x"):return False
        raw=int(value,16)
        if not 0xffffff80<=raw<=0xffffffff:return False
        if source.replace('$'+value+',','$'+str(raw-0x100000000)+',',1)!=target:return False
    return True
def main():
    folder=R/sys.argv[1]
    out=D/sys.argv[2]
    out.mkdir()
    inventory=load(folder/"inventory.json")
    rawindex=folder/"cases.json"
    data=load(rawindex)
    need(len(data)==inventory["case_count"] and h(rawindex.read_bytes())==inventory["index_sha256"],"case set")
    report=dict(code=h(P(__file__).read_bytes()),case_index=inventory["index_sha256"],catalog=h((folder/"inventory.json").read_bytes()))
    with (L/"05-核查记录/网络原件清单.csv").open(encoding="utf-8-sig") as f:
        registered={r[0]:r for r in list(csv.reader(f))[1:]}
    entries=inventory["archives"]
    sources={}
    for key,v in entries.items():
        item=registered[key]
        b=P(v["location"]).read_bytes()
        need(v["url"]==item[1] and int(item[2])==v["size"]==len(b) and item[3]==v["sha256"]==h(b),key)
        sources[key]=b
    report["materials"]={k:meta(v) for k,v in sources.items()}
    item=next((R/"upstream02").glob("*.deb"))
    csmith=inventory["csmith"]
    need(h(item.read_bytes())==csmith["sha256"],"CSmith")
    data_tar=subprocess.check_output(["tar.exe","-xOf",item.name,"data.tar.xz"],cwd=item.parent)
    headers={}
    with tarfile.open(fileobj=io.BytesIO(data_tar),mode="r:xz") as t:
        for info in t:
            if info.name.endswith(".h") and info.isfile():
                k=info.name.split("include/csmith/")[1]
                body=t.extractfile(info).read()
                need((folder/"include"/k).read_bytes()==body,k)
                headers[k]=meta(body)
    need(headers==csmith["headers"],"Csmith headers")
    report["headers"]=headers
    for tag,dirname in [('r6','第六轮-双汇编可靠出题器'),('r7','第七轮-双汇编数学出题器')]:
        root=L/dirname
        expected=sums(root)
        rows=load(folder/(tag+".json"))
        allinputs=set(f.relative_to(root).as_posix() for f in (root/"exam/sealed/input").glob("*.json"))
        need(set(rows)==allinputs,tag)
        count=Counter()
        for k,item in rows.items():
            b=(root/k).read_bytes()
            need(h(b)==expected[k]==item["sha256"] and len(b)==item["size"],k)
            try:
                obj=json.loads(b)
                kind=type(obj).__name__
            except (ValueError,UnicodeError):
                obj=None
                kind="invalid"
            both=bool(isinstance(obj,dict) and all(isinstance(obj.get(side),dict) and obj[side].get("hex") for side in ("A","B")))
            count[kind]+=1
            if both:count["hex"]+=1
            need((kind,both)==(item['syntax'],item["both_hex"]),k)
        report[tag]=dict(count=len(rows),syntax=count,sha256=h((folder/(tag+".json")).read_bytes()))
    info=inventory["sail"]
    blockindex=load(folder/"sail.json")
    z=zipfile.ZipFile(io.BytesIO(sources["01-项目/sail-x86.zip"]))
    b=z.read(info["entry"])
    need(meta(b)==info["member"],"sail member")
    blocks=json.loads(b)
    issues=[]
    need(len(set(x["id"] for x in blocks))==len(blocks)==len(blockindex),"sail count")
    for i,x in enumerate(blocks):
        payload=bytes.fromhex("".join(s["bytes"] for s in x["insns"]))
        item=blockindex[x["id"]]
        need(x["n"]==len(x["insns"]) and
             item==dict(file=x["file"],project=x["project"],symbol=x["function"],n=x["n"],start=x["start"],end=x["end"],**meta(payload)),x["id"])
        gap=x["end"]-x["start"]-len(payload)
        if gap:issues.append(dict(zero_based=i,id=x["id"],delta=gap,**item))
    report["sail"]=dict(rows=len(blocks),aligned=len(blocks)-len(issues),gaps=issues,container=info["member"],extent=sum(x["end"]-x["start"] for x in blocks),file=h((folder/"sail.json").read_bytes()))
    put(out/"blocks.json",report["sail"])
    eq=zipfile.ZipFile(io.BytesIO(sources["02-题库/EqBench.zip"]))
    st=zipfile.ZipFile(io.BytesIO(sources["01-项目/stoke.zip"]))
    mut=zipfile.ZipFile(io.BytesIO(sources["02-题库/MutantBench.zip"]))
    dt,=[n for n in mut.namelist() if n.endswith("/mutantbench/dataset.ttl")]
    body=mut.read(dt)
    need(inventory["mutant_ttl"]["sha256"]==h(body),"RDF")
    variants={}
    jcount=0
    for stanza in body.decode().split('\n\n'):
        if not stanza.startswith('<mb:mutant#'):continue
        ident=stanza.split("#",1)[1].split(">",1)[0]
        filename=stanza.split("mb:program <mb:program#")[1].split(">")[0]
        if filename.endswith(".java"):
            jcount+=1
            continue
        difference=stanza.split('"""')[1]
        need(ident not in variants,ident)
        variants[ident]=(filename,difference)
    report["mutant"]=dict(c=len(variants),java=jcount,ttl=meta(body))
    hfolder=L/"第二轮-验收器独立考试"
    datafiles=sums(hfolder)
    alljson={k:v.splitlines() for k,v in sources.items() if k.endswith(".jsonl")}
    distinct={kind:set() for kind in ["stokeV1","stokeV2"]}
    categories=Counter()
    adapted=Counter()
    errors=Counter()
    mutants=[]
    tests=[]
    nfiles=set()
    old_files=0
    answer=0
    for entry in data:
        t=entry["trace"]
        name=entry["id"]
        group=entry["group"]
        categories[group]+=1
        files={}
        for side in ("A","B"):
            if side in entry:
                file=entry[side]
                path=file["path"]
                need(path not in nfiles and path.startswith(side+"/") and P(path).stem==name,path)
                nfiles.add(path)
                b=(folder/path).read_bytes()
                need(meta(b)==dict(size=file["size"],sha256=file["sha256"]),path)
                files[side]=b
        tests.append(dict(id=name,A=h(files["A"]) if "A" in files else None,
                          B=h(files["B"]) if "B" in files else None))
        if group in ("stokeV2","stokeV1","dce"):
            line=alljson[t["file"]][t["line"]-1]
            need(t["line_sha256"]==h(line),name)
            row=json.loads(line)
            if group in distinct:
                distinct[group].add((row["program_1_code"],row["program_2_code"]))
            if group=="stokeV2":
                for k,expected in entry["historical"].items():
                    name_old=f"inputs/{t['line']:03}/{k}"
                    oldcontent=(hfolder/name_old).read_bytes()
                    need(h(oldcontent)==expected==datafiles[name_old],name_old)
                    old_files+=1
                    if k.endswith(".obj"):
                        need(oldcontent==(folder/"history"/(name+"-"+k[0]+".obj")).read_bytes(),name_old)
                        answer+=1
            for ix,side in enumerate("AB"):
                code=row[f"program_{ix+1}_code"]
                need(meta(code.encode())==t['original'][ix] and t['names'][ix]==row[f"program_{ix+1}_path"],name)
                if group=="dce":
                    need(code.encode()==files[side],name)
                    continue
                before=assemble(code,False)
                need(t["before_signed"][ix]==h(before) and signed(before,files[side]),name)
                if before!=files[side]:adapted[group]+=1
                if group=="stokeV2":
                    hist=entry["historical"]
                    k=side+(".norm.s" if side+".norm.s" in hist else ".s")
                    need(h(files[side])==hist[k],name)
        elif group=="eq":
            for side in "AB":
                origin=t["names"][side]
                need(eq.read(origin)==files[side] and P(origin).name.startswith("old" if side=="A" else "new"),origin)
            need(P(t["names"]["A"]).parent==P(t["names"]["B"]).parent,name)
        elif group=="stokeRepo":
            src=st.read(t["entry"])
            need(meta(src)==t["original"] and files["B"]==assemble(src.decode(),True),name)
        elif group=="mut":
            ident=t["mutant"]
            src=mut.read(t["program"])
            nm,difference=variants.pop(ident)
            need(t["dataset"]==dt and h(difference.encode())==t["diff_sha256"] and src==files["A"] and P(t["program"]).name==nm,name)
            chunks=difference.replace("\\\\","\\").splitlines()
            segments=src.split(b"\n")
            used=set()
            tags=set()
            # All C hunks in this snapshot have exactly one deletion and one insertion.
            need(len(chunks)%3==0,name)
            for i in range(0,len(chunks),3):
                header,minus,plus=chunks[i:i+3]
                match=re.fullmatch(r"@@ -(\d+) \+(\d+) @@",header)
                need(match and minus.startswith("-") and plus.startswith("+"),name)
                old,new=map(int,match.groups())
                need(old not in used,name)
                used.add(old)
                orig=segments[old-1]
                eol=b"\r" if orig.endswith(b"\r") else b""
                content=orig.removesuffix(eol)
                target=minus[1:].encode()
                need(content.rstrip(b" \t")==target.rstrip(b" \t"),name)
                if old!=new:tags.add("target_offset")
                if content!=target:tags.add("trailing_space")
                segments[old-1]=plus[1:].encode()+eol
            derived=b"\n".join(segments)
            status="strict" if not tags else ",".join(sorted(tags))
            issue={"strict":None,"trailing_space":"hunk-source-line","target_offset":"hunk-result-line"}[status]
            need(t["transform_issue"]==issue,name)
            if not tags:need(files.get("B")==derived,name)
            else:need("B" not in files,name)
            errors[status]+=1
            mutants.append(dict(id=name,mutant=ident,status=status,original=h(src),derived=h(derived),diff=t["diff_sha256"]))
        else:raise ValueError(group)
    need(not variants,"omitted C mutant")
    need(len({u["id"] for u in data})==len(data),"duplicate ids")
    need({f.relative_to(folder).as_posix() for side in "AB" for f in (folder/side).iterdir()}==nfiles,"files")
    need(dict(categories)==inventory["groups"] and categories["eq"]*2==sum(n.endswith(".c") and '/benchmarks/' in n for n in eq.namelist()),"case coverage")
    need(categories["stokeRepo"]==sum(n.endswith('.s') for n in st.namelist()),"public stoke coverage")
    need(len(distinct["stokeV1"]&distinct["stokeV2"])==inventory["ordered_overlap"],"ordered overlap")
    put(out/"mutants.json",mutants)
    put(out/"identity.json",tests)
    report.update(groups=categories,matches=len(data),files=len(nfiles),historical=old_files,objects=answer,
                  stoke_signed_sides=adapted,strict_mutant=errors,ordered_overlap=inventory["ordered_overlap"],
                  identity=h((out/"identity.json").read_bytes()),mutants=h((out/"mutants.json").read_bytes()))
    put(out/"summary.json",report)
    print(categories,len(nfiles),old_files,answer,adapted,errors)
if __name__=="__main__":main()
