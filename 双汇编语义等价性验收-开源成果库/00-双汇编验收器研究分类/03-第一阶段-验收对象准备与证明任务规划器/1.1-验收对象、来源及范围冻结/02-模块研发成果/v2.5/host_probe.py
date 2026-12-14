"""Public Windows host packs: installed bytes, two independent archive readers and 1.1 candidate comparison."""
import argparse, collections, hashlib, io, json, re, struct, subprocess, sys, zipfile
from pathlib import Path

HERE=Path(__file__).resolve().parent
def need(test,label):
    if not test:
        raise ValueError(label)
def desc(b):
    return {"size":len(b),"sha256":hashlib.sha256(b).hexdigest()}
def pin(p):
    return desc(p.read_bytes())["sha256"]
def emit(p,obj):
    with p.open("xb") as f:
        f.write((json.dumps(obj,sort_keys=True,ensure_ascii=False,separators=(",",":"))+"\n").encode())
def parse_ar(raw):
    f=io.BytesIO(raw)
    need(f.read(8)==b"!<arch>\n","ar signature")
    records=[]
    names=b""
    linkers=[]
    while f.tell()!=len(raw):
        pos=f.tell()
        h=f.read(60)
        need(h[-2:]==bytes([96,10]),"record")
        length=int(h[48:58])
        name=h[:16].decode().strip()
        b=f.read(length)
        need(len(b)==length,"length")
        if length%2:
            need(f.read(1)==b"\n","alignment")
        if name=="/":
            linkers.append((pos,b))
        elif name=="//":
            names=b
        else:
            if name.startswith("/"):
                name=names[int(name[1:]):].split(b"\0",1)[0].decode()
            else:
                name=name.rstrip("/")
            records.append((pos,name,b))
    need(len(linkers)==2,"MS dual index")
    tables=[]
    padding=[]
    known=[p for p,_,_ in records]
    for order,(_,body) in zip((">","<"),linkers,strict=True):
        count=struct.unpack_from(order+"I",body)[0]
        offsets=list(struct.unpack_from(order+str(count)+"I",body,4))
        pos=4+count*4
        if order=="<":
            spare=[i for i,p in enumerate(offsets,1) if not p]
            need([v for v in offsets if v]==known,"directory order")
            count=struct.unpack_from("<I",body,pos)[0]
            pos+=4
            entries=struct.unpack_from("<"+str(count)+"H",body,pos)
            pos+=count*2
            need(all(0<i<=len(offsets) and i not in spare for i in entries),"index")
            padding=spare
            offsets=[offsets[i-1] for i in entries]
        need(all(v in known for v in offsets),"valid member")
        directory=body[pos:].split(b"\0")
        need(len(directory)>count and not any(directory[count:]),"symbol count")
        tables.append(sorted(zip(directory[:count],offsets,strict=True)))
    need(tables[0]==tables[1],"index disagreement")
    return records,padding,len(tables[0])

def run(sources,out,version):
    root=HERE.parent/version
    sys.path.insert(0,str(root))
    from foundation import PROJECT, TOOLS, SDK, Issue
    import freeze, libraries, sdk
    from image_layout import identify
    from ports import verify_span
    out.mkdir(parents=True,exist_ok=False)
    manifest=json.loads((sources/"sources.json").read_bytes())
    baseline=PROJECT/"tool/编译工具链/便携-dotnet-9/packs"
    emit(out/"expectations.json",dict(candidate=freeze.code(),archives=manifest,script=pin(Path(__file__)),
         native="all x86/x64 PE and ordinary COFF storage layouts, all physical libraries and both directories",
         other="ARM64 native layout and short import descriptors outside the ordinary COFF program profile",
         llvm=pin(TOOLS/"llvm-readobj.exe"),ar=pin(SDK["x64"]/"bin/ar.exe")))
    stats=collections.Counter()
    rows=[]
    issues=[]
    for name,meta in sorted(manifest.items()):
        pkg=(sources/name).read_bytes()
        need(meta["ok"] and desc(pkg)=={k:meta[k] for k in ("size","sha256")},name)
        with zipfile.ZipFile(io.BytesIO(pkg)) as z:
            for n in z.namelist():
                if "/native/" not in n or n.endswith("/"):
                    continue
                arch=n.split("/")[1]
                cpu=arch.split("-")[-1]
                file=baseline/("Microsoft.NETCore.App.Host."+arch)/"9.0.23"/n
                b=z.read(n)
                need(file.read_bytes()==b,n)
                stats["installed"]+=1
                row=dict(archive=name,member=n,installed=str(file),header=z.getinfo(n).header_offset,**desc(b))
                rows.append(row)
                ext=file.suffix
                if ext not in (".lib",".exe",".dll"):
                    stats["companions"]+=1
                    continue
                probe=[TOOLS/"llvm-readobj.exe","--file-headers","--sections",file.name]
                proc=subprocess.run(probe,cwd=file.parent,capture_output=True,timeout=120,stdin=subprocess.DEVNULL)
                need(not proc.returncode and not proc.stderr,"LLVM "+file.name)
                row["llvm"]=dict(argv=list(map(str,probe)),**desc(proc.stdout))
                refs=proc.stdout.decode().replace("\r","").split("\nFile: ")[1:]
                (out/(arch+"-"+file.name+".llvm")).write_bytes(proc.stdout)
                if ext==".lib":
                    stats["libraries"]+=1
                    members,padding,count=parse_ar(b)
                    stats["physical"]+=len(members)
                    row.update(spare=padding,symbols=count)
                    ar=[SDK["x64"]/"bin/ar.exe","t",file.name]
                    check=subprocess.run(ar,cwd=file.parent,env=sdk.environment("x64"),capture_output=True,
                                         stdin=subprocess.DEVNULL,timeout=90)
                    outputs=check.stdout.decode().splitlines()
                    row["ar"]=dict(argv=list(map(str,ar)),rc=check.returncode,output=outputs,
                                   diagnostics=check.stderr.decode(errors="replace"))
                    need(not check.returncode and outputs==[s.replace("\\","/") for p,s,t in members],"ar "+n)
                    try:
                        inventory=libraries.index(b)
                        observed=[(m["header"],m["name"],m["sha256"]) for m in inventory["members"] if m["role"]=="member"]
                        need(observed==[(p,s,desc(t)["sha256"]) for p,s,t in members],"physical locations")
                        row["candidate"]=inventory
                        stats["index_ok"]+=1
                    except Issue as e:
                        issues.append(dict(member=n,stage="ar",reason=e.code,detail=str(e.detail)))
                else:
                    members=[(0,file.name,b)]
                row["parts"]=[]
                for (offset,member,data),ref in zip(members,refs,strict=True):
                    record=dict(name=member,offset=offset,**desc(data))
                    row["parts"].append(record)
                    label=file.name+"("+member+")" if ext==".lib" else file.name
                    short="Format: COFF-import-file" in ref
                    need(ref.splitlines()[0]==(member if short else label),"LLVM object or import path")
                    if short:
                        record.update(status="short-import")
                        stats["short_import"]+=1
                        continue
                    if cpu=="arm64":
                        record.update(status="ARM64")
                        stats["ARM64"]+=1
                        continue
                    kind="obj" if ext==".lib" else ext[1:]
                    try:
                        layout=identify(data,cpu,kind,allow_storage=kind=="obj")
                        verify_span(data,layout)
                        parts=ref.split("  Section {")[1:]
                        need(len(parts)==len(layout["sections"]),"sections")
                        for sec,ref_row in zip(layout["sections"],parts,strict=True):
                            text=re.search(r"(?m)^\s*Name: (.*?) \([0-9A-Fa-f ]+\)$",ref_row)
                            need(text and text[1]==sec["name"],"section label")
                        stats["layout_ok"]+=1
                        stats["sections"]+=len(parts)
                        status="code" if any(s["decode"] and s["bytes"] for s in layout["sections"]) else "storage"
                        stats[status]+=1
                        record.update(status=status,layout=layout)
                    except Issue as e:
                        issues.append(dict(member=n,position=offset,stage="layout",reason=e.code,detail=str(e.detail)))
    emit(out/"inventory.json",rows)
    summary=dict(version=version,counts=dict(stats),issues=issues,registry=pin(out/"inventory.json"),
                 matrix=pin(out/"expectations.json"))
    emit(out/"summary.json",summary)
    print(summary)
    if issues:
        raise SystemExit(1)

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("sources",type=Path)
    cli.add_argument("out",type=Path)
    cli.add_argument("--version",default=HERE.name,choices=("v2.3",HERE.name))
    a=cli.parse_args()
    run(a.sources,a.out,a.version)
