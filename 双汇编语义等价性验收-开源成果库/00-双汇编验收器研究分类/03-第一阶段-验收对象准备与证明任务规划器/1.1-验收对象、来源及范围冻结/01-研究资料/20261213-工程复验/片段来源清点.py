"""Read both byte representations present in a sail-x86 import. No decoding and no semantic inference."""
from pathlib import Path
import argparse, collections, hashlib, json, zipfile
def desc(data):
    return {"size":len(data),"sha256":hashlib.sha256(data).hexdigest()}
def write(path,obj):
    with path.open("xb") as f:
        f.write((json.dumps(obj,ensure_ascii=False,sort_keys=True,separators=(",",":"))+"\n").encode())
def check(ok,msg):
    if not ok:
        raise ValueError(msg)
def run(folder,out):
    out.mkdir(parents=True,exist_ok=False)
    inv=json.loads((folder/"inventory.json").read_bytes())
    prior=json.loads((folder/"sail.json").read_bytes())
    meta=inv["archives"]["01-项目/sail-x86.zip"]
    archive=Path(meta["location"])
    check(desc(archive.read_bytes())=={k:meta[k] for k in ("sha256","size")},"archive")
    with zipfile.ZipFile(archive) as z:
        name=inv["sail"]["entry"]
        raw=z.read(name)
        check(desc(raw)==inv["sail"]["member"],"member")
        script=name.rsplit("/",1)[0]+"/extract_blocks.py"
        generator=desc(z.read(script))
        members=set(z.namelist())
    rows={}
    gaps=[]
    changed=0
    before=0
    constants=0
    const_bytes=0
    both=0
    for piece in json.loads(raw):
        key=piece["id"]
        check(key not in rows and piece["n"]==len(piece["insns"]),key)
        outputs=[]
        inputs=[]
        edits=[]
        for i,entry in enumerate(piece["insns"]):
            a=bytes.fromhex(entry["bytes"])
            b=bytes.fromhex(entry.get("orig_bytes",entry["bytes"]))
            outputs.append(a)
            inputs.append(b)
            if "orig_bytes" in entry:
                edits.append(dict(index=i,observed=desc(a),prior=desc(b),changed=a!=b))
                before+=1
                changed+=a!=b
                check(len(a)==len(b),key)
        material=b"".join(outputs)
        original=b"".join(inputs)
        const=[]
        for extra in piece.get("constants",[]):
            data=bytes.fromhex(extra["hex"])
            check(len(data)==extra["size"],key)
            const.append(desc(data))
            constants+=1
            const_bytes+=len(data)
        rec=prior[key]
        check(all(desc(material)[k]==rec[k] for k in ("sha256","size")),key)
        gap=piece["end"]-piece["start"]-len(material)
        if gap:
            gaps.append(dict(id=key,project=piece["project"],file=piece["file"],symbol=piece["function"],
                width=piece["end"]-piece["start"],bytes=len(material),absent=gap))
        both+=bool(edits and const)
        rows[key]=dict(origin=rec,captured=desc(material),before_rewrites_as_recorded=desc(original),
           edits=edits,constants=const,interval_minus_bytes=gap,
           has_object_in_zip=any(n.endswith("/"+piece["file"]) for n in members))
    check(set(rows)==set(prior),"coverage")
    write(out/"positions.json",rows)
    info=dict(script=desc(Path(__file__).read_bytes()),archive=meta,member=inv["sail"],generator=dict(file=script,**generator),
       blocks=len(rows),bytes=sum(x["captured"]["size"] for x in rows.values()),
       recorded_previous=before,previous_blocks=sum(bool(x["edits"]) for x in rows.values()),
       changed=changed,changed_blocks=sum(x["captured"]!=x["before_rewrites_as_recorded"] for x in rows.values()),
       constants=constants,constant_bytes=const_bytes,with_both=both,missing_or_extra=gaps,
       with_matching_object_path=sum(x["has_object_in_zip"] for x in rows.values()),
       positions=desc((out/"positions.json").read_bytes()))
    write(out/"summary.json",info)
    print({n:v for n,v in info.items() if type(v) is int},gaps)
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("corpus",type=Path)
    cli.add_argument("out",type=Path)
    a=cli.parse_args()
    run(a.corpus,a.out)
