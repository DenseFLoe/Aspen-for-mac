"""Independent provenance. Git archive object reconstruction and Debian Packages binding."""
import hashlib,json,os,io,lzma,re,stat,subprocess,sys,tarfile,zipfile
from pathlib import Path, PurePosixPath
D=Path(__file__).resolve().parent
R=D.parent
def check(ok,t):
    if not ok:raise ValueError(t)
def h(b):return hashlib.sha256(b).hexdigest()
def put(p,b):
    with p.open("xb") as f:f.write(b)
def write(p,obj):put(p,json.dumps(obj,indent=1,ensure_ascii=False).encode())
def git(kind,content):
    return hashlib.sha1(kind+b" "+str(len(content)).encode()+b"\0"+content).digest()
def fromzip(z):
    blobs={}
    prefix=set()
    for info in z.infolist():
        prefix.add(info.filename.split('/')[0])
        check('/' in info.filename,info.filename)
        if info.is_dir():continue
        member=info.filename.split('/',1)[1]
        mode=info.external_attr>>16
        tag='120000' if stat.S_ISLNK(mode) else '100755' if mode&0o111 else '100644'
        check(member not in blobs,member)
        blobs[member]=(tag,git(b"blob",z.read(info)).hex())
    check(len(prefix)==1,"root")
    return blobs
def root_hash(blobs):
    root={}
    for k,v in blobs.items():
        current=root
        path=k.split('/')
        for folder in path[:-1]:current=current.setdefault(folder,{})
        current[path[-1]]=v
    def encode(folder):
        data=bytearray()
        for name in sorted(folder,key=lambda n:(n+("/" if isinstance(folder[n],dict) else "")).encode()):
            item=folder[name]
            if isinstance(item,dict):
                mode,oid="40000",encode(item)
            else:
                mode=item[0]
                oid=bytes.fromhex(item[1])
            data+=mode.encode()+b" "+name.encode()+b"\0"+oid
        return git(b"tree",bytes(data))
    return encode(root).hex()
def request(out,tag,url,ops):
    dest=out/tag
    cmd=['curl.exe','--proto','=https','--proto-redir','=https','-fsSL','--connect-timeout','10','--retry','1',
         '--max-time','90','--max-filesize','17000000',url]
    p=subprocess.run(cmd,capture_output=True,stdin=subprocess.DEVNULL,timeout=210)
    ops[tag]=dict(url=url,rc=p.returncode,stderr=p.stderr.decode(errors="replace")[:300],sha256=h(p.stdout),size=len(p.stdout))
    if p.returncode:raise ValueError(ops[tag]["stderr"])
    put(dest,p.stdout)
    return p.stdout
def main():
    out=D/sys.argv[1]
    out.mkdir()
    ops={}
    def fetch(tag,url):
        return request(out,tag,url,ops)
    stats={}
    inventory={}
    base=R/"upstream01"
    meta=json.loads((base/"sources.json").read_bytes())
    products={}
    for line in (base/"sqlite-download.html").read_text(encoding="utf8").splitlines():
        if line.startswith("PRODUCT,") and "SIZE-IN-BYTES" not in line:
            _,ver,url,size,hash3=line.split(",")[:5]
            products[PurePosixPath(url).name]=(ver,int(size),hash3,url)
    for group in ('upstream01','upstream02'):
        folder=R/group
        entries=json.loads((folder/"sources.json").read_bytes())
        check(set(x.name for x in folder.iterdir())==set(entries)|{"sources.json"},group)
        for name,m in entries.items():
            b=(folder/name).read_bytes()
            sha3=hashlib.sha3_256(b).hexdigest()
            check(h(b)==m["sha256"] and len(b)==m["size"] and sha3==m["sha3_256"],name)
            row=dict(sha256=h(b),size=len(b),sha3=sha3,url=m["url"])
            inventory[name]=row
            if name.endswith(".zip"):
                with zipfile.ZipFile(io.BytesIO(b)) as z:
                    check(z.testzip() is None and len(z.infolist())==m["entries"] and z.comment.decode()==m["comment"],name)
                    row.update(members=len(z.infolist()),comment=z.comment.decode())
                    if name in products:
                        ver,size,hash3,url=products[name]
                        check(hash3==sha3 and size==len(b) and m["url"].endswith(url),name)
                        row.update(official=hash3,version=ver)
    write(out/"inventory.json",inventory)
    try:
        baseurl="https://deb.debian.org/debian/dists/bookworm/"
        inrelease=fetch("InRelease",baseurl+"InRelease").decode()
        place="main/binary-amd64/Packages.xz"
        packed=fetch("Packages.xz",baseurl+place)
        sha,size=re.findall(r"(?m)^\s*([a-f0-9]{64})\s+(\d+)\s+main/binary-amd64/Packages\.xz$",inrelease)[0]
        check(h(packed)==sha and len(packed)==int(size),"Debian mirror")
        decoded=lzma.decompress(packed).decode()
        stanza,=[entry for entry in decoded.split("\n\n") if entry.startswith("Package: libcsmith-dev\n")]
        fields=dict(re.findall(r"(?m)^(\S+): (.*)$",stanza))
        n=fields["Filename"].split("/")[-1]
        check(inventory[n]["sha256"]==fields["SHA256"] and inventory[n]["size"]==int(fields["Size"]),"Debian entry")
        stats["debian"]=dict(stanza=stanza,packages_sha256=sha,ok=True,signature=False)
    except Exception as e:
        stats["debian"]=dict(issue=str(e))
    print(stats["debian"].get("ok",stats["debian"].get("issue")),flush=True)
    for name,rec in meta.items():
        url=rec["url"]
        if not url.startswith("https://codeload.github.com/"):continue
        repo,rev=url.split("com/",1)[1].rsplit("/zip/",1)
        endpoint="https://api.github.com/repos/"+repo+"/git/"
        recout=stats[name]=dict(repo=repo,rev=rev,commit=rec["comment"])
        try:
            with zipfile.ZipFile(base/name) as z:
                blobs=fromzip(z)
            recout.update(zip_tree=root_hash(blobs),count=len(blobs))
            oid=rev
            if len(rev)!=40:
                ref=json.loads(fetch(name+".ref.json",endpoint+"ref/tags/"+rev))["object"]
                if ref["type"]=="tag":
                    ref=json.loads(fetch(name+".tag.json",endpoint+"tags/"+ref["sha"]))["object"]
                check(ref["type"]=="commit",ref["type"])
                oid=ref["sha"]
            recout["actual_commit"]=oid
            check(oid==recout["commit"],"tag mismatch")
            git_commit=json.loads(fetch(name+".commit.json",endpoint+"commits/"+oid))
            check(git_commit["sha"]==oid,"git commit id")
            tree=git_commit["tree"]["sha"]
            recout["tree"]=tree
            if recout["zip_tree"]!=tree:
                index=json.loads(fetch(name+".tree.json",endpoint+"trees/"+tree+"?recursive=1"))
                check(index["sha"]==tree and not index["truncated"],"API incomplete")
                expanded={r["path"]:(r["mode"],r["sha"]) for r in index["tree"] if r["type"]!="tree"}
                check(root_hash(expanded)==tree,"API tree id mismatch")
                recout["changed"]={n:[blobs[n],expanded[n]] for n in blobs if n in expanded and blobs[n]!=expanded[n]}
                recout["missing"]={n:v for n,v in expanded.items() if n not in blobs}
                recout["extra"]=sorted(set(blobs)-set(expanded))
            recout["complete"]=tree==recout["zip_tree"]
        except Exception as e:
            recout["issue"]=str(e)
        print(name,recout.get("complete"),recout.get("issue",""),flush=True)
        write(out/(name+".verification.json"),recout)
    write(out/"summary.json",dict(script=h(Path(__file__).read_bytes()),expected=h((D/"05-来源预期.md").read_bytes()),
                                   inventory=h((out/"inventory.json").read_bytes()),stats=stats,ops=ops))
if __name__=="__main__":main()
