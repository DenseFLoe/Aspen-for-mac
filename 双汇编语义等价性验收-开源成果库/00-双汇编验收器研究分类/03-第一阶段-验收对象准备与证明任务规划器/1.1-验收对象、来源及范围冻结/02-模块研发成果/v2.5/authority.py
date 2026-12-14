"""External contract, approved upstream sources, typed recipes, complete A inventory."""
from __future__ import annotations
from dataclasses import dataclass
import io, re, stat, zipfile
from pathlib import Path
from foundation import (Budget, Issue, canonical, descriptor, equal, exact, fingerprint, hashes,
                        load, names_valid, read, relative, require, same_set, scan, sha, text, unzip)
from image_layout import identify
import libraries

ID=r"[a-zA-Z][a-zA-Z0-9_-]{0,47}"
PATH=r"[A-Za-z0-9_][A-Za-z0-9_./+-]{0,140}"
TYPES={".c":"gcc",".cc":"g++",".cpp":"g++",".f":"gfortran",".f90":"gfortran",".s":"as",".S":"gcc"}
HEADERS={".h",".inc",".hh",".hxx",".hpp",".inl",".tcc"}
MAX_JOBS=4096
MAX_STEPS=32000

def path_name(name):
    relative(name)
    require(re.fullmatch(PATH,name),"BUILD_PATH",name)
    return name

def checked_hash(value,label):
    exact(value,"sha256 size",label)
    fingerprint(value["sha256"])
    require(type(value["size"]) is int and value["size"]>=0,"SIZE",label)

def seq(x,lo=1,hi=MAX_JOBS):
    require(type(x) is list and lo<=len(x)<=hi,"SEQUENCE",str(type(x)),2)
    return x

def source_policy(n,b):
    ext=Path(n).suffix
    require(ext in HEADERS or ext in TYPES,"SOURCE_KIND",n,2)
    require((len(b)>0 or ext in HEADERS) and len(b)<=64*1024**2 and b"\0" not in b,
            "SOURCE_TEXT",n,2)
    if ext==".s":
        ops=0
        statements=(s.strip() for l in b.split(b"\n") for s in l.partition(b"#")[0].split(b";"))
        for s in statements:
            if (not s or s==b".text" or re.fullmatch(rb"\.(?:global|globl)\s+[.a-zA-Z_][.\w]*",s)
                    or re.fullmatch(rb"\.p2align\s+(?:[0-9]|1[0-2])",s)):
                continue
            if re.fullmatch(rb"[.a-zA-Z_][.\w]*:",s):
                continue
            require(re.fullmatch(rb"[a-zA-Z][A-Za-z0-9]*(?:[ \t]+[A-Za-z0-9 \t%$*.,()+_-]+)?",s),
                    "ASSEMBLY_TEXT",n,2)
            ops+=1
        require(ops,"ASSEMBLY_EMPTY",n,2)
        return
    # Engineering mode assumes independent source approval. Never infer it from compilation.
    require(not re.search(rb"(?im)(?:\.incbin\b|^\s*#\s*embed\b|^\s*\.byte\b|"
                          rb"\b(?:__asm__|__asm|asm)\s*(?:(?:volatile|__volatile__)\s*)?"
                          rb"\(\s*\"[^\n]*\.(?:byte|incbin|ascii|word|quad)\b)",b),
            "SOURCE_MATERIAL",n,2)
    if ext in (".f",".f90"):
        require(not re.search(rb"(?im)^\s*(?:include\s*['" + b'"' + rb"]|use(?:\s*,|\s+))",b),
                "FORTRAN_EXTERNAL",n,2)

def open_sources(folder,meta,tree):
    exact(meta,"schema upstream files","sources")
    require(meta["schema"]=="sources.2","SOURCE_SCHEMA","sources",2)
    upstream,files=meta["upstream"],meta["files"]
    require(type(upstream) is dict and type(files) is dict and upstream and files,"SOURCE_SET","sources")
    names_valid(upstream)
    names_valid(files)
    selected={k:{} for k in upstream}
    for path,row in files.items():
        path_name(path)
        exact(row,"archive member sha256 size","source")
        relative(row["member"])
        require(row["archive"] in upstream,"ARCHIVE",path)
        checked_hash({k:row[k] for k in ("size","sha256")},path)
        selected[row["archive"]].setdefault(row["member"],[]).append(path)
    values={}
    budget=Budget()
    for name,record in upstream.items():
        exact(record,"uri revision sha256 size","upstream")
        for k in ("uri","revision"):
            text(record[k],k,1024)
        checked_hash({k:record[k] for k in ("size","sha256")},name)
        where="origins/"+name
        require(where in tree and selected[name],"ORIGIN_MISSING",name)
        equal(tree[where],{k:record[k] for k in ("sha256","size")},"ORIGIN_HASH",name)
        raw=read(folder/where)
        equal(descriptor(raw),tree[where],"ORIGIN_CHANGED",name)
        try:
            with zipfile.ZipFile(io.BytesIO(raw)) as z:
                if re.fullmatch("[0-9a-f]{40}",record["revision"]):
                    require(z.comment==record["revision"].encode("ascii"),"SOURCE_REVISION",name)
                elif re.fullmatch(rb"[0-9a-f]{40}",z.comment):
                    require(record["revision"]==z.comment.decode(),"SOURCE_REVISION",name)
                index={}
                require(len(z.infolist())<=65536,"SOURCE_COUNT",name,2)
                for item in z.infolist():
                    if item.filename in selected[name]:
                        require(item.orig_filename==item.filename and item.filename not in index and
                                not item.is_dir() and not item.flag_bits&1 and
                                not item.external_attr&0x410 and
                                stat.S_IFMT(item.external_attr>>16) in (0,stat.S_IFREG),
                                "SOURCE_MEMBER",item.filename)
                        index[item.filename]=item
                same_set(index,selected[name],"ORIGIN_MEMBERS")
                for key,targets in selected[name].items():
                    item=index[key]
                    for path in targets:
                        budget.debit(item.file_size)
                    data=z.read(item)
                    for path in targets:
                        source_policy(path,data)
                        equal(descriptor(data),{k:files[path][k] for k in ("sha256","size")},"SOURCE_HASH",path)
                        values[path]=data
        except (zipfile.BadZipFile,RuntimeError,ValueError,UnicodeError) as e:
            raise Issue("ORIGIN_ZIP",str(e)) from e
    return values

def check_job(recipe,target,sources):
    exact(recipe,"groups output optimization","recipe")
    kind=target["kind"]
    require(kind in ("dll","exe","obj") and target["arch"] in ("x64","x86"),"PROFILE",kind,2)
    out=recipe["output"]
    require(re.fullmatch(ID+r"\."+kind,path_name(out)),"OUTPUT_NAME",out)
    require(recipe["optimization"] in ("O0","O1","O2","O3","Os",None),"OPT",out,2)
    groups=seq(recipe["groups"],1,32)
    units=[]
    for g in groups:
        logical=type(g) is dict and "logical_file" in g
        exact(g,"units includes defines dialect"+(" logical_file" if logical else ""),"group")
        require(g["dialect"] in ("gnu11","gnu89",None),"DIALECT",out,2)
        for name in seq(g["units"],1,2048):
            path_name(name)
            require(name in sources and Path(name).suffix in TYPES,"UNIT",name)
            if logical:
                require(g["logical_file"]=="basename" and Path(name).suffix in (".c",".cc",".cpp"),
                        "LOGICAL_FILE",name,2)
            units.append(name)
        for inc in seq(g["includes"],0,64):
            path_name(inc)
            require(any(k.startswith(inc+"/") for k in sources),"INCLUDE",inc)
        for d in seq(g["defines"],0,64):
            require(type(d) is str and re.fullmatch(r"[A-Za-z_][A-Za-z0-9_]*(?:=[A-Za-z0-9_]+)?",d),
                    "DEFINE",out)
        require(len({d.split("=")[0] for d in g["defines"]})==len(g["defines"]),"DEFINE_DUPLICATE",out)
        if all(u.endswith(".s") for u in g["units"]):
            require(not (g["includes"] or g["defines"]),"ASM_UNUSED_OPTION",out)
        require((g["dialect"] is not None)==any(u.endswith(".c") for u in g["units"]),
                "C_DIALECT",out)
    names_valid(units)
    require(kind!="obj" or len(units)==1,"OBJECT_UNITS",out)
    require((recipe["optimization"] is None)==all(x.endswith(".s") for x in units),"OPT_NOT_USED",out)
    return units

def walk_originals(a_files,expand=(),archives=None):
    """Every physical position has its own path/size/digest chain, including nested ZIPs."""
    budget=Budget()
    found={}
    if archives is None:
        archives=[]
    required={tuple(relative(n) for n in seq(k,1,7)) for k in expand}
    require(len(required)==len(expand),"LIBRARY_DUPLICATE","scope")
    expanded=set()
    def branch(chain,files):
        require(len(chain)<=6,"NESTING",len(chain),2)
        names_valid(files)
        for path,b in sorted(files.items()):
            route=chain+[dict(path=path,**descriptor(b))]
            if path.lower().endswith(".zip") or b[:4] in (b"PK\x03\x04",b"PK\x05\x06"):
                children=unzip(b,budget)
                require(children,"ARCHIVE_EMPTY",path,2)
                branch(route,children)
            else:
                position=tuple(x["path"] for x in route)
                require(position not in found,"A_DUPLICATE",position)
                if b.startswith((libraries.MAGIC,libraries.THIN)) or path.lower().endswith((".lib",".a")):
                    archive=libraries.index(b)
                    active=position in required
                    archives.append(dict(route=route,expanded=active,**archive))
                    if active:
                        require(archive["members"],"LIBRARY_EMPTY",path,2)
                        expanded.add(position)
                        for entry in archive["members"]:
                            if entry["role"]!="member":
                                continue
                            data=libraries.member_bytes(b,entry)
                            budget.debit(len(data))
                            where=position+(entry["key"],)
                            found[where]=(route+[dict(path=entry["key"],**descriptor(data))],data)
                        continue
                found[position]=(route,b)
    branch([],a_files)
    same_set(expanded,required,"LIBRARY_SCOPE")
    return found

def claim(route,found,used,a_tree):
    pos=[]
    for node in seq(route,1,8):
        exact(node,"path sha256 size","location")
        pos.append(relative(node["path"]))
    pos=tuple(pos)
    require(pos not in used,"POSITION_DUPLICATE",pos)
    if pos[0] in a_tree:
        equal(a_tree[pos[0]],{k:route[0][k] for k in ("size","sha256")},"A_IDENTITY",pos[0])
    require(pos in found,"A_MISSING",pos)
    actual,b=found[pos]
    equal(route,actual,"A_IDENTITY",str(pos))
    used.add(pos)
    return b

@dataclass
class Authority:
    root:Path
    tree:dict
    contract:dict
    jobs:dict
    source_map:dict
    sources:dict
    original:dict
    layouts:dict
    sdk:dict
    libraries:list
    data_only:list

def ingest(root,approval):
    root=Path(root).absolute()
    tree=scan(root)
    common={"contract.json","plan.json","sdk.json","sources.json"}
    require(common<=tree.keys(),"CONTROL_FILE",sorted(common-tree.keys()))
    require(tree["contract.json"]["sha256"]==fingerprint(approval),"APPROVAL","contract")
    cc=load(root/"contract.json")
    exact(cc,"schema batch reviewer review coverage terms expected auxiliary sources_sha256 sdk_sha256"
          +(" expand" if type(cc) is dict and "expand" in cc else ""),"contract")
    require(cc["schema"]=="contract.2" and cc["coverage"]=="whole-file","CONTRACT","scope",2)
    for k in ("batch","reviewer","review"):
        text(cc[k],k,1500)
    for term in seq(cc["terms"],1,128):
        text(term,"term",3000)
    for k in ("sdk","sources"):
        require(tree[k+".json"]["sha256"]==fingerprint(cc[k+"_sha256"]),"APPROVED_"+k.upper(),k)
    meta=load(root/"sources.json")
    sources=open_sources(root,meta,tree)
    sdk=load(root/"sdk.json")
    require(sdk.get("schema")=="sdk.2","SDK_SCHEMA","SDK",2)
    plan=load(root/"plan.json")
    exact(plan,"schema jobs","plan")
    jobs,expected=plan["jobs"],cc["expected"]
    require(plan["schema"]=="plan.2","PLAN_VERSION","plan",2)
    require(type(jobs) is dict and type(expected) is dict,"PLAN","jobs and expected must be objects")
    require(0<len(expected)<=MAX_JOBS,"OBJECT_COUNT",len(expected),2)
    names_valid(expected)
    same_set(jobs,expected,"EXPECTED")
    a_tree={n[2:]:v for n,v in tree.items() if n.startswith("A/")}
    same_set(tree,common|{"A/"+k for k in a_tree}|{"origins/"+k for k in meta["upstream"]},"CONTROL")
    a={k:read(root/"A"/k) for k in a_tree}
    equal(a_tree,{k:descriptor(b) for k,b in a.items()},"A_CHANGED","control")
    archives=[]
    data_only=[]
    expansion=seq(cc.get("expand",[]),0,4096)
    found=walk_originals(a,expansion,archives)
    expanded_paths={tuple(k) for k in expansion}
    original,layouts,used={},{},set()
    units=set()
    steps=0
    for key,t in sorted(expected.items()):
        require(re.fullmatch(ID,key),"ID",key)
        exact(t,"product version arch kind route origin recipe_sha256","target")
        for k in ("product","version","origin"):
            text(t[k],k,1800)
        require(hashes(jobs[key])==fingerprint(t["recipe_sha256"]),"RECIPE_IDENTITY",key)
        job_units=check_job(jobs[key],t,sources)
        units.update(job_units)
        steps+=2*len(job_units)+len(jobs[key]["groups"])+2
        require(steps<=MAX_STEPS,"STEP_LIMIT",steps,2)
        b=claim(t["route"],found,used,a_tree)
        original[key]=b
        layouts[key]=identify(b,t["arch"],t["kind"])
    # Code suffixes can be textually included by another translation unit.
    # The full used set is enforced after collecting actual dependency traces.
    require(units,"COMPILATION_UNITS","no direct units")
    for aux in seq(cc["auxiliary"],0,65536):
        exact(aux,"route reason","auxiliary")
        text(aux["reason"],"reason",1200)
        b=claim(aux["route"],found,used,a_tree)
        tail=aux["route"][-1]["path"]
        if tuple(x["path"] for x in aux["route"][:-1]) in expanded_paths:
            arch={b"\x4c\x01":"x86",b"\x64\x86":"x64"}.get(b[:2])
            require(arch,"MEMBER_PROFILE",tail,2)
            layout=identify(b,arch,"obj",allow_storage=True)
            require(not any(s["bytes"] and s["decode"] for s in layout["sections"]),
                    "A_BINARY_EXCLUDED",tail)
            data_only.append(dict(route=aux["route"],layout=layout,reason=aux["reason"]))
            continue
        require(not tail.lower().endswith((".dll",".exe",".obj",".o",".sys",".pyd",".ocx"))
                and not b.startswith((b"MZ",b"\x4c\x01",b"\x64\x86",b"\x7fELF")),"A_BINARY_EXCLUDED",tail)
    same_set(used,found,"A_SCOPE")
    require(tree["contract.json"]["sha256"]==sha(read(root/"contract.json")),"CONTROL_CHANGED","contract")
    return Authority(root,tree,cc,jobs,meta,sources,original,layouts,sdk,archives,data_only)
