"""Retain original C/C++ source spelling in a fresh signed recipe. Never regenerate a reference object."""
import argparse, copy, json, zipfile
from pathlib import Path
from foundation import (create_dir, emit, equal, file_sha, hashes, load, put, read, require, scan)

def project(parent,out):
    out=create_dir(out)
    approval=load(parent/"approval.json")
    base=parent/"control"
    require(file_sha(base/"contract.json")==approval["contract_sha256"] and
            file_sha(parent/"expected.json")==approval["expected"],"INPUT","parent")
    cc=load(base/"contract.json")
    old=copy.deepcopy(cc)
    plan=load(base/"plan.json")
    lineage=load(parent/"lineage.json")
    expected=load(parent/"expected.json")
    require(set(expected["objects"])==set(cc["expected"])==set(lineage["records"])==set(plan["jobs"]),
            "NAMES","exact previous scope")
    for k in ("disposition.json","expected.json","lineage.json"):
        put(out/k,read(parent/k))
    folder=out/"control"
    for name in scan(base):
        if name not in ("contract.json","plan.json"):
            put(folder/name,read(base/name))
    changed=[]
    for k,job in plan["jobs"].items():
        require(hashes(job)==cc["expected"][k]["recipe_sha256"],"RECIPE",k)
        has=False
        for g in job["groups"]:
            if all(Path(n).suffix in (".c",".cc",".cpp") for n in g["units"]):
                command=lineage["records"][k]["B_args"]
                require(len(g["units"])==1 and "-c" in command and
                        command[command.index("-c")+1]==Path(g["units"][0]).name,"SOURCE_SPELLING",k)
                g["logical_file"]="basename"
                has=True
        if has:
            changed.append(k)
            cc["expected"][k]["recipe_sha256"]=hashes(job)
            old["expected"][k]["recipe_sha256"]=hashes(job)
    equal(cc,old,"RETAIN_OTHER_FIELDS","preexisting authority")
    emit(folder/"plan.json",plan)
    emit(folder/"contract.json",cc)
    raw={k:row["comparison"] for k,row in lineage["records"].items()}
    with zipfile.ZipFile(folder/"origins/adapted.zip") as z:
        require(z.read("lineage.json")==read(parent/"lineage.json"),"REFERENCE","lineage")
    proof=dict(parent=approval,targets=len(raw),changed=len(changed),purpose="preserve direct driver input spelling",
               names=changed,comparison_sha256=hashes(raw),lineage=file_sha(out/"lineage.json"))
    emit(out/"derivation.json",proof)
    emit(out/"approval.json",dict(contract_sha256=file_sha(folder/"contract.json"),
         expected=file_sha(out/"expected.json"),adapter=file_sha(Path(__file__)),
         disposition=file_sha(out/"disposition.json"),derivation=file_sha(out/"derivation.json")))
    print(len(raw),len(changed),hashes(raw),file_sha(folder/"contract.json"))

if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("parent",type=Path)
    p.add_argument("out",type=Path)
    a=p.parse_args()
    project(a.parent,a.out)
