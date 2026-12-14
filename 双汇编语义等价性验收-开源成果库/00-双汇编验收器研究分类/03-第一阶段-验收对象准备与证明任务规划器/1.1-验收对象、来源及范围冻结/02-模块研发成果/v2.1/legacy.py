"""Second, independent reconstruction of all C records using upstream patch -l and GCC dialects."""
import argparse, collections, concurrent.futures, hashlib, json, os, re, subprocess, zipfile
from pathlib import Path as P
from foundation import LIBRARY, create_dir, descriptor, emit, file_sha, load, put, require, sha
from sdk import prefix, environment

PATCH=P(os.environ["ProgramFiles"])/"Git/usr/bin/patch.exe"

def run(root,out,workers):
    create_dir(out)
    inv=load(root/"inventory.json")
    require(file_sha(root/"cases.json")==inv["index_sha256"],"CORPUS","index")
    name="02-题库/MutantBench.zip"
    package=LIBRARY/name
    require(file_sha(package)==inv["archives"][name]["sha256"],"ARCHIVE",name)
    cases=[x for x in load(root/"cases.json") if x["group"]=="mut"]
    with zipfile.ZipFile(package) as z:
        ttl=z.read(cases[0]["trace"]["dataset"])
        require(descriptor(ttl)=={k:inv["mutant_ttl"][k] for k in ("size","sha256")},"TTL",name)
        raw=ttl.decode()
        diffmap={k:re.sub(r'\\([\\"])',r"\1",body.split('"""')[1])
                 for k,body in re.findall(r"<mb:mutant#(\w+)> a mb:Mutant ;(.*?)mb:program ",raw,re.S)
                 if '"""' in body}
    def one(row):
        k=row["id"]
        t=row["trace"]
        b=(root/row["A"]["path"]).read_bytes()
        require(sha(b)==row["A"]["sha256"],"MUT_SOURCE",k)
        diff=diffmap[t["mutant"]]
        program=P(t["program"]).name
        legacy_id=hashlib.sha1((program+diff).encode()).hexdigest()
        result=dict(id=k,program=program,origin=t,source=descriptor(b),upstream_id=legacy_id,
                    id_matches=legacy_id==t["mutant"],patch_sha256=sha(diff.encode()))
        put(out/"A"/(k+".c"),b)
        cmd=[str(PATCH),"--binary","--batch","-l","-F","0","-o","-","-r","-",f"A/{k}.c"]
        proc=subprocess.run(cmd,cwd=out,input=diff.encode(),capture_output=True,timeout=60)
        result.update(cmd=cmd,rc=proc.returncode,log=proc.stderr.decode(errors="replace"))
        if proc.returncode or b"offset " in proc.stderr or b"fuzz " in proc.stderr:
            result["category"]="patch"
            return result
        changed=proc.stdout
        require(b!=changed,"EMPTY_DIFF",k)
        put(out/"B"/(k+".c"),changed)
        result["mutant"]=descriptor(changed)
        if "B" in row:
            result["strict_same"]=row["B"]["sha256"]==sha(changed)
            require(result["strict_same"],"PATCH_DISAGREEMENT",k)
        # Independently confirm source line identities and the exact bytes changed.
        lines=b.splitlines(keepends=True)
        before=lines.copy()
        adjusted=[]
        chunks=re.split(r"(?m)^@@ -(\d+) \+(\d+) @@\n",diff)
        require(len(chunks)>1 and not chunks[0],"HUNK",k)
        for j in range(1,len(chunks),3):
            at,after,body=chunks[j:j+3]
            ix=int(at)-1
            old,new=body.splitlines()
            require(old.startswith("-") and new.startswith("+") and
                    lines[ix].rstrip(b" \t\r\n")==old[1:].encode().rstrip(b" \t"),"PATCH_LINE",k)
            lines[ix]=new[1:].encode()+b"\n"
            adjusted.append(dict(from_line=int(at),to_line=int(after),
                                 trailing=before[ix].rstrip(b"\r\n")!=old[1:].encode()))
        require(b"".join(lines)==changed,"PATCH_OUTPUT",k)
        result["hunks"]=adjusted
        result["build"]=[]
        for standard in ("gnu89","gnu11"):
            both=True
            for side in ("A","B"):
                cmd=[str(prefix("x64")/"bin/gcc.exe"),"-no-canonical-prefixes","-std="+standard,
                     "-O1","-fno-ident","-frandom-seed=1","-c",k+".c","-o",k+"-"+standard+".obj"]
                p=subprocess.run(cmd,cwd=out/side,env=environment("x64"),stdin=subprocess.DEVNULL,
                                 capture_output=True,timeout=90)
                desc=dict(side=side,cmd=cmd,rc=p.returncode,stderr=p.stderr.decode("utf8","replace"))
                if not p.returncode:
                    desc["object"]=descriptor((out/side/(k+"-"+standard+".obj")).read_bytes())
                both=both and not p.returncode
                result["build"].append(desc)
            if both:
                result["dialect"]=standard
                break
        result["category"]=("identity" if not result["id_matches"] else "compiled" if result.get("dialect")
             else "material" if any("No such file" in x["stderr"] for x in result["build"]) else "compile")
        return result
    records=[]
    with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as pool, (out/"events.jsonl").open("x",encoding="utf8") as f:
        for row in pool.map(one,cases):
            records.append(row)
            print(json.dumps(row,ensure_ascii=False),file=f)
            if len(records)%100==0:
                f.flush()
                print(len(records),flush=True)
    summary=dict(script=file_sha(P(__file__)),index=inv["index_sha256"],patch=file_sha(PATCH),
        events=file_sha(out/"events.jsonl"),total=len(records),id_matches=sum(x["id_matches"] for x in records),
        strict_same=sum(x.get("strict_same",False) for x in records),dialect=dict(collections.Counter(
        x.get("dialect","none") for x in records)),counts=dict(collections.Counter(x["category"] for x in records)))
    emit(out/"summary.json",summary)
    print(summary)
if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("corpus",type=P)
    p.add_argument("out",type=P)
    p.add_argument("--workers",type=int,choices=range(1,7),default=4)
    a=p.parse_args()
    run(a.corpus,a.out,a.workers)
