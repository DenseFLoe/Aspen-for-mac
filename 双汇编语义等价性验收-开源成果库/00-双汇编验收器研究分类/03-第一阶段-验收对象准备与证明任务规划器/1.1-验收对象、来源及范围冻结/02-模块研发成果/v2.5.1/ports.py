"""Independent P1 intake probes. Standard library plus read-only LLVM, no verifier imports."""
from __future__ import annotations
import argparse, collections, hashlib, io, json, os, re, struct, subprocess, sys, zipfile
from pathlib import Path
from functools import lru_cache

HERE=Path(__file__).resolve().parent
READOBJ=HERE.parents[5]/"第一阶段机器码静态一致性验收器研究/bin/llvm-readobj.exe"
ROUTES={"1.2":["programs.json","scope.json"],"1.6":["scope.json"],
        "2.8":["programs.json","scope.json"],"4.4":["programs.json","scope.json"]}

def need(p,msg):
    if not p:
        raise ValueError(msg)

def digest(b):
    return hashlib.sha256(b).hexdigest()

def encoded(data):
    return (json.dumps(data,sort_keys=True,ensure_ascii=False,separators=(",",":"))+"\n").encode()

def hashobj(x):
    return digest(encoded(x))

def take(p):
    return json.loads(p.read_bytes())

def describe(b):
    return {"sha256":digest(b),"size":len(b)}

def catalog(path):
    result={}
    for base,folders,names in os.walk(path,followlinks=False,onerror=lambda e:(_ for _ in ()).throw(e)):
        for n in names+folders:
            target=Path(base)/n
            st=target.lstat()
            need(not getattr(st,"st_file_attributes",0)&1024 and not target.is_symlink(),str(target))
            if n in names:
                need(st.st_nlink==1,n)
                result[target.relative_to(path).as_posix()]=describe(target.read_bytes())
    return result

def emit(path,data):
    with path.open("xb") as f:
        f.write(encoded(data))

def check_linkers(tables,physical):
    """Reconstruct each symbol binding by the declared byte order, without using production indices."""
    need(len(tables)<=2,"linker count")
    groups=[]
    for at,(pos,tag,b) in enumerate(tables):
        wide=tag=="/SYM64/"
        if len(tables)==2:
            need(not wide and pos==at,"directory position")
        width=8 if wide else 4
        fmt="<I" if at else ">Q" if wide else ">I"
        num=struct.unpack_from(fmt,b)[0]
        split=width*(1+num)
        need(num<=1000000 and split<=len(b),"offset count")
        positions=[x[0] for x in struct.iter_unpack(fmt,b[width:split])]
        if at:
            need(positions[:len(physical)]==physical and not any(positions[len(physical):]),"directory targets")
            num=struct.unpack_from("<I",b,split)[0]
            split+=4
            need(num<=1000000 and split+2*num<=len(b),"linker name count")
            refs=struct.iter_unpack("<H",b[split:split+2*num])
            pointers=[]
            for (slot,) in refs:
                need(0<slot<=len(physical),"directory slot")
                pointers.append(physical[slot-1])
            split+=2*num
        else:
            need(set(positions)<=set(physical),"symbol positions")
            if len(tables)==2:
                need(positions==sorted(positions),"first directory order")
            pointers=positions
        names=b[split:].split(b"\x00",num)
        need(len(names)==num+1,"symbol count")
        tail=names.pop()
        need((not tail or (len(b)%2==0 and tail==b"\x00")) and all(names),"linker strings")
        if at:
            need(names==sorted(names),"second directory order")
        if len(tables)==2:
            groups.append(collections.Counter(zip(names,pointers,strict=True)))
    if len(groups)==2:
        need(groups[0]==groups[1],"index correspondence")

def archive_map(raw,declared):
    """A stream reader checks the producer's physical table, including non-object bytes."""
    need(declared["identity"]==describe(raw) and declared["kind"]=="archive","library identity")
    stream=io.BytesIO(raw)
    need(stream.read(8)==b"!<arch>\n" and declared["magic_bytes"]==8,"library signature")
    table=b""
    members={}
    directories=0
    linkers=[]
    physical=[]
    for ordinal,row in enumerate(declared["members"]):
        start=stream.tell()
        h=stream.read(60)
        need(len(h)==60 and row["header"]==start and row["key"]=="@%016x"%start and
             row["header_sha256"]==digest(h) and row["data"]==stream.tell(),"library header")
        label,_,_,_,_,count,tail=struct.unpack("16s12s6s6s8s10s2s",h)
        need(tail==bytes([96,10]) and int(count)==row["size"],"ar fields")
        content=stream.read(int(count))
        need(describe(content)=={k:row[k] for k in ("size","sha256")},"library body")
        if int(count)%2:
            need(stream.read(1)==b"\n","odd-length member padding")
        need(stream.tell()==row["next"],"member end")
        tag=label.decode().strip()
        if tag=="//":
            role="long-names"
            table=content
        elif tag in ("/","/SYM64/"):
            role="linker"
            linkers.append((ordinal,tag,content))
            slots=0
            if directories==0:
                symbols=struct.unpack_from(">Q" if tag=="/SYM64/" else ">I",content)[0]
            else:
                count=struct.unpack_from("<I",content)[0]
                need(count<=1000000 and len(content)>=8+4*count,"second offset table")
                positions=struct.unpack_from("<%dI"%count,content,4)
                slots=sum(1 for x in positions if not x)
                symbols=struct.unpack_from("<I",content,4+count*4)[0]
                need(symbols<=1000000 and len(content)>=8+4*count+2*symbols,"second symbol table")
                refs=struct.unpack_from("<%dH"%symbols,content,8+count*4)
                need(all(1<=i<=count and positions[i-1] for i in refs),"spare table reference")
            need(row["symbols"]==symbols and row["unused_tail_slots"]==slots,"linker directory")
            directories+=1
        else:
            role="member"
            physical.append(start)
            if tag[0]=="/":
                tag=table[int(tag[1:]):].replace(b"/\n",b"\0").split(b"\0",1)[0].decode()
            else:
                tag=tag.rstrip("/")
            members[row["key"]]=(tag,content)
        need(row["name"]==tag and row["role"]==role,"ar name and role")
    need(stream.tell()==len(raw) and (members or raw==b"!<arch>\n"),"complete archive")
    check_linkers(linkers,physical)
    return members

def original_inventory(path,cc,scope):
    leaves={}
    expansion={tuple(keys) for keys in cc.get("expand",[])}
    indexed={tuple(n["path"] for n in x["route"]):x for x in scope["libraries"]}
    storage={tuple(n["path"] for n in x["route"]):x for x in scope["data_only"]}
    declared={tuple(n["path"] for n in x["route"]):x for x in cc["auxiliary"]}
    need(len(indexed)==len(scope["libraries"]) and len(storage)==len(scope["data_only"]),"library duplicates")
    seen=set()
    data_seen=set()
    def walk(prefix,n,b):
        route=prefix+[{"path":n,**describe(b)}]
        if n.lower().endswith(".zip") or b.startswith((b"PK\x03\x04",b"PK\x05\x06")):
            with zipfile.ZipFile(io.BytesIO(b)) as z:
                for member in z.infolist():
                    if not member.is_dir():
                        walk(route,member.filename,z.read(member))
        else:
            key=tuple(x["path"] for x in route)
            need(key not in leaves,"duplicate archive entry")
            if b.startswith(b"!<arch>\n"):
                entry=indexed[key]
                seen.add(key)
                need(route==entry["route"] and entry["expanded"]==(key in expansion),"library route")
                members=archive_map(b,entry)
                if key in expansion:
                    need(members,"empty archive cannot be an expansion")
                    for offset,(_,child) in members.items():
                        item=key+(offset,)
                        route2=route+[dict(path=offset,**describe(child))]
                        leaves[item]=route2
                        if item in declared:
                            record=storage[item]
                            data_seen.add(item)
                            need(record["route"]==route2 and record["reason"]==declared[item]["reason"],"auxiliary position")
                            verify_span(child,record["layout"],program=False)
                            need(all(not s["bytes"] or not s["flags"]&0x20000020
                                     for s in record["layout"]["sections"]),"executable auxiliary")
                    return
            leaves[key]=route
    for f in path.rglob("*"):
        if f.is_file():
            walk([],f.relative_to(path).as_posix(),f.read_bytes())
    need(seen==set(indexed) and expansion<=seen and data_seen==set(storage),"archive enumeration")
    return leaves

def verify_positions(cc,actual):
    items=[x["route"] for x in cc["expected"].values()]+[x["route"] for x in cc["auxiliary"]]
    paths=[]
    for chain in items:
        key=tuple(q["path"] for q in chain)
        need(actual.get(key)==chain,"archive chain "+str(key))
        paths.append(key)
    need(len(paths)==len(actual) and set(paths)==set(actual),"unassigned locations")

def verify_span(raw,layout,*,program=True):
    need(layout["size"]==len(raw) and layout["sha256"]==digest(raw),"full input")
    offset=0
    for part in layout["ranges"]:
        end=part["end"]
        need(offset==part["start"]<end<=len(raw),"interval")
        need(part["sha256"]==digest(raw[offset:end]),"range hash")
        offset=end
    need(offset==len(raw),"suffix missing")
    image=layout["kind"]!="obj"
    header=struct.unpack_from("<I",raw,60)[0]+4 if image else 0
    machine,count,_,symtab,nsyms,opt,flags=struct.unpack_from("<HHIIIHH",raw,header)
    anchors=bytearray()
    if symtab:
        start=symtab+18*nsyms
        size=struct.unpack_from("<I",raw,start)[0]
        need(size>=4 or (not image and size==0),"string table width")
        need(layout["string_table"]==dict(offset=start,recorded=size,occupied=max(4,size)) and
             start+max(4,size)<=len(raw),"string table")
        strings=memoryview(raw)[start:start+max(4,size)]
        need(size<=4 or strings[-1]==0,"string terminator")
        extra=0
        for a,p,_,section,_,_,aux in struct.iter_unpack("<IIIhHBB",memoryview(raw)[symtab:start]):
            anchors.append(int(not extra))
            if extra:
                extra-=1
                continue
            need(a or (p>=4 and p<size and strings[p]!=0),"symbol name bounds")
            need(section in (-2,-1) or 0<=section<=count,"symbol section")
            extra=aux
        need(len(anchors)==nsyms and not extra,"auxiliary extent")
    else:
        need(not nsyms and layout["string_table"] is None,"symbol table pointer")
    need(machine==layout["machine"]=={32:0x14c,64:0x8664}[layout["mode"]] and count==len(layout["sections"]),"machine")
    need((image and bool(flags&0x2000)==(layout["kind"]=="dll")) or (not image and opt==0),"role")
    regions={(p["start"],p["end"],p["region"]) for p in layout["ranges"]}
    has_instructions=False
    for i,section in enumerate(layout["sections"]):
        at=header+20+opt+40*i
        name,vsz,rva,length,ptr,rel,_,nrel,_,ch=struct.unpack_from("<8s6I2HI",raw,at)
        need(section["index"]==i+1 and name.hex()==section["name_hex"] and
             section["header"]==dict(pointer_to_raw_data=ptr,size_of_raw_data=length,virtual_size=vsz)
             and section["flags"]==ch and section["address"]==rva,"section header")
        literal=name.partition(bytes(1))[0]
        reference=None
        if literal[:1]==b"/" and (not image or re.fullmatch(rb"/[0-9]+",literal)):
            need(symtab and re.fullmatch(rb"/[0-9]+",literal),"section name reference")
            index=int(literal[1:])
            need(index in range(4,size),"section name outside string table")
            resolved,stop,_=bytes(strings[index:index+4097]).partition(bytes(1))
            need(stop and resolved,"unterminated or empty section name")
            reference=dict(table=start,index=index,file_offset=start+index,bytes=len(resolved),in_image=image)
            literal=resolved
        need(encoded(reference)==encoded(section["name_reference"]) and
             literal.decode("utf8","backslashreplace")==section["name"],"section name binding")
        if ptr and length:
            has_instructions |= bool(ch&0x20000020)
            need(section["bytes"]==length and section["offset"]==ptr and
                 (ptr,ptr+length,"section-"+str(i+1)) in regions,"section map")
            need(section["decode"]==bool(ch&0x20000020),"code classification")
        else:
            need(not section["bytes"] and section["offset"] is None,"virtual storage")
        if ch&0x01000000:
            need(nrel==65535 and raw[rel+4:rel+10]==bytes(6),"overflow header")
            nrel=struct.unpack_from("<I",raw,rel)[0]-1
            need(nrel>=65535,"extended number of relocations")
            rel+=10
        need(section["relocation_offset"]==(rel if nrel else None) and section["relocations"]==nrel,"relocations")
        if nrel:
            need(rel+10*nrel<=len(raw),"relocation span")
            for _,slot,kind in struct.iter_unpack("<IIH",memoryview(raw)[rel:rel+10*nrel]):
                if kind and (machine!=0x8664 or kind!=15):
                    need(slot<len(anchors) and anchors[slot],"relocation points outside primary symbols")
    need(has_instructions is program and (program or not image),"program or storage role")

def llvm(path,layouts,out):
    need(digest(READOBJ.read_bytes())=="9c6b8adcaf1fea2889105e1d97f5b319b7d600f053069baa817ce462b611805a",
         "reader tool changed")
    names=sorted(layouts)
    logs=[]
    discrepancies=[]
    total=0
    for i in range(0,len(names),64):
        group=names[i:i+64]
        p=subprocess.run([READOBJ,"--file-headers","--sections",*group],cwd=path,stdin=subprocess.DEVNULL,
                         capture_output=True,timeout=180)
        need(p.returncode==0 and not p.stderr,"llvm-readobj "+p.stderr[:200].decode(errors="replace"))
        logs.append(dict(inputs=group,stdout=describe(p.stdout)))
        for chunk in p.stdout.decode("utf8").replace("\r","").split("File: ")[1:]:
            n=chunk.splitlines()[0]
            item=layouts[n]
            sections=chunk.split("  Section {")[1:]
            need(len(sections)==len(item["sections"]),n+"/count")
            need("AddressSize: "+str(item["mode"])+"bit" in chunk,n+"/width")
            for ref,sec in zip(sections,item["sections"],strict=True):
                total+=1
                def val(key):
                    return int(re.search(r"(?m)^\s*"+key+r": (0x[A-Fa-f0-9]+|\d+)",ref)[1],0)
                need(val("PointerToRawData")==sec["header"]["pointer_to_raw_data"] and
                     val("RawDataSize")==sec["header"]["size_of_raw_data"] and
                     val("VirtualAddress")==sec["address"] and val("Number")==sec["index"],n+"/header")
                label=re.search(r"(?m)^\s*Name: (.*?) \([A-Fa-f0-9 ]+\)$",ref)
                if not label or label[1]!=sec["name"]:
                    discrepancies.append(dict(file=n,index=sec["index"],declared=sec["name"],
                                              llvm=label[1] if label else None,raw=sec["name_hex"]))
        need([c.splitlines()[0] for c in p.stdout.decode().replace("\r","").split("File: ")[1:]]==group,"LLVM order")
    emit(out/"llvm.json",dict(batches=logs,objects=len(names),sections=total,discrepancies=discrepancies))
    return dict(files=len(names),sections=total,discrepancies=len(discrepancies))

def probe12(root,scope,programs):
    inputs={}
    for k,obj in scope["objects"].items():
        target=scope["contract"]["expected"][k]
        for side in "AB":
            file=programs["objects"][k][side]
            data=(root/file["path"]).read_bytes()
            need(file["identity"]==describe(data),"byte "+k)
            listing=(root/file["listing"]).read_bytes()
            need(file["listing_identity"]==describe(listing) and listing and b"file format" in listing,"listing "+k)
            need(obj[side]["architecture"]==target["arch"] and obj[side]["kind"]==target["kind"],"architecture "+k)
            need(obj[side]["mode"]==(32 if target["arch"]=="x86" else 64),"mode")
            verify_span(data,obj[side])
            inputs[file["path"]]=obj[side]
    need(len(inputs)==2*len(scope["objects"]),"file locations")
    return inputs

def probe16(scope,contract,contract_sha256):
    need(encoded(scope["contract"])==encoded(contract) and scope["contract_sha256"]==contract_sha256,"scope contract")
    need(set(scope["objects"])==set(contract["expected"]) and scope["coverage"]==contract["coverage"]=="whole-file",
         "expected set")
    need(contract["terms"] and all(len(x["ranges"])>0 for pair in scope["objects"].values() for x in pair.values()),"ranges")
    return sum(len(x["ranges"]) for pair in scope["objects"].values() for x in pair.values())

def probe28(root,cc,programs,scope):
    leaves=original_inventory(root/"control/A",cc,scope)
    verify_positions(cc,leaves)
    need(set(programs["objects"])==set(cc["expected"]),"program IDs")
    for k,row in programs["objects"].items():
        spec=cc["expected"][k]
        need(row["route"]==spec["route"] and row["origin"]==spec["origin"] and
             spec["route"][-1]["sha256"]==row["A"]["identity"]["sha256"],"position "+k)
        a=(root/row["A"]["path"]).read_bytes()
        b=(root/row["B"]["path"]).read_bytes()
        first=None if a==b else next((i for i in range(min(len(a),len(b))) if a[i]!=b[i]),min(len(a),len(b)))
        need(first==row["first_difference"],"first difference")
    return len(leaves)

def probe44(run,root,cc,programs,scope,frozen,review):
    lock=take(root/"lock.json")
    need(frozen["contract_sha256"]==digest((root/"control/contract.json").read_bytes())==scope["contract_sha256"]==lock["contract_sha256"],"contract pin")
    need(frozen["lock_sha256"]==hashobj(lock)==programs["lock_sha256"]==scope["lock_sha256"],"lock pin")
    need(frozen["delivery_sha256"]==hashobj(programs["delivery"])==scope["delivery_sha256"],"delivery pin")
    need(review["semantic_verdict"] is None and review["status"]=="FROZEN","incorrect conclusion")
    need(catalog(root/"control")==lock["control"] and hashobj(lock["control"])==lock["control_sha256"],"authority tree")
    work=catalog(root/"payload")
    need(catalog(run/"d")==work==catalog(run/"f.cold")==catalog(run/"r.cold"),"cold bytes")
    info=programs["delivery"]
    need(hashobj(work)==info["tree_sha256"],"delivery tree")
    if info["kind"]=="zip":
        b=(root/"delivery.zip").read_bytes()
        need(info["outer"]==describe(b) and b==(run/"d.zip").read_bytes(),"packed bytes")
        with zipfile.ZipFile(io.BytesIO(b)) as z:
            files=[m for m in z.infolist() if not m.is_dir()]
            need(len(files)==len(work) and {m.filename:describe(z.read(m)) for m in files}==work,"packed tree")
    report=take(root/"payload/receipt.json")
    plan=take(root/"control/plan.json")
    spec=take(root/"control/sdk.json")
    sources=take(root/"control/sources.json")
    need(digest((root/"control/sources.json").read_bytes())==cc["sources_sha256"] and digest((root/"control/sdk.json").read_bytes())==cc["sdk_sha256"],
         "source policy")
    work.pop("receipt.json")
    need(work==report["files"] and report["lock_sha256"]==frozen["lock_sha256"],"receipt")
    sources_seen=set()
    for name,meta in sources["upstream"].items():
        b=(root/"control/origins"/name).read_bytes()
        need(meta["sha256"]==digest(b) and meta["size"]==len(b),"upstream "+name)
        with zipfile.ZipFile(io.BytesIO(b)) as z:
            for path,record in sources["files"].items():
                if record["archive"]==name:
                    piece=z.read(record["member"])
                    need(describe(piece)==work["src/"+path] and record["sha256"]==digest(piece),"source "+path)
                    sources_seen.add("src/"+path)
    need(len(sources_seen)==len(sources["files"]),"source set")
    need(set(plan["jobs"])==set(cc["expected"])==set(report["jobs"])==set(lock["jobs"]),"target sets")
    generated=set()
    archives=set()
    code={p:{"direct":[],"included":[]} for p in sources["files"]
          if Path(p).suffix in (".s",".S",".c",".cc",".cpp",".f",".f90")}
    steps=0
    for k,ops in report["jobs"].items():
        need(hashobj(plan["jobs"][k])==cc["expected"][k]["recipe_sha256"]==programs["objects"][k]["recipe_sha256"],
             "recipe "+k)
        arch=cc["expected"][k]["arch"]
        sdk=spec["sdk"][arch]["catalog"]
        for pos,(op,decl) in enumerate(zip(ops,lock["jobs"][k],strict=True)):
            steps+=1
            need(op["argv"]==decl["args"] and op["tool"]==decl["tool"] and
                 set(decl["outputs"])==set(op["outputs"]) and set(decl["inputs"])<=set(op["inputs"])
                 and type(op["rc"]) is int and op["rc"]==0,"step "+k)
            tool=op["tool"]
            for s in dict.fromkeys(op["inputs"]):
                if s.startswith("src/") and s[4:] in code:
                    key="direct" if s in decl["inputs"] else "included"
                    code[s[4:]][key].append([k,pos])
            identity=spec["llvm"][tool] if tool=="llvm-objdump" else sdk["bin/"+tool+".exe"]["sha256"]
            need(op["tool_sha256"]==identity,"tool "+tool)
            used={}
            for inp in op["inputs"]:
                if inp.startswith("sdk/"+arch+"/"):
                    used[inp]=sdk[inp.split("/",2)[2]]
                else:
                    need(inp in sources_seen or inp in generated,"step order "+inp)
                    used[inp]=work[inp]
            need(hashobj(used)==op["input_set_sha256"],"inputs")
            if tool=="ar":
                label,=op["outputs"]
                path="payload/"+label
                archives.add(path)
                members=archive_map((root/path).read_bytes(),scope["built_libraries"][path])
                need(members,"empty archive cannot be a build")
                for (member,raw),src in zip(members.values(),op["inputs"],strict=True):
                    need(member==Path(src).name and raw==(root/"payload"/src).read_bytes(),"built library member")
            for path,identity in op["outputs"].items():
                need(identity==work[path] and path not in generated,"outputs "+path)
                generated.add(path)
    need(archives==set(scope["built_libraries"]),"library coverage")
    need(code==scope["source_usage"] and all(any(row.values()) for row in code.values()),"source usage")
    need(generated|sources_seen==set(work),"unexplained files")
    return steps

def main():
    p=argparse.ArgumentParser()
    p.add_argument("run",type=Path)
    p.add_argument("out",type=Path)
    a=p.parse_args()
    run=a.run.resolve()
    root=run/"f"
    out=a.out
    out.mkdir(parents=True,exist_ok=False)
    expected=take(run/"setup.json")["approval"]
    frozen=take(run/"calls/04-freeze.json")
    replay=take(run/"calls/06-replay.json")
    first=catalog(root)
    need(first==catalog(run/"r") and hashobj(first)==frozen["bundle_sha256"]==replay["bundle_sha256"],"archive")
    first.pop("handoff.json")
    head=take(root/"handoff.json")
    need(head["materials"]==first and head["routes"]==ROUTES,"catalog")
    cc=take(root/"control/contract.json")
    need(expected["contract_sha256"]==digest((root/"control/contract.json").read_bytes()),"external expectations")
    scope=take(root/"scope.json")
    programs=take(root/"programs.json")
    for port,names in ROUTES.items():
        record=take(run/("calls/05-read-"+port+".json"))
        need(record["status"]=="READ" and record["bundle_sha256"]==frozen["bundle_sha256"] and
             set(record["outputs"])==set(names) and record["consumer"]==port,"port "+port)
        for name in names:
            need(describe(encoded(record["outputs"][name]))==first[name],"wire "+port)
    inputs=probe12(root,scope,programs)
    stats={"1.2":len(inputs),"1.6":probe16(scope,cc,expected["contract_sha256"]),"2.8":probe28(root,cc,programs,scope),
           "4.4":probe44(run,root,cc,programs,scope,frozen,head)}
    stats["archives"]=dict(originals=len(scope["libraries"]),built=len(scope["built_libraries"]),
            physical_members=sum(len(lib["members"]) for lib in scope["libraries"]+list(scope["built_libraries"].values())),
            storage=len(scope["data_only"]))
    comparison=llvm(root,inputs,out)
    alternate={}
    for n,meta in take(root/"control/sources.json")["upstream"].items():
        with zipfile.ZipFile(root/"control/origins"/n) as z:
            if "lineage.json" in z.namelist():
                raw=z.read("lineage.json")
                need(meta["uri"]=="urn:sha256:"+digest(raw),"lineage pin")
                for k,row in json.loads(raw)["records"].items():
                    value=programs["objects"][k]
                    need(row["original"]==value["A"]["identity"] and value["origin"].endswith(hashobj(row)),"lineage "+k)
                    alternate[k]=dict(expected=row["comparison"],observed=value["B"]["identity"],
                                      equal=row["comparison"]==value["B"]["identity"])
    emit(out/"alternate.json",alternate)
    status="verified" if not comparison["discrepancies"] and all(x["equal"] for x in alternate.values()) else "investigate"
    summary=dict(status=status,script=digest(Path(__file__).read_bytes()),bundle=frozen["bundle_sha256"],ports=stats,
                 alternate=len(alternate),alternate_same=sum(x["equal"] for x in alternate.values()),llvm=comparison)
    emit(out/"summary.json",summary)
    print(summary,flush=True)
    return 0 if status=="verified" else 1

if __name__=="__main__":
    sys.exit(main())
