"""Offline closure. Use 'review NAME' for fresh result, 'verify DIGEST' for a sealed record."""
from pathlib import Path
import collections,hashlib,json,re,sys
D=Path(__file__).resolve().parent
M=D.parents[2]
R=D.parent
OLD=M/"01-研究资料/20261213-冻结验证"
def sha(p):
    with p.open("rb") as f:return hashlib.file_digest(f,"sha256").hexdigest()
def need(ok,detail):
    if not ok:raise RuntimeError(detail)
def get(f):return json.loads((D/f).read_bytes())
def catalog():
    return {p.relative_to(D).as_posix():sha(p) for p in sorted(D.rglob('*')) if p.is_file() and p!=D/"证据.sha256"}
def review():
    registry=OLD/"结案材料.sha256"
    need(sha(registry)=="d678aa82a110f4b51b7b8955b4f9bfa0252ffab79397482a78d1d7cc258b58b9",registry)
    previous={}
    for line in registry.read_text(encoding="utf-8-sig").splitlines():
        h,n=line.split("  ",1)
        need(n not in previous and (M/n).resolve().is_relative_to(M),n)
        previous[n]=sha(M/n)==h
    need(previous and all(previous.values()),[n for n,v in previous.items() if not v])
    summary=get("07a/summary.json")
    for row in summary["records"]:
        f="07a/calls/"+row["label"]+".json"
        need(row['evidence']==sha(D/f),f)
        item=get(f)
        if item["expected"]=="BLOCK":
            need(item["rc"]==1 and item["response"]["status"]=="REJECTED" and not item["marker"],f)
        else:
            need(item["rc"]==0 and item["expected"]==item["response"]["status"],f)
    fmt=get("04a/summary.json")
    for row in fmt["rows"]:
        need(sha(D/row["path"])==row["sha256"] and row["wrong_arch"]=="MACHINE",row)
    for row in fmt["link"]:need(row["rc"]==0,row)
    for n,item in get("02a/sources.json").items():need(sha(D/"02a"/n)==item["sha256"],n)
    for n,item in get("05b/inventory.json").items():
        items=[p/n for p in [R/"upstream01",R/"upstream02"] if (p/n).is_file()]
        need(len(items)==1 and sha(items[0])==item["sha256"],n)
    for key,name in (("05b/summary.json","ops"),("05f/summary.json","requests")):
        for n,item in get(key)[name].items():
            need(item["rc"]==0 and sha(D/Path(key).parent/n)==item["sha256"],n)
    for n,item in get("05d/requests.json").items():
        need(item["rc"]==0 and sha(D/"05d"/n)==item["sha256"],n)
    for n,item in get("05d/roots.json")["totals"].items():
        a=get("05b/summary.json")["stats"][n]
        need(item["tree"]==a["tree"] and item["commit"]==a["commit"] and len(item["archive_differences"])+item["same"]==a["count"],n)
    entries=get("06a/summary.json")
    need(entries["case_index"]==sha(R/"库03/cases.json") and entries["catalog"]==sha(R/"库03/inventory.json"),"corpus")
    nums=get("01b/rows.json")
    need(nums['summary']==sha(R/"BinKit01/summary.json"),"BinKit")
    for i,row in nums["blocks"].items():
        need(sha(R/f"BinKit01/b{int(i):02}.csv")==row["sha256"],i)
    report=dict(verified_old=len(previous),registry=sha(registry),current_implementation=fmt["code"],
                section_count=len(fmt["rows"]),status=collections.Counter(x["result"] for x in fmt["rows"]),
                negative=collections.Counter(x['why'] for x in summary["records"] if x["expected"]=="BLOCK"),
                scripts={p.name:sha(p) for p in D.glob("*.py")},exhibits={n:sha(D/n) for n in
                 ["00-先验.md","01b/rows.json","01b/replay.json","01d/result.json","02a/sources.json",
                  "03a/rebuild.json","04a/summary.json","05b/summary.json","05d/roots.json","05f/summary.json",
                  "06a/summary.json","06a/mutants.json","07-配对预期.md","07a/summary.json"]})
    p=D/sys.argv[2]
    with p.open("x",encoding="utf8") as f:json.dump(report,f,indent=1,ensure_ascii=False)
    print("previous",len(previous),"rechecked",p.name,sha(p))
def seal():
    files=catalog()
    p=D/"证据.sha256"
    with p.open("x",encoding="utf8",newline="\n") as f:
        for k,v in files.items():f.write(v+"  "+k+"\n")
    print("seal",len(files),sha(p))
def verify():
    p=D/"证据.sha256"
    need(sha(p)==sys.argv[2],"manifest hash")
    files=catalog()
    need(p.read_text(encoding="utf8")=="".join(v+"  "+k+"\n" for k,v in files.items()),"changed directory")
    print("verified",len(files),sha(p))
if __name__=="__main__":
    {"review":review,"seal":seal,"verify":verify}[sys.argv[1]]()
