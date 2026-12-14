"""Explain Git export differences without altering any archived byte."""
import csv,fnmatch,hashlib,json,os,re,runpy,subprocess,sys,zipfile
from pathlib import Path
D=Path(__file__).resolve().parent
L=D.parents[5]
R=D.parent
lib=runpy.run_path(str(D/"05-来源.py"))
check=lib["check"]
h=lib["h"]
write=lib["write"]
req=lib["request"]
def main():
    src=D/sys.argv[1]
    out=D/sys.argv[2]
    out.mkdir()
    report=json.loads((src/"summary.json").read_bytes())
    check(report['script']==h((D/"05-来源.py").read_bytes()),"base")
    meta=json.loads((R/"upstream01/sources.json").read_bytes())
    with (L/"05-核查记录/网络原件清单.csv").open(encoding="utf-8-sig") as f:
        polled={r[0]:r for r in list(csv.reader(f))[1:]}
    totals={}
    ops={}
    for n,rec in report["stats"].items():
        if n=="debian":continue
        tree=rec["tree"]
        data={}
        with zipfile.ZipFile(R/"upstream01"/n) as z:
            prefix=z.namelist()[0]
            real=lib["fromzip"](z)
            check(lib["root_hash"](real)==rec["zip_tree"],n)
            data["same"]=len(real)-len(rec.get("changed",{}))
            data["archive_differences"]={}
            if rec.get("changed"):
                attrs=z.read(prefix+".gitattributes").decode()
                for k,(raw,expected) in rec["changed"].items():
                    check(tuple(raw)==tuple(real[k]),k)
                    b=z.read(prefix+k)
                    match=[s for s in attrs.splitlines() if "eol=crlf" in s and fnmatch.fnmatchcase(k.split("/")[-1],s.split()[0])]
                    if match:
                        original=b.replace(b"\r\n",b"\n")
                        reason=match[-1]
                    elif re.search(r"(?m)^"+re.escape(k)+r"\s+export-subst$",attrs):
                        original=re.sub(rb"git_hash='([0-9a-f]+)'",b"git_hash='$Format:%h$'",b)
                        check(re.search(rb"git_hash='([0-9a-f]+)'",b)[1].decode()==rec["commit"][:len(re.search(rb"git_hash='([0-9a-f]+)'",b)[1])],k)
                        reason='export-subst $Format:%h$'
                    else:
                        raise ValueError(k)
                    new=[raw[0],lib["git"](b"blob",original).hex()]
                    check(new==expected,k)
                    real[k]=new
                    data["archive_differences"][k]=dict(sha256=h(b),stored_sha256=h(original),source=reason)
            if rec.get("missing"):
                modules=z.read(prefix+".gitmodules").decode()
                data["gitlinks"]={}
                for k,(mode,sha) in rec["missing"].items():
                    check(mode=="160000" and k in modules and prefix+k+"/" in z.namelist(),k)
                    real[k]=[mode,sha]
                    old,=[q for q in polled.values() if q[0].endswith(sha+".zip")]
                    data["gitlinks"][k]=dict(mode=mode,commit=sha,url=old[1],registry_sha256=old[3],
                                             archive_present=(L/old[0]).exists())
            check(lib["root_hash"](real)==tree,tree)
            data["tree"]=tree
            data["commit"]=rec["actual_commit"]
        totals[n]=data
    write(out/"roots.json",dict(parent=h((src/"summary.json").read_bytes()),script=h(Path(__file__).read_bytes()),totals=totals))
    for name,entry in meta.items():
        if "releases/download/" not in entry["url"]:continue
        repo,part=entry["url"].split("github.com/")[1].split("/releases/download/")
        rev,_=part.split("/")
        result={}
        try:
            info=json.loads(req(out,name+".api.json","https://api.github.com/repos/"+repo+"/releases/tags/"+rev,ops))
            asset,=[x for x in info["assets"] if x["name"]==name]
            result=dict(name=name,size=asset["size"],id=asset["id"],tag=info["tag_name"],digest=asset.get("digest"))
            check(result["size"]==entry["size"] and result["tag"]==rev,"release position")
            if result["digest"]:
                check(asset["digest"]=="sha256:"+entry["sha256"],"release hash")
            body=req(out,name+".recapture",entry["url"],ops)
            result.update(repeated=h(body),same=body==(R/"upstream01"/name).read_bytes())
        except Exception as e:
            result["issue"]=str(e)
        write(out/(name+".result.json"),result)
        print(result)
    write(out/"requests.json",ops)
if __name__=="__main__":main()
