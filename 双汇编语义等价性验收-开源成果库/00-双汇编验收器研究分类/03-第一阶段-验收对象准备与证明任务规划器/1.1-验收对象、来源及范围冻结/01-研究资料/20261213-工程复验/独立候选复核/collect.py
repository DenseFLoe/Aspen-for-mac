"""Independent originals and nested-archive fixtures. Run with py -3 -B -X utf8."""
import base64
import csv
from hashlib import sha256
from io import BytesIO, StringIO
import json
from pathlib import Path
from urllib import request
from urllib.parse import urlsplit
from zipfile import ZipFile, ZipInfo, ZIP_STORED

BASE = Path(__file__).resolve().parent
PROJECT = BASE.parents[6]
C_SOURCES = [
    ("cj", "DaveGamble/cJSON", "v1.7.18", "acc76239bee01d8e9c858ae2cab296704e52d916",
     ("cJSON.c", "cJSON.h", "LICENSE")),
    ("u8", "JuliaStrings/utf8proc", "v2.10.0", "a1b99daa2a3393884220264c927a48ba1251a9c6",
     ("utf8proc.c", "utf8proc.h", "utf8proc_data.c", "LICENSE.md")),
]
def digest(d):
    return sha256(d).hexdigest()
def identity(d):
    return {"sha256":digest(d), "size":len(d)}
def keep(path, data):
    target = (BASE / path).resolve()
    assert target.is_relative_to(BASE)
    target.parent.mkdir(parents=True, exist_ok=True)
    if target.exists():
        assert target.read_bytes() == data, "Evidence already exists with different bytes: " + str(target)
    else:
        with target.open("xb") as stream:
            stream.write(data)
    return {"path":target.relative_to(BASE).as_posix(), **identity(target.read_bytes())}
def keepjson(path, obj):
    return keep(path, (json.dumps(obj,indent=2,ensure_ascii=False,sort_keys=True)+"\n").encode())
def get(loc, url):
    host=urlsplit(url).hostname
    assert host in {"api.github.com","codeload.github.com","pypi.org","files.pythonhosted.org"}
    if (BASE / loc).is_file():
        data=(BASE / loc).read_bytes()
    else:
        with request.urlopen(url,timeout=65) as response:
            assert response.status == 200 and response.url == url
            data=response.read()
    return {"url":url, **keep(loc,data)}, data
def position(zf,name):
    (idx,entry), = [(i,x) for i,x in enumerate(zf.infolist()) if x.filename == name]
    data=zf.read(entry)
    return {"member":name,"ordinal_0":idx,"local_header_offset":entry.header_offset,
            "compressed_size":entry.compress_size,"method":entry.compress_type,
            "crc32":f"{entry.CRC:08x}",**identity(data)}, data
def outer(members):
    f=BytesIO()
    with ZipFile(f,"w") as archive:
        for n,d in members:
            info=ZipInfo(n,(2025,1,2,3,4,6))
            info.compress_type=ZIP_STORED
            info.create_system=0
            info.external_attr=32
            archive.writestr(info,d)
    return f.getvalue()

def collect():
    items={}
    wheels={}
    for v in ["2.1.5","3.0.2"]:
        meta,raw=get(f"original/pypi-{v}.json",f"https://pypi.org/pypi/MarkupSafe/{v}/json")
        js=json.loads(raw)
        assert js["info"]["version"]==v
        for platform,arch in [("win32","x86"),("win_amd64","x64")]:
            single,=[x for x in js["urls"] if x["filename"].endswith("cp311-cp311-"+platform+".whl")]
            name=single["filename"]
            assert "/" not in name and "\\" not in name
            package,whl=get("original/"+name,single["url"])
            assert digest(whl)==single["digests"]["sha256"] and len(whl)==single["size"]
            with ZipFile(BytesIO(whl)) as zf:
                member,data=position(zf,"markupsafe/_speedups.cp311-"+platform+".pyd")
                record_path,=[n for n in zf.namelist() if n.endswith(".dist-info/RECORD")]
                record,record_data=position(zf,record_path)
                row,=[r for r in csv.reader(StringIO(record_data.decode("utf-8"))) if r[0]==member["member"]]
                assert row[1]=="sha256="+base64.urlsafe_b64encode(sha256(data).digest()).rstrip(b"=").decode()
                assert int(row[2])==len(data)
            key=f"{v}-{arch}"
            out=keep("selected/"+key+"/"+member["member"].split("/")[-1],data)
            items[key]=dict(type="published Windows extension",metadata=meta,package=package,
                            record=record,record_row=row,member=member,extracted=out)
            wheels[key]=whl
    for label,repo,version,expected,files in C_SOURCES:
        ref,raw=get(f"original/{label}-tag.json",f"https://api.github.com/repos/{repo}/git/ref/tags/{version}")
        assert json.loads(raw)["object"]["sha"] == expected
        pkg,d=get(f"original/{label}-{version}.zip",f"https://codeload.github.com/{repo}/zip/refs/tags/{version}")
        entries=[]
        with ZipFile(BytesIO(d)) as z:
            assert z.comment.decode("ascii")==expected
            for file in files:
                member,data=position(z,f"{repo.split('/')[-1]}-{version[1:]}/{file}")
                entries.append({"member":member,"extracted":keep(f"selected/{label}/{file}",data)})
        items[label]=dict(type="public source repository",ref=ref,commit=expected,package=pkg,entries=entries)
    for arch in ("x86","x64"):
        old,cur=([f"{v}-{arch}" for v in ("2.1.5","3.0.2")])
        for variant,lst in [
            ("A",[("prior/payload.zip",old),("current/payload.zip",cur),("mirror/payload.zip",cur)]),
            ("B",[("mirror/payload.zip",cur),("current/payload.zip",cur),("prior/payload.zip",old)]),
            ("C",[("prior/payload.zip",old),("current/payload.zip",cur),("copies/payload.zip",cur)])]:
            nested=outer([(path,wheels[key]) for path,key in lst])
            package=keep("nested/"+arch+variant+".zip",nested)
            leaves=[]
            with ZipFile(BytesIO(nested)) as zf:
                for path,key in lst:
                    first,inner=position(zf,path)
                    with ZipFile(BytesIO(inner)) as wi:
                        second,leaf=position(wi,items[key]["member"]["member"])
                    assert inner==wheels[key] and second==items[key]["member"]
                    leaves.append({"original":key,"chain":[first,second]})
            items[arch+variant]=dict(type="reviewer nested archive fixture",package=package,leaves=leaves)
    print(keepjson("originals.json",items))
    for key,v in items.items(): print(key,v["package"]["sha256"])
if __name__ == "__main__":
    collect()
