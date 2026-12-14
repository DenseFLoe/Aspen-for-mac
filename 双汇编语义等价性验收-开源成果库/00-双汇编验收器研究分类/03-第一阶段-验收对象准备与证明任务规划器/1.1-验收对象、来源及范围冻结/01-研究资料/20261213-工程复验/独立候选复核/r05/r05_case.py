import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Independent approval files, source pairs, ordinary libraries and official wheel positions."""
import csv,json,io,subprocess,sys,zipfile
from pathlib import Path
from collect import BASE,PROJECT,keep,keepjson,digest,identity,outer
from r05_bind import OUT,script,fh
from compile_local import tools,runlog
from reference import layout

def js(p):return json.loads(p.read_bytes())
def enc(x):return (json.dumps(x,sort_keys=True,ensure_ascii=False,separators=(",",":"),allow_nan=False)+"\n").encode()
def canon(x):return digest(enc(x))
def loc(path,data):return {"path":path,**identity(data)}
def files(root):return {p.relative_to(root).as_posix():p.read_bytes() for p in sorted(root.rglob("*")) if p.is_file()}
def info(tree):return {k:identity(v) for k,v in tree.items()}
def emit(root,tree):
    for k,v in tree.items():keep(root/k,v)
    assert info(files(root))==info(tree)
def aprog(args,label):return script("freeze",label,args)
def pin(n,label=None,approval=None):
    root=OUT/n
    return aprog(["pin","--control",n,"--contract-sha256",approval or fh(root/"contract.json"),"--out",n+"_pin"],label or "pin_"+n)
def grp(units,defines=(),includes=(),dialect="gnu11"):
    return dict(units=list(units),defines=list(defines),includes=list(includes),dialect=dialect)
def job(unit,kind="obj",defines=(),extra=None,opt="O2"):
    return dict(groups=[grp([unit],defines)]+(extra or []),output="result."+kind,optimization=opt)
INDEX=js(BASE/"originals.json")
OBJECTS=js(BASE/"oracle/objects.json")
class Set:
    def __init__(self,tag):
        self.tag=tag
        self.raw={"sdk.json":(OUT/"sdk.json").read_bytes()}
        self.src=dict(schema="sources.2",upstream={},files={})
        self.plan=dict(schema="plan.2",jobs={})
        self.contract=dict(schema="contract.2",batch="Independent "+tag,coverage="whole-file",
             reviewer="releaseaudit",review="Reviewed original bytes and build inputs in local static audit",terms=["Whole byte range and complete origin chain for every listed article.","No equivalence or execution claim."],
             expected={},auxiliary=[],expand=[],sdk_sha256=digest(self.raw["sdk.json"]))
    def source(self,name,archive,uri,rev,mapping):
        self.raw["origins/"+name]=archive
        self.src["upstream"][name]=dict(uri=uri,revision=rev,**identity(archive))
        with zipfile.ZipFile(io.BytesIO(archive)) as z:
            for member,path in mapping.items():
                self.src["files"][path]=dict(archive=name,member=member,**identity(z.read(member)))
    def project(self,ident):
        item=INDEX[ident];pkg=item["package"]
        mapping={x["member"]["member"]:ident+"/"+Path(x["extracted"]["path"]).name for x in item["entries"] if Path(x["extracted"]["path"]).suffix in (".h",".c")}
        self.source(ident+".zip",(BASE/pkg["path"]).read_bytes(),pkg["url"],item["commit"],mapping)
    def unit(self,key,route,arch,kind,recipe,product,version,origin):
        self.plan["jobs"][key]=recipe
        self.contract["expected"][key]=dict(route=route,arch=arch,kind=kind,product=product,version=version,origin=origin,recipe_sha256=canon(recipe))
    def file(self,path,data):
        self.raw["A/"+path]=data
        return [loc(path,data)]
    def prepared(self,name,entry,recipe):
        obj=OBJECTS[entry];raw=(BASE/obj["path"]).read_bytes()
        assert digest(raw)==obj["sha256"]
        proj=entry.split("-")[0]
        product,version={"cj":("cJSON","1.7.18"),"u8":("utf8proc","2.10.0"),"family":("Independent family","1")}[proj]
        self.unit(name,self.file("originals/"+name+Path(obj["path"]).suffix,raw),obj["arch"],
                  "obj" if obj["format"]=="COFF" else "dll",recipe,product,version,
                  "Independent static build "+obj["path"])
    def save(self):
        self.raw["sources.json"]=enc(self.src)
        self.raw["plan.json"]=enc(self.plan)
        self.contract["sources_sha256"]=digest(self.raw["sources.json"])
        self.raw["contract.json"]=enc(self.contract)
        emit(OUT/self.tag,self.raw)
        summary=dict(contract_sha256=digest(self.raw["contract.json"]),approved_tree=info(self.raw),expected=len(self.plan["jobs"]),auxiliary=len(self.contract["auxiliary"]))
        keepjson(OUT/"approved"/(self.tag+".json"),summary)
        print(self.tag,summary["contract_sha256"],summary["expected"],summary["auxiliary"],flush=True)
def archive_rows(buf):
    assert buf[:8]==b"!<arch>\n"
    offset=8;longnames=b"";records=[]
    while offset<len(buf):
        h=buf[offset:offset+60]
        assert h[-2:]==b"\x60\n"
        n=int(h[48:58]);start=offset+60;end=start+n;data=buf[start:end]
        assert len(data)==n
        nd=h[:16].strip()
        if nd==b"//":longnames=data
        elif nd!=b"/":
            if nd.startswith(b"/"):
                pos=int(nd[1:]);nd=longnames[pos:longnames.index(b"/\n",pos)]
            records.append(dict(name=nd.rstrip(b"/").decode(),header=offset,key=f"@{offset:016x}",**identity(data)))
        if n%2:assert buf[end:end+1]==b"\n"
        offset=end+n%2
    assert offset==len(buf)
    return records
def make_library(arch):
    ctx=tools(arch)
    root=OUT/"lib"/arch
    names=[]
    for folder,proj in [("first","cj"),("second","u8")]:
        name=folder+"/identical_filename_with_long_stem.obj"
        original=BASE/OBJECTS[f"{proj}-{arch}-split"]["path"]
        keep(root/name,original.read_bytes());names.append(name)
    keep(root/"data.c",b"const unsigned long independent_values[3]={163,277,491};\n")
    runlog(ctx,root,"store",["-std=c11","-O2","-save-temps=obj","-c","data.c","-o","store.obj"])
    names.append("store.obj")
    d=layout((root/"store.obj").read_bytes())
    assert not any(s["raw_size"] and s["flags"]&0x20000020 for s in d["sections"])
    ar=ctx["root"]/"bin/ar.exe"
    for tag,args in [("create",["qcD","objects.a",*names]),("order",["tO","objects.a"])]:
        log=root/(tag+".json")
        if not log.is_file():
            if tag=="create":assert not (root/"objects.a").exists()
            p=subprocess.run([str(ar)]+args,env=ctx["env"],cwd=root,capture_output=True)
            keepjson(log,dict(argv=[str(ar)]+args,exe_sha256=fh(ar),rc=p.returncode,stdout=p.stdout.decode("mbcs"),stderr=p.stderr.decode("mbcs")))
        assert js(log)["rc"]==0
    raw=(root/"objects.a").read_bytes()
    rows=archive_rows(raw)
    assert [x["name"] for x in rows]==[Path(n).name for n in names]
    assert [x["sha256"] for x in rows]==[fh(root/n) for n in names]
    keepjson(root/"index.json",dict(archive=identity(raw),members=rows,storage=d))
    return raw,rows
def addlib(case,arch):
    raw,rows=make_library(arch)
    inside="libs/static.a"
    prefix=case.file("libs/"+arch+".zip",outer([(inside,raw)]))+[loc(inside,raw)]
    case.contract["expand"].append([e["path"] for e in prefix])
    for i,row in enumerate(rows):
        where=prefix+[{"path":row["key"],"sha256":row["sha256"],"size":row["size"]}]
        if row["name"]=="store.obj":case.contract["auxiliary"].append(dict(route=where,reason="Only initialized storage"))
        else:case.unit("lib"+arch+str(i),where,arch,"obj",job("small/helper.c"),"Independent static archive","1","Reviewer GNU ar from cJSON and utf8proc objects")
def package(case,arch,kind,code):
    key=arch+kind if kind in "ABC" else "2.1.5-"+arch
    entry=INDEX[key]["package"];d=(BASE/entry["path"]).read_bytes()
    assert digest(d)==entry["sha256"]
    start=case.file("pe/"+code+Path(entry["path"]).suffix,d)
    def nested(where,data):
        if data[:4]==b"PK\x03\x04":
            with zipfile.ZipFile(io.BytesIO(data)) as z:
                for rec in z.infolist():
                    if rec.is_dir():continue
                    member=z.read(rec);nested(where+[loc(rec.filename,member)],member)
        elif data[:2]==b"MZ":
            version,=[v for v in ("2.1.5","3.0.2") if INDEX[v+"-"+arch]["member"]["sha256"]==digest(data)]
            recipe=job("small/escape.c","dll",extra=[grp(["small/helper.c"])])
            case.unit(code+"m"+str(len(case.plan["jobs"])),where,arch,"dll",recipe,"MarkupSafe",version,
                      INDEX[version+"-"+arch]["package"]["url"])
        else:case.contract["auxiliary"].append(dict(route=where,reason="Non-native wheel support file"))
    nested(start,d)
def independent(case):
    f={"small/helper.c":b"unsigned width(unsigned char v){return (v=='<'||v=='>')?4u:v=='&'?5u:1u;}\n",
       "small/escape.c":b"extern unsigned width(unsigned char);\nunsigned escaped_size(const unsigned char *s){unsigned n=0; while(*s) n+=width(*s++);return n;}\n",
       "family/family.c":(BASE/"build/family-x64/run1/family.c").read_bytes(),
       "family/value.h":(BASE/"build/family-x64/run1/value.h").read_bytes()}
    for k in ["header","comment"]:
        for nm in ["cJSON.c","cJSON.h"]:
            f[f"{k}/{nm}"]=(BASE/f"build/pair-x64-{k}/run1/{nm}").read_bytes()
    case.source("local.zip",outer(list(f.items())),"local:reviewer/generated-controls","revision-01",{k:k for k in f})
def positive():
    c=Set("ok")
    independent(c);c.project("cj")
    for arch in ["x86","x64"]:
        for mode in ["plain","split","split-release","split-gnu"]:
            typ="obj" if "release" not in mode and "gnu" not in mode else "dll"
            c.prepared("cj"+arch+mode,"cj-"+arch+"-"+mode,job("cj/cJSON.c",typ,["CJSON_EXPORT_SYMBOLS=1"]))
        c.prepared("fam"+arch,"family-"+arch,job("family/family.c",opt="O0"))
        for label,unit,opts in [("header","header",[]),("option","cj",["CJSON_NESTING_LIMIT=777"]),("comment","comment",[])]:
            c.prepared(label+arch,"cj-"+arch+"-split",job(unit+"/cJSON.c",defines=["CJSON_EXPORT_SYMBOLS=1",*opts]))
        addlib(c,arch)
        package(c,arch,"single","wheel"+arch)
        package(c,arch,"A","nested"+arch)
    c.save()
def utf8():
    c=Set("u8");c.project("u8")
    for arch in ["x86","x64"]:
        for mode in ["plain","split","split-release","split-gnu"]:
            typ="obj" if "release" not in mode and "gnu" not in mode else "dll"
            c.prepared("utf"+arch+mode,"u8-"+arch+"-"+mode,job("u8/utf8proc.c",typ,["UTF8PROC_EXPORTS=1"]))
    c.save()
if __name__=="__main__":
    assert js(OUT/"base/研究状态.json")==js(OUT/"base/状态快照.json")["1.1"]
    utf8()
    pin("u8")
    positive()
    pin("ok")
