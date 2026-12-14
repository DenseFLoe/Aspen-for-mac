"""Compare an independent holdout and metadata-level Aspen coverage. No product binary is read."""
from __future__ import annotations
import argparse, collections, csv, hashlib, json
from pathlib import Path
from foundation import PROJECT, Issue, create_dir, emit, file_sha, hashes, load, require, sha
from image_layout import identify
from ports import llvm
import freeze

def prior(folder,out):
    summary=folder/"04a/summary.json"
    record=load(summary)
    rows=[]
    layouts={}
    expected=[]
    for item in record["rows"]:
        expected.append(dict(path=item["path"],sha256=item["sha256"],sections=item["sections"],
             required="identified" if item["executable_content"] else "NO_CODE",wrong_arch="MACHINE"))
    emit(out/"expected.json",dict(profile=freeze.code(),source=file_sha(summary),items=expected))
    for item,answer in zip(record["rows"],expected,strict=True):
        n=item["path"]
        b=(folder/n).read_bytes()
        require(sha(b)==item["sha256"],"HOLDOUT",n)
        row=dict(file=n,sha256=sha(b),original=item["result"],sections=item["sections"])
        try:
            layout=identify(b,item["arch"],item["kind"])
            row.update(actual="identified",long_names=sum(x["name_reference"] is not None for x in layout["sections"]),
                       layout=hashes(layout))
            require(len(layout["sections"])==item["sections"],"SECTIONS",n)
            layouts[n.replace("\\","/")]=layout
        except Issue as e:
            row["actual"]=e.code
        try:
            identify(b,"x86" if item["arch"]=="x64" else "x64",item["kind"])
            row["wrong_arch"]="incorrectly accepted"
        except Issue as e:
            row["wrong_arch"]=e.code
        row["ok"]=row["actual"]==answer["required"] and row["wrong_arch"]==answer["wrong_arch"]
        rows.append(row)
    emit(out/"cases.json",rows)
    comparison=llvm(folder,layouts,out)
    return dict(inputs=len(rows),correct=sum(x["ok"] for x in rows),wrong_arch_blocked=sum(x["wrong_arch"]=="MACHINE" for x in rows),
                outcomes=dict(collections.Counter(x["actual"] for x in rows)),llvm=comparison,
                long_names=sum(x.get("long_names",0) for x in rows),largest=max(x["sections"] for x in rows))

def aspen():
    base=PROJECT/"原厂编译工具链专项调查"
    log=base/"逐组件工具链台账.csv"
    with log.open(encoding="utf-8-sig") as f:
        rows=[r for r in csv.DictReader(f) if r["范围"].startswith("2A·")]
    compatible=[x for x in rows if x["格式"] in ("PE-native","OBJ") and x["机器"] in ("I386","AMD64")]
    return dict(registry=file_sha(log),report=file_sha(base/"00-专项调查报告.md"),
        scope="2026-12-12 既有工具链调查中的 2A 位置，仅按元数据测算格式上界",
        locations=len(rows),hashes=len({x["SHA256"] for x in rows}),
        formats=dict(collections.Counter(x["格式"] for x in rows)),
        format_upper=len(compatible),other=len(rows)-len(compatible),
        native=dict(collections.Counter(x["格式"]+"/"+x["机器"] for x in compatible)),
        packaged=sum(bool(x["外层SHA256"]) for x in compatible),aspen_cases_executed=0)
if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("prior",type=Path)
    p.add_argument("out",type=Path)
    a=p.parse_args()
    out=create_dir(a.out)
    result=dict(script=file_sha(Path(__file__)),holdout=prior(a.prior.absolute(),out),aspen=aspen())
    emit(out/"summary.json",result)
    print(result)
    require(result["holdout"]["correct"]==result["holdout"]["inputs"] and
            not result["holdout"]["llvm"]["discrepancies"],"HOLDOUT","investigate")
