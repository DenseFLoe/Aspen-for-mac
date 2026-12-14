"""Read PE and standard COFF section tables and independently compare GNU objdump headers."""
import json
from pathlib import Path
import re
import subprocess
from struct import unpack_from
from collect import BASE,keep,keepjson,digest,identity
from compile_local import tools

def layout(data):
    def word(off): return unpack_from("<H",data,off)[0]
    def dword(off): return unpack_from("<I",data,off)[0]
    is_pe=data.startswith(b"MZ")
    if is_pe:
        pe=dword(60)
        assert data[pe:pe+4]==b"PE\0\0"
        base=pe+4
    else:
        base=0
    machine,nsec,stamp,symbols,nsyms,optional,flags=unpack_from("<HHIIIHH",data,base)
    arch={0x14c:"x86",0x8664:"x64"}[machine]
    kind="COFF"
    if is_pe:
        kind={0x10b:"PE32",0x20b:"PE32+"}[word(base+20)]
        assert (kind=="PE32")== (arch=="x86")
        assert optional and nsec<=96
    else:
        assert optional==0
    strings=symbols+nsyms*18 if symbols else 0
    strsize=dword(strings) if strings else 0
    assert strings+strsize<=len(data)
    start=base+20+optional
    assert start+40*nsec<=len(data)
    out={"arch":arch,"machine":machine,"format":kind,"flags":flags,"timestamp":stamp,"coff_offset":base,
         "section_count":nsec,"table_offset":start,"symbol_offset":symbols,"symbol_count":nsyms,
         "string_offset":strings,"string_size":strsize,"sections":[]}
    for i in range(nsec):
        off=start+i*40
        name,virtual_size,rva,size,raw,rel,lines,nrel,nlines,chars=unpack_from("<8sIIIIIIHHI",data,off)
        field=name.rstrip(b"\0").decode("ascii")
        fullname=field
        if field.startswith("/"):
            digit=int(field[1:])
            assert 4<=digit<strsize and strings>0
            end=data.index(b"\0",strings+digit,strings+strsize)
            fullname=data[strings+digit:end].decode("ascii")
        row={"index_1":i+1,"header_offset":off,"field":field,"name":fullname,
             "virtual_size":virtual_size,"rva":rva,"raw_offset":raw,"raw_size":size,
             "relocation_offset":rel,"relocations":nrel,"flags":chars}
        if raw and size:
            assert raw+size<=len(data)
            row["raw_sha256"]=digest(data[raw:raw+size])
        if nrel:
            assert rel and nrel<0xffff and rel+nrel*10<=len(data)
            row["relocation_sha256"]=digest(data[rel:rel+nrel*10])
        out["sections"].append(row)
    out["long_names"]=sum(x["field"].startswith("/") for x in out["sections"])
    return out
def reference(key,path,ctx,expected):
    buf=path.read_bytes()
    current=layout(buf)
    assert current["arch"]==expected
    cmd=[str(ctx["root"]/"bin/objdump.exe"),"-hw",path.name]
    report=subprocess.run(cmd,env=ctx["env"],cwd=path.parent,capture_output=True,timeout=35)
    assert report.returncode==0 and not report.stderr,report.stderr
    txt=report.stdout.decode("ascii")
    head=re.findall(r"^\s*(\d+)\s+(\S+)\s+([0-9a-f]+)\s+([0-9a-f]+)\s+([0-9a-f]+)\s+([0-9a-f]+)\s+2\*\*",txt,re.M)
    assert len(head)==current["section_count"],(key,len(head),current["section_count"])
    for tup,section in zip(head,current["sections"]):
        num,sym,size,vma,lma,fileoff=tup
        assert int(num)+1==section["index_1"] and sym==section["name"],(key,tup,section)
        if section["raw_offset"]:
            assert int(fileoff,16)==section["raw_offset"],(key,tup,section)
        if current["format"]=="COFF":
            assert int(size,16)==section["raw_size"],(key,tup,section)
    if key.endswith("release") or key.startswith("ms-"):
        assert current["long_names"]==0
    if key.startswith("family"):
        assert current["long_names"]>1024 and current["section_count"]>1024
        assert sum(x["name"].startswith(".text$independent_section_family_") for x in current["sections"])==1031
    record={"input":keep(path,buf),"reference":keep(f"oracle/{key}.objdump",report.stdout),
            "argv":cmd,"cwd":path.parent.relative_to(BASE).as_posix(),"layout":current}
    table=keepjson(f"oracle/{key}.json",record)
    result={**record["input"],"table":table, **{k:current[k] for k in ("format","arch","section_count","long_names")}}
    print(key,result["format"],result["section_count"],result["long_names"],result["sha256"])
    return result
def main():
    materials=json.loads((BASE/"originals.json").read_bytes())
    out={}
    for arch in ["x86","x64"]:
        ctx=tools(arch)
        for version in ["2.1.5","3.0.2"]:
            k=f"{version}-{arch}"
            target=BASE/materials[k]["extracted"]["path"]
            out["ms-"+k]=reference("ms-"+k,target,ctx,arch)
        for proj in ("cj","u8","family"):
            for mode in ((None,) if proj=="family" else ("plain","split")):
                directory=f"{proj}-{arch}"+("-"+mode if mode else "")
                root=BASE/"build"/directory/"run1"
                for artifact in (["unit.o","release.dll","unit.dll"] if mode=="split" else ["unit.o"]):
                    key=directory+{"unit.o":"","release.dll":"-release","unit.dll":"-gnu"}[artifact]
                    target=root/artifact
                    assert target.read_bytes()==(root.parent/"run2"/artifact).read_bytes()
                    out[key]=reference(key,target,ctx,arch)
    print(keepjson("oracle/objects.json",out))
if __name__=="__main__":main()
