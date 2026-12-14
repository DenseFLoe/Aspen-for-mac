"""1.1 v2 shared I/O. No benchmark names or outcome tables in the verifier."""
from __future__ import annotations
import hashlib, io, json, os, stat, sys, zipfile
from pathlib import Path
HERE=Path(__file__).resolve().parent
MODULE=HERE.parents[1]
LIBRARY=HERE.parents[4]
PROJECT=LIBRARY.parent
V1=HERE.parent/"v1"
sys.path.insert(0,str(V1))
import integrity as old
from integrity import (Issue, canonical, checked_path, create_dir, descriptor, exact, file_sha,
                       fingerprint, names_valid, relative, require, same_set, separate, sha, text)
import toolchain

MIB=1024**2
FILE_MAX=512*MIB
TREE_MAX=3*1024*MIB
MEMBERS=65536
META=128*MIB
TOOLS=toolchain.DEFAULT_TOOLS
SDK={a:PROJECT/"tool/编译工具链/MinGW"/a/d for a,d in (("x86","m32"),("x64","m64"))}

def put(path,b):
    path=Path(path)
    path.parent.mkdir(parents=True,exist_ok=True)
    with path.open("xb") as f:
        require(f.write(b)==len(b),"WRITE",path,2)

def emit(path,x):
    put(path,canonical(x))

def parse(b):
    def unique(pairs):
        x={}
        for k,v in pairs:
            require(k not in x,"DUPLICATE_KEY",k)
            x[k]=v
        return x
    def bad(x):
        raise Issue("NUMBER",x[:60])
    require(len(b)<=META,"METADATA_LIMIT",len(b),2)
    try:
        x=json.loads(b.decode("utf8"),object_pairs_hook=unique,parse_constant=bad,parse_float=bad)
        canonical(x)
        return x
    except (UnicodeError,ValueError,RecursionError) as e:
        raise Issue("METADATA",str(e)) from e

def read(path,limit=FILE_MAX):
    # On the Windows build a read(limit+1) can reserve and clear the entire
    # limit even for a short .d file. Keep the v1 handle and reread checks.
    path=checked_path(Path(path))
    before=token(path)
    require(before[2]<=limit,"FILE_LIMIT",path,2)
    data=old._read(path,before[2])
    require(token(path)==before,"CHANGED",path)
    return data

def load(path):
    return parse(read(path,META))

def equal(a,b,code="CONTENT",detail=""):
    require(canonical(a)==canonical(b),code,detail)

def hashes(catalog):
    return sha(canonical(catalog))

def token(p):
    st=p.stat(follow_symlinks=False)
    require(st.st_nlink==1 and stat.S_ISREG(st.st_mode) and
            not getattr(st,"st_file_attributes",0)&old.REPARSE,"LINK",str(p))
    return st.st_dev,st.st_ino,st.st_size,st.st_mtime_ns,st.st_ctime_ns

def describe(p,limit=FILE_MAX):
    before=token(p)
    require(before[2]<=limit,"FILE_LIMIT",p,2)
    h=file_sha(p)
    require(token(p)==before,"CHANGED",p)
    return {"size":before[2],"sha256":h}

def scan(path,limit=TREE_MAX,maxfiles=MEMBERS,one=FILE_MAX):
    """Stream file data. Reparse points, aliases and partial directory walks fail closed."""
    path=checked_path(path,True)
    result={}
    remaining=limit
    def descend(p,prefix,depth):
        nonlocal remaining
        require(depth<=24,"TREE_DEPTH",prefix,2)
        before=p.stat(follow_symlinks=False)
        old._regular(p,True)
        with os.scandir(p) as listing:
            for e in listing:
                k=relative(prefix+e.name)
                q=Path(e.path)
                if e.is_dir(follow_symlinks=False):
                    descend(q,k+"/",depth+1)
                else:
                    require(len(result)<maxfiles,"COUNT",k,2)
                    result[k]=describe(q,min(one,remaining))
                    remaining-=result[k]["size"]
        after=p.stat(follow_symlinks=False)
        require((before.st_ino,before.st_mtime_ns)==(after.st_ino,after.st_mtime_ns),
                "CHANGED",p)
    descend(path,"",0)
    names_valid(result)
    return result

def compare(actual,expected,reason,left=None,right=None):
    same_set(actual,expected,reason+"_SET")
    for k in sorted(expected):
        if actual[k]!=expected[k] or canonical(actual[k])!=canonical(expected[k]):
            ev=dict(file=k,actual=actual[k],expected=expected[k])
            if left is not None and right is not None:
                ev["first"]=first_diff(left/k,right/k)
            raise Issue(reason,k,evidence=ev)

def first_diff(a,b):
    offset=0
    with a.open("rb") as x,b.open("rb") as y:
        while True:
            p,q=x.read(MIB),y.read(MIB)
            if p!=q:
                return offset+next((i for i,(u,v) in enumerate(zip(p,q)) if u!=v),min(len(p),len(q)))
            if not p:
                return None
            offset+=len(p)

def pack(files):
    names_valid(files)
    stream=io.BytesIO()
    with zipfile.ZipFile(stream,"w") as z:
        for n in sorted(files):
            z.writestr(zipfile.ZipInfo(n,date_time=(2000,1,1,0,0,0)),files[n],compress_type=zipfile.ZIP_DEFLATED)
    return stream.getvalue()

class Budget:
    def __init__(self,limit=TREE_MAX,count=MEMBERS):
        self.limit,self.count=limit,count

    def debit(self,size):
        self.count-=1
        self.limit-=size
        require(self.limit>=0 and self.count>=0 and size<=FILE_MAX,"ZIP_BUDGET",size,2)

def unzip(raw,budget=None):
    """Read ZIP metadata including directory records. Never extract using a member path."""
    budget=budget or Budget()
    result={}
    try:
        with zipfile.ZipFile(io.BytesIO(raw)) as z:
            items=z.infolist()
            require(0<len(items)<=budget.count,"ZIP_COUNT",len(items),2)
            dirs=set()
            prefixes={}
            files=[]
            for i in items:
                directory=i.is_dir()
                k=relative(i.filename[:-1] if directory else i.filename)
                require(i.orig_filename==i.filename and not i.flag_bits&1 and
                        not i.external_attr&old.REPARSE and
                        stat.S_IFMT(i.external_attr>>16) in (0,stat.S_IFDIR if directory else stat.S_IFREG)
                        and (directory or not i.external_attr&16),"ZIP_ENTRY",k)
                require(i.compress_type in (0,8),"ZIP_METHOD",k,2)
                budget.debit(i.file_size)
                parts=k.split("/")
                for j in range(1,len(parts)+int(directory)):
                    folder="/".join(parts[:j])
                    require(prefixes.setdefault(folder.casefold(),folder)==folder,"ZIP_ALIAS",k)
                if directory:
                    require(k not in dirs and not i.file_size,"ZIP_DIRECTORY",k)
                    dirs.add(k)
                else:
                    files.append(k)
            require(not any(k.casefold() in prefixes for k in files),"ZIP_CONFLICT","directory/file")
            names_valid(files)
            for i in items:
                b=z.read(i)
                require(len(b)==i.file_size,"ZIP_LENGTH",i.filename)
                if not i.is_dir():
                    result[i.filename]=b
        return result
    except (zipfile.BadZipFile,EOFError,RuntimeError,UnicodeError,ValueError) as e:
        raise Issue("ZIP",str(e)) from e
