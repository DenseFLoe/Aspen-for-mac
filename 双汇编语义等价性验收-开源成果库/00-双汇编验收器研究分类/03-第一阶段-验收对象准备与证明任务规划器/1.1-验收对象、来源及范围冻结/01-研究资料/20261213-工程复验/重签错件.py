"""Physical controls with recomputed approvals. Never writes into the approved or newly regenerated inputs."""
import sys, argparse
from pathlib import Path
R=Path(__file__).resolve().parent
sys.path.insert(0,str(R.parents[1]/"02-模块研发成果"))
import 重制来源复核 as gate
from foundation import Issue, canonical, create_dir, emit, parse, file_sha, hashes, load, pack, put, read, require, scan, unzip
from cohort import described

def change(label,base):
    d=base.copy()
    policy=gate.CC
    contract=parse(d[policy])
    target=next(iter(contract["expected"].values()))
    approval=parse(d["approval.json"])
    if label=="origin":
        target["origin"]="unrelated distribution"
    elif label=="reviewer":
        contract["reviewer"]="different person"
    elif label=="review":
        contract["review"]="review no longer refers to this build"
    elif label=="terms":
        contract["terms"]=contract["terms"][:-1]
    elif label=="product_version":
        target["version"]+=".old"
    elif label=="extra_approval":
        approval["unapproved"]=True
    elif label=="adapter":
        approval["adapter"]="0"*64
    elif label=="reference":
        expected=parse(d["expected.json"])
        expected["reference"]="a"*64
        d["expected.json"]=canonical(expected)
        approval["expected"]=hashes(expected)
    elif label=="uri":
        source=parse(d[gate.META])
        source["upstream"]["adapted.zip"]["uri"]="urn:sha256:"+"9"*64
        d[gate.META]=canonical(source)
        contract["sources_sha256"]=hashes(source)
    elif label=="extra_file":
        d["spare.dat"]=b"x"
    elif label=="missing_sample":
        del d["sample.json"]
    elif label=="source_lineage":
        bundle=unzip(d[gate.SRC])
        line=parse(bundle["lineage.json"])
        line["inventory"]["archives"]["01-项目/stoke.zip"]["url"]="https://example.invalid/other"
        bundle["lineage.json"]=d["lineage.json"]=canonical(line)
        d[gate.SRC]=pack(bundle)
        source=parse(d[gate.META])
        source["upstream"]["adapted.zip"].update(gate.descriptor(d[gate.SRC]),uri="urn:sha256:"+hashes(line))
        d[gate.META]=canonical(source)
        contract["sources_sha256"]=hashes(source)
    else:
        require(label=="valid","CASE",label)
    d[policy]=canonical(contract)
    approval["contract_sha256"]=hashes(contract)
    d["approval.json"]=canonical(approval)
    return d

def main(run,out):
    require(file_sha(R/"物料树01.json")=="d730dc36055e630a9d816bf8d0ec1bc345170b2075735e0d8e5b01ab160f2061","TREES",R)
    require(file_sha(Path(gate.__file__))=="f7a950b1277c58759e5a4fa31b32c198d8cbe267b3dfa9422ee5993cd68ce218","REVIEW",R)
    create_dir(out)
    cases="valid origin reviewer review terms product_version extra_approval adapter reference uri extra_file missing_sample source_lineage".split()
    expected={name:"ACCEPT" if name=="valid" else "BLOCK" for name in cases}
    emit(out/"expected.json",dict(tests=expected,sha256=file_sha(Path(__file__))))
    t=load(R/"物料树01.json")
    screen=load(run/"screen/summary.json")
    certified={}
    for key in ("raw_public","controls"):
        certified[key],expected_bytes=gate.updated_documents(key,R/gate.cohort.INPUTS[key],certified,
                                  screen,R/"upstream01/stoke.zip",t["generators"][key])
    ref=described(R/"pairs01")
    prior=t["files"]["controls"]
    require(scan(R/"pairs01")==prior,"INPUTS","prior controls")
    base=run/"controls"
    original={k:read(base/k) for k in scan(base)}
    rows=[]
    for case in cases:
        path=out/case
        create_dir(path)
        for k,b in change(case,original).items():
            put(path/k,b)
        weak="ACCEPT" if described(path)==ref else "BLOCK"
        try:
            gate.check_bytes("controls",path,prior,expected_bytes)
            observed="ACCEPT"
            code=detail=None
        except Issue as e:
            observed="BLOCK"
            code=e.code
            detail=e.detail
        rows.append(dict(case=case,stable_fields_only=weak,whole_tree=observed,reason=code,detail=detail,
                         **{x:file_sha(path/x) for x in ("approval.json",gate.CC)}))
    report=dict(results=rows,initial_field_only_escapes=sum(t["stable_fields_only"]!=expected[t["case"]] for t in rows),
                final_errors=sum(t["whole_tree"]!=expected[t["case"]] for t in rows))
    emit(out/"summary.json",report)
    print(len(rows),report["initial_field_only_escapes"],report["final_errors"],file_sha(out/"summary.json"))
    require(not report["final_errors"],"CHECK",out)

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("run",type=Path)
    cli.add_argument("out",type=Path)
    a=cli.parse_args()
    main(a.run.absolute(),a.out.absolute())
