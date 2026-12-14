import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Cross-check physical section tables, full partitions, provenance and disassembly independently."""
import collections
from r05_case import *
from r05_bind import verify,SCRIPT

def check_layout(buf,actual):
    expected=layout(buf)
    assert actual["machine"]==expected["machine"] and actual["architecture"]==expected["arch"]
    assert actual["sha256"]==digest(buf) and actual["size"]==len(buf)
    pos=0
    members={}
    for rg in actual["ranges"]:
        assert rg["start"]==pos and rg["end"]>pos
        assert digest(buf[pos:rg["end"]])==rg["sha256"]
        if rg["region"].startswith("section-"):members[int(rg["region"][8:])]=(pos,rg["end"]-pos)
        pos=rg["end"]
    assert pos==len(buf)
    for e,a in zip(expected["sections"],actual["sections"],strict=True):
        assert a["name_hex"]==buf[e["header_offset"]:e["header_offset"]+8].hex()
        assert a["name"]==e["name"] and a["index"]==e["index_1"] and a["address"]==e["rva"]
        assert a["flags"]==e["flags"] and a["decode"]==bool(e["flags"]&0x20000020)
        assert a["relocations"]==e["relocations"]
        if e["relocations"]:assert a["relocation_offset"]==e["relocation_offset"]
        assert a["header"]==dict(size_of_raw_data=e["raw_size"],pointer_to_raw_data=e["raw_offset"],virtual_size=e["virtual_size"])
        if e["raw_size"] and e["raw_offset"]:
            assert members.pop(e["index_1"])==(e["raw_offset"],e["raw_size"])==(a["offset"],a["bytes"])
        else:assert a["offset"] is None and not a["bytes"]
        if e["field"].startswith("/"):
            ref=a["name_reference"]
            assert ref["index"]==int(e["field"][1:]) and ref["table"]==expected["string_offset"]
            at=ref["table"]+ref["index"]
            assert ref["file_offset"]==at and buf[at:at+ref["bytes"]]==a["name"].encode()
            assert ref["in_image"]==(expected["format"]!="COFF")
        else:assert a["name_reference"] is None
    assert not members
    return dict(sections=expected["section_count"],long=expected["long_names"],ranges=len(actual["ranges"]),bytes=len(buf))
def check(e):
    folder=OUT/e
    frozen=js(OUT/"log"/("freeze_"+e+".out"))
    assert frozen["bundle_sha256"]==canon(info(files(folder)))
    cc=js(folder/"control/contract.json")
    scope=js(folder/"scope.json")
    progs=js(folder/"programs.json")
    listing_tool=PROJECT/"第一阶段机器码静态一致性验收器研究/bin/llvm-objdump.exe"
    assert fh(listing_tool)=="dad81b151bde105292a07c2ccc763f18667715a8fd1f7f2f4c35c8440ec1ed83"
    assert scope["contract"]==cc and scope["coverage"]=="whole-file"
    assert set(scope["objects"])==set(cc["expected"])==set(progs["objects"])
    assert frozen["semantic_verdict"] is None
    agg=collections.Counter()
    tested={}
    for key,detail in cc["expected"].items():
        p=progs["objects"][key]
        assert p["route"]==detail["route"] and p["origin"]==detail["origin"]
        chain=p["route"]
        b=(folder/"control/A"/chain[0]["path"]).read_bytes()
        assert loc(chain[0]["path"],b)==chain[0]
        for q in chain[1:]:
            if b.startswith(b"!<arch>\n"):
                m,=[x for x in archive_rows(b) if x["key"]==q["path"]]
                b=b[m["header"]+60:m["header"]+60+m["size"]]
            else:
                with zipfile.ZipFile(io.BytesIO(b)) as z:b=z.read(q["path"])
            assert loc(q["path"],b)==q
        data={};checks={}
        for side in "AB":
            assert p[side]["path"]==("a/"+key+"/original."+detail["kind"] if side=="A" else "payload/b/"+key+"/result."+detail["kind"])
            article=(folder/p[side]["path"]).read_bytes()
            data[side]=article
            assert identity(article)==p[side]["identity"]
            stats=check_layout(article,scope["objects"][key][side])
            agg.update(stats)
            cwd=folder if side=="A" else folder/"payload"
            path=p[side]["path"].removeprefix("payload/")
            argv=[str(listing_tool),"-d","--x86-asm-syntax=intel",path]
            stdout=(folder/p[side]["listing"]).read_bytes()
            proc=subprocess.run(argv,cwd=cwd,capture_output=True,stdin=subprocess.DEVNULL,timeout=80)
            assert proc.returncode==0 and not proc.stderr and proc.stdout==stdout and identity(stdout)==p[side]["listing_identity"]
            checks[side]=dict(layout=stats,identity=identity(article),listing=identity(stdout),argv=argv,cwd=str(cwd),rc=0,stderr_hex="")
        assert b==data["A"]
        first=next((idx for idx,(u,v) in enumerate(zip(data["A"],data["B"])) if u!=v),None)
        if first is None and len(data["A"])!=len(data["B"]):first=min(len(data["A"]),len(data["B"]))
        assert first==p["first_difference"]
        tested[key]=dict(**checks,first=first)
    for lib in scope["libraries"]:
        arch=Path(lib["route"][0]["path"]).stem
        source=js(OUT/"lib"/arch/"index.json")
        rows=[{k:v for k,v in x.items() if k in {"header","name","key","sha256","size"}} for x in lib["members"] if x["role"]=="member"]
        assert lib["expanded"] and lib["identity"]==source["archive"] and rows==source["members"]
    for extra in scope["data_only"]:
        arch=Path(extra["route"][0]["path"]).stem
        check_layout((OUT/"lib"/arch/"store.obj").read_bytes(),extra["layout"])
    for where,lib in scope["built_libraries"].items():
        raw=(folder/where).read_bytes()
        assert lib["identity"]==identity(raw)
        recorded=[x for x in lib["members"] if x["role"]=="member"]
        for m,spec in zip(archive_rows(raw),recorded,strict=True):
            assert all(spec[k]==v for k,v in m.items())
            assert spec["sha256"]==fh((folder/where).parent/spec["name"])
    print(e,dict(agg),flush=True)
    print(keepjson(OUT/("verified-"+e+".json"),dict(anchor=frozen["bundle_sha256"],totals=dict(agg),objects=tested,
                 tool_sha256=fh(listing_tool),libraries=len(scope["libraries"]),built_libraries=len(scope["built_libraries"]),storage=len(scope["data_only"]))))
def probe():
    verify()
    folder=OUT/"probe"
    for orig,name in [("f","f"),("fr","r"),("b","d"),("f.cold","f.cold"),("fr.cold","r.cold")]:
        emit(folder/name,files(OUT/orig))
    for src,dest in [("freeze_f","04-freeze"),("replay_fr","06-replay")]+[("read_f_"+k,"05-read-"+k) for k in ["1.2","1.6","2.8","4.4"]]:
        keep(folder/"calls"/(dest+".json"),(OUT/"log"/(src+".out")).read_bytes())
    keep(folder/"setup.json",enc(dict(approval=js(OUT/"approved/ok.json"))))
    argv=[sys.executable,"-B","-X","utf8",str(SCRIPT/"ports.py"),"probe","probe-out"]
    if not (OUT/"log/probe.meta.json").exists():
        proc=subprocess.run(argv,cwd=OUT,capture_output=True,timeout=160)
        keepjson(OUT/"log/probe.meta.json",dict(argv=argv,cwd=str(OUT),entry_sha256=fh(SCRIPT/"ports.py"),rc=proc.returncode,stdout=keep(OUT/"log/probe.out",proc.stdout),stderr=keep(OUT/"log/probe.err",proc.stderr)))
        print(proc.returncode,proc.stdout.decode("utf8","replace")[:600],proc.stderr.decode("utf8","replace")[:500])
    verify()
if __name__=="__main__":
    if len(sys.argv)>1:check(sys.argv[1])
    else: check("f");probe()
