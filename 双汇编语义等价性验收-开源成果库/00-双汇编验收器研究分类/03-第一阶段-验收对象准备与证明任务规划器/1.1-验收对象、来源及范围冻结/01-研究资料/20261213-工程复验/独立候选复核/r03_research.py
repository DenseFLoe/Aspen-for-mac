"""Independent data-only transcription and origin check. No imports or execution from research archives."""
from collections import Counter
from r03_case import *
from r03_bind import script
ROOT=BASE.parent
R=OUT/"study"
ANCHORS={
 "候选封存.py":"251c0da85c9ec12f291e1b1f84495702baf4c90661f05caff3b46fff8fa15aa6",
 "片段来源清点.py":"fbd569a3eb873f3da8f93b145e845ac1193f9c3de88a46d4797104717617f889",
 "片段01/summary.json":"dca8fc4e5a1d464d1e0576e4e5218cc3aefc7c77d83521f72a25964fca80b641",
 "复验基准01.json":"1058a769c4f9764a9967ebc07effc3ee98a3ac8cfe002564b025e26a7a0fab6d"}
def basic(x):return {k:x[k] for k in ("size","sha256")}
def fragment():
    for rel,h in ANCHORS.items():
        p=ROOT/rel; assert fh(p)==h
        keep(R/rel,p.read_bytes())
    s=js(R/"片段01/summary.json")
    assert s["script"]==identity((R/"片段来源清点.py").read_bytes())
    pos=ROOT/"片段01/positions.json";assert identity(pos.read_bytes())==s["positions"]
    keep(R/"片段01/positions.json",pos.read_bytes())
    records=js(pos);assert records.keys()==js(ROOT/"库03/sail.json").keys()
    inv=js(ROOT/"库03/inventory.json")
    assert s["archive"]==inv["archives"]["01-项目/sail-x86.zip"] and inv["sail"]==s["member"]
    src=PROJECT/"双汇编语义等价性验收-开源成果库/第五轮补充-Windows原生指令语义核验/archive/sail-x86.zip"
    assert str(src)==s["archive"]["location"] and identity(src.read_bytes())==basic(s["archive"])
    assert fh(src)=="4c8c789de7b5b428373689bff4369c15538f295a11c9b3b473d04ebff3c477ad"
    with zipfile.ZipFile(src) as z:
        names=z.namelist()
        assert len(names)==len(set(names))
        assert identity(z.read(s["generator"]["file"]))==basic(s["generator"])
        raw=z.read(s["member"]["entry"]); assert identity(raw)==s["member"]["member"]
        ordinal={n:dict(index=names.index(n),header_offset=z.getinfo(n).header_offset) for n in [s["member"]["entry"],s["generator"]["file"]]}
    snippets=set();previous=js(ROOT/"库03/sail.json"); totals=Counter()
    gaps=[];projects=Counter();seen=set()
    for p in json.loads(raw):
        k=p["id"];assert k not in seen;seen.add(k)
        r=records[k];o=r["origin"]; assert o==previous[k]
        assert o["symbol"]==p["function"] and all(o[t]==p[t] for t in ("start","end","project","file","n"))
        assert p["n"]==len(p["insns"]); projects[p["project"]]+=1
        assert r["has_object_in_zip"] is False and not any(n==p["file"] or n.endswith("/"+p["file"]) for n in names)
        material=bytes.fromhex("".join(i["bytes"] for i in p["insns"]))
        old=bytes.fromhex("".join(i.get("orig_bytes",i["bytes"]) for i in p["insns"]))
        assert identity(material)==r["captured"]==basic(o) and identity(old)==r["before_rewrites_as_recorded"]
        assert len(old)==len(material)
        snippets.update((digest(material),digest(old)))
        updates=[i for i,d in enumerate(p["insns"]) if "orig_bytes" in d]
        assert [v["index"] for v in r["edits"]]==updates
        for x in r["edits"]:
            v=p["insns"][x["index"]];prior=bytes.fromhex(v["orig_bytes"]);now=bytes.fromhex(v["bytes"])
            assert len(prior)==len(now) and identity(prior)==x["prior"] and identity(now)==x["observed"]
            assert (prior!=now)==x["changed"]; totals["changed"]+=prior!=now
        constants=p.get("constants",[])
        for item,exp in zip(constants,r["constants"],strict=True):
            data=bytes.fromhex(item["hex"])
            assert len(data)==item["size"] and identity(data)==exp
            totals["constant_bytes"]+=len(data)
        totals.update(dict(blocks=1,bytes=len(material),recorded_previous=len(updates),previous_blocks=int(bool(updates)),
            changed_blocks=int(old!=material),constants=len(constants),with_both=int(bool(constants and updates))))
        gap=o["end"]-o["start"]-len(material)
        assert gap==r["interval_minus_bytes"]
        if gap:gaps.append(dict(id=k,project=o["project"],file=o["file"],symbol=o["symbol"],width=o["end"]-o["start"],bytes=len(material),absent=gap))
    assert seen==records.keys() and gaps==s["missing_or_extra"] and s["with_matching_object_path"]==0
    assert all(totals[n]==s[n] for n in totals) and s["member"]["by_project"]==projects
    assert s["member"]["count"]==totals["blocks"] and s["member"]["bytes"]==totals["bytes"]
    with zipfile.ZipFile(OUT/"base/复评01.zip") as z:
        references={n:[pat for pat in ("片段01","片段来源清点",s["positions"]["sha256"],s["member"]["member"]["sha256"]) if pat.encode() in z.read(n)] for n in z.namelist()}
    assert not any(references.values())
    print(keepjson(R/"fragment.json",dict(anchors=ANCHORS,ordinal=ordinal,projects=projects,recomputed=totals,gaps=gaps,
         matching_objects=0,unique_derived_or_prior=len(snippets),candidates=references,manifest=identity(pos.read_bytes()))),flush=True)
    return snippets
def cohorts(snippets):
    baseline=js(R/"复验基准01.json")
    entries=baseline["entries"];idx=baseline["inputs"]
    assert len(entries)==6 and len(idx)==10 and all(fh(ROOT/p)==v for p,v in idx.items())
    checks={};compared=set()
    for name,e in entries.items():
        root=ROOT/e["folder"];ctrl=root/"control"
        cert=js(root/"approval.json")
        assert fh(root/"approval.json")==e["approved"]
        assert fh(ctrl/"contract.json")==e["contract"]==cert["contract_sha256"]
        assert fh(root/"expected.json")==e["expected"]==cert["expected"]
        ct=js(ctrl/"contract.json");src=js(ctrl/"sources.json");plan=js(ctrl/"plan.json");expected=js(root/"expected.json")["objects"]
        assert fh(ctrl/"sources.json")==ct["sources_sha256"] and fh(ctrl/"sdk.json")==ct["sdk_sha256"]
        aa={q.relative_to(ctrl/"A").as_posix():identity(q.read_bytes()) for q in (ctrl/"A").rglob("*") if q.is_file()}
        assert ct["expected"].keys()==plan["jobs"].keys()==expected.keys()
        for original,d in src["upstream"].items():
            package=ctrl/"origins"/original
            assert identity(package.read_bytes())==basic(d)
            with zipfile.ZipFile(package) as z:
                assert len(z.namelist())==len(set(z.namelist()))
                for key,m in src["files"].items():
                    if m["archive"]==original:assert identity(z.read(m["member"]))==basic(m),key
        assert all(m["archive"] in src["upstream"] for m in src["files"].values())
        projected={};leaves=[];routes=[]
        for key,t in ct["expected"].items():
            assert t["recipe_sha256"]==canon(plan["jobs"][key])
            projected[key]={p:t[p] for p in ("arch","kind","product","version","recipe_sha256","route")}
            top,*route=t["route"]
            assert aa[top["path"]]==basic(top)
            raw=(ctrl/"A"/top["path"]).read_bytes()
            for loc in route:
                if raw.startswith(b"!<arch>\n"):
                    offset=int(loc["path"][1:],16);header=raw[offset:offset+60]
                    assert header[58:]==b"\x60\n"
                    n=int(header[48:58].strip());raw=raw[offset+60:offset+60+n]
                else:
                    with zipfile.ZipFile(io.BytesIO(raw)) as z:raw=z.read(loc["path"])
                assert identity(raw)==basic(loc)
            leaves.append(digest(raw));routes.append(t["route"])
        compared.update(leaves)
        proof=None;matches=[]
        if (root/"lineage.json").exists() and "adapted.zip" in src["upstream"]:
            with zipfile.ZipFile(ctrl/"origins/adapted.zip") as z:
                assert z.read("lineage.json")==(root/"lineage.json").read_bytes()
            line=js(root/"lineage.json")["records"]
            proof={key:canon({k:d[field] for k,d in line.items()}) for key,field in [("originals","original"),("comparison","comparison"),("inputs","input")]}
            proof.update(arguments=canon({k:[d["A_args"],d["B_args"]] for k,d in line.items()}),count=len(line))
            matches=[item["comparison"]["sha256"] for item in line.values()];compared.update(matches)
            for key,t in ct["expected"].items():
                ref=t["origin"].split(" @ ")[0].split("#")[1]
                assert key==ref or (name,key,ref)==("controls","replica","eq0177")
                assert basic(t["route"][-1])==line[ref]["original"]
        descr=dict(positions=canon(projected),objects=len(projected),all_A=canon(aa),plan=canon(plan),sdk=ct["sdk_sha256"],
            auxiliary=canon(ct["auxiliary"]),expansion=canon(ct.get("expand",[])),coverage=ct["coverage"],sources=canon(src["files"]),source_count=len(src["files"]),public=proof)
        if proof is None:descr["origins"]=canon(src["upstream"])
        if (root/"disposition.json").exists():descr["disposition"]=fh(root/"disposition.json")
        assert descr==e["identity"],name
        checks[name]=dict(checked=descr,leaf_count=len(leaves),leaf_list_sha256=canon(leaves),reference_count=len(matches),overlap_A=len(snippets.intersection(leaves)),overlap_comparison=len(snippets.intersection(matches)))
        print(name,len(leaves),len(matches),flush=True)
    before,after=[ROOT/n for n in ("coff01","coff02")]
    unchanged=["expected.json","control/sources.json","control/sdk.json","lineage.json","disposition.json","control/origins/adapted.zip"]
    for p in unchanged:assert fh(before/p)==fh(after/p)
    orig=js(before/"control/plan.json");adjust=js(after/"control/plan.json")
    left=js(before/"control/contract.json");right=js(after/"control/contract.json")
    assert left["expected"].keys()==right["expected"].keys()
    mapped=[]
    for k,v in adjust["jobs"].items():
        for g in v["groups"]:
            if "logical_file" in g:
                assert g.pop("logical_file")=="basename";mapped.append(k)
        right["expected"][k]["recipe_sha256"]=left["expected"][k]["recipe_sha256"]
    assert orig==adjust and left==right
    assert not (snippets&compared)
    out,rc=script("cohort","reference_check",[str(ROOT),str(ROOT/"复验基准01.json"),"--verify",ANCHORS["复验基准01.json"]])
    assert not rc and out.strip()==b"cohort identity confirmed"
    print(keepjson(R/"cohorts.json",dict(anchors=ANCHORS,inputs=idx,cohorts=checks,distinct_A_or_comparison=len(compared),derived_overlap=[],
        public_raw_unchanged={p:fh(before/p) for p in unchanged},only_changed_logical_name_and_recipe=mapped)))
if __name__=="__main__":cohorts(fragment())
