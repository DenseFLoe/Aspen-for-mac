"""Resolve archived Git link positions to their independently registered unexecuted ZIPs."""
import csv,hashlib,io,json,runpy,sys,zipfile
from pathlib import Path
D=Path(__file__).resolve().parent
L=D.parents[5]
U=runpy.run_path(str(D/"05-来源.py"))
sha,check,req,dump=map(U.__getitem__,("h","check","request","write"))
def main():
    out=D/sys.argv[1]
    out.mkdir()
    source=D/"05d/roots.json"
    refs=json.loads(source.read_bytes())["totals"]["stoke.zip"]["gitlinks"]
    index=L/"05-核查记录/网络原件清单.csv"
    with index.open(encoding="utf-8-sig") as f:rows=list(csv.reader(f))[1:]
    ops={}
    detail={}
    for path,obj in refs.items():
        commit=obj["commit"]
        entry,=[r for r in rows if r[0].endswith(commit+".zip")]
        name=Path(entry[0]).name
        check(entry[1]==obj["url"] and entry[3]==obj["registry_sha256"],path)
        body=req(out,name,entry[1],ops)
        check(sha(body)==entry[3] and int(entry[2])==len(body),path)
        repo=entry[1].split("github.com/")[1].split("/zip/")[0]
        with zipfile.ZipFile(io.BytesIO(body)) as z:
            check(z.testzip() is None and z.comment.decode()==commit,path)
            tree=U["root_hash"](U["fromzip"](z))
            row=dict(id=commit,filename=name,sha256=sha(body),bytes=len(body),members=len(z.infolist()),zip_tree=tree)
        try:
            base="https://api.github.com/repos/"+repo+"/git/"
            commitmeta=json.loads(req(out,name+".commit.json",base+"commits/"+commit,ops))
            check(commitmeta["sha"]==commit,path)
            row["git_tree"]=commitmeta["tree"]["sha"]
            row["full"]=row["git_tree"]==tree
        except Exception as e:
            row["issue"]=str(e)
        detail[path]=row
        print(path,row,flush=True)
    dump(out/"summary.json",dict(source=sha(source.read_bytes()),network=sha(index.read_bytes()),
                                  code=sha(Path(__file__).read_bytes()),detail=detail,requests=ops))
if __name__=="__main__":main()
