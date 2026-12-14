"""Compare the first-round reader to two unrelated section readers on unexecuted fresh objects."""
import hashlib,json,os,re,struct,subprocess,sys
from pathlib import Path

D=Path(__file__).resolve().parent
M=D.parents[2]
V=M/"02-模块研发成果/v1"
ROOT=D.parents[6]
sys.path.insert(0,str(V))
import formats,integrity,policy

def h(b):return hashlib.sha256(b).hexdigest()
def read(p):return json.loads(p.read_bytes())
def save(p,x):
    with p.open('xb') as f:
        f.write(json.dumps(x,indent=1,ensure_ascii=False).encode() if not isinstance(x,bytes) else x)
def need(x,v):
    if not x:raise ValueError(v)
def summary():
    base=D/sys.argv[1]
    out=D/sys.argv[2]
    out.mkdir()
    inputhash={str(x.name):h(x.read_bytes()) for x in V.glob("*.py")}
    approved=read(M/"01-研究资料/20261213-冻结验证/candidate04.json")["add"]
    need(all(approved["02-模块研发成果/v1/"+k]==v for k,v in inputhash.items()),"v1 code hash")
    result=dict(code=inputhash,pre=h((D/"00-先验.md").read_bytes()),rebuild=read(base/"rebuild.json")["same"],
                script=h(Path(__file__).read_bytes()),rows=[],link=[],sources=[],tools={})
    # Independent link proof: use the real split object in place of bzlib.o.
    for bits in ["32","64"]:
        arch="x64" if bits=="64" else "x86"
        runs=read(base/f"w{bits}a.json")
        cmd=runs["commands"][1]["cmd"]
        env=runs["commands"][1]["env"]
        work=out/f"r{bits}"
        work.mkdir()
        fresh=base/f"w{bits}a"
        for p in [*fresh.glob("*.o"),fresh/"split.obj"]:
            if p.name!="bzlib.o":
                save(work/p.name,p.read_bytes())
        cmd=["split.obj" if x=="bzlib.o" else x for x in cmd]
        replay=subprocess.run(cmd,cwd=work,capture_output=True,env=env,stdin=subprocess.DEVNULL,timeout=90)
        save(work/"link.out",replay.stdout)
        save(work/"link.err",replay.stderr)
        need(replay.returncode==0,(bits,replay.stderr[:500]))
        result["link"].append(dict(arch=arch,command=cmd,env=env,rc=replay.returncode,
                            output=h((work/"libbz2.dll").read_bytes()),split=h((work/"split.obj").read_bytes())))
        gnu=ROOT/"tool/编译工具链/MinGW"/arch/("m"+bits)/"bin/objdump.exe"
        llvm=ROOT/"第一阶段机器码静态一致性验收器研究/bin/llvm-readobj.exe"
        for t in (gnu,llvm):result["tools"][str(t)]=h(t.read_bytes())
        for q in sorted([*fresh.glob("*.o"),fresh/"split.obj",fresh/"libbz2.dll",work/"libbz2.dll",
                        *(D/"02a").glob("*w"+bits+".pyd")]):
            data=q.read_bytes()
            k="dll" if q.suffix in (".pyd",".dll") else "obj"
            path=str(q.relative_to(D))
            folder=work/(q.parent.name+"-"+q.name)
            folder.mkdir()
            cmdg=[str(gnu),"-h",q.name]
            cmdl=[str(llvm),"--file-headers","--sections",q.name]
            gd=subprocess.run(cmdg,env=env,cwd=q.parent,check=True,timeout=30,capture_output=True)
            lr=subprocess.run(cmdl,env=env,cwd=q.parent,check=True,timeout=30,capture_output=True)
            save(folder/"gnu.txt",gd.stdout)
            save(folder/"llvm.txt",lr.stdout)
            line=lr.stdout.decode("utf-8")
            mr=re.search(r"(?m)^  Machine: .+ \(0x([0-9a-fA-F]+)\)",line)
            need(mr and int(mr[1],16)==(0x14c if bits=="32" else 0x8664),q)
            count=int(re.search(r"(?m)^  SectionCount: (\d+)",line)[1])
            gsec=re.findall(rb"(?m)^\s+(\d+)\s+(\S+)\s+[\da-fA-F]{8}\s+",gd.stdout)
            lsec=re.findall(r"(?m)^  Section \{\s+Number: (\d+)\s+Name: (.*?) \([A-F0-9 ]+\)\s+VirtualSize: \S+\s+VirtualAddress: \S+\s+RawDataSize: (\d+)\s+PointerToRawData: (0x[\da-fA-F]+)",line)
            need(len(gsec)==len(lsec)==count,(q,len(gsec),len(lsec),count))
            rec=dict(path=path,arch=arch,kind=k,sha256=h(data),size=len(data),sections=count,gnu=cmdg,llvm=cmdl,
                     gnu_sha256=h(gd.stdout),llvm_sha256=h(lr.stdout),long_names=0,
                     executable_content=any("IMAGE_SCN_CNT_CODE" in s and
                     int(re.search(r"RawDataSize: (\d+)",s)[1])>0 for s in line.split("  Section {")[1:]))
            try:
                layout=formats.identify(data,arch,k)
                rec["result"]="identified"
                need(layout["sha256"]==h(data) and layout["size"]==len(data),q)
                need(layout["machine"]==int(mr[1],16) and len(layout["sections"])==count,q)
                cur=0
                for span in layout["ranges"]:
                    need(span["start"]==cur and span["end"]>cur and span["sha256"]==h(data[cur:span["end"]]),q)
                    cur=span["end"]
                need(cur==len(data),q)
                rec["ranges"]=len(layout["ranges"])
                for gs,ls,s in zip(gsec,lsec,layout["sections"],strict=True):
                    need(s["index"]==int(gs[0])+1==int(ls[0]),q)
                    need(s["header"]["size_of_raw_data"]==int(ls[2])
                         and s["header"]["pointer_to_raw_data"]==int(ls[3],16),q)
                    if s["name"]!=ls[1]:
                        need(gs[1].decode()==ls[1] and re.fullmatch(r"/\d+",s["name"]),(q,s["name"],ls[1]))
                        rec["long_names"]+=1
                save(folder/"v1.json",layout)
            except integrity.Issue as e:
                rec.update(result="rejected" if e.rc==1 else "pending",why=e.code,detail=e.detail)
            try:
                formats.identify(data,"x64" if arch=="x86" else "x86",k)
                rec["wrong_arch"]="accepted"
            except integrity.Issue as e:
                rec["wrong_arch"]=e.code
            print(bits,q.name,count,rec["result"],rec.get("why",""),rec["long_names"],flush=True)
            result["rows"].append(rec)
    for src in sorted((base/"w64a").glob("*.c")):
        try:
            policy.check_source(src.name,src.read_bytes())
            verdict="accepted"
        except integrity.Issue as e:verdict=e.code
        result["sources"].append(dict(name=src.name,sha256=h(src.read_bytes()),v1=verdict))
    save(out/"summary.json",result)
if __name__=="__main__":summary()
