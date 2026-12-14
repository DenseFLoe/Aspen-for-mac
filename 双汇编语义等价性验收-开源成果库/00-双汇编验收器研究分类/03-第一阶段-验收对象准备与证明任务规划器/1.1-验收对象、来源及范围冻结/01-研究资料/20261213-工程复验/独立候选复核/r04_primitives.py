"""New and paired independent MS data controls. Only the two reviewed candidate readers are called."""
from r04_ms import *
from r04_bind import verify,SCRIPT
from collections import Counter
F=OUT/"variants"
def word(n,width=4,order="little"):return n.to_bytes(width,order)
def patch(b,i,change):return b[:i]+change+b[i+len(change):]
def make():
    cases={}
    for arch in ("x86","x64"):
        for name in ("libnethost","nethost","ijwhost"):
            key=arch+"_"+name
            lib=(M/(arch+"-"+name+".lib")).read_bytes()
            ix=INDEXES["runtimes/win-"+arch+"/native/"+name+".lib"]
            assert ix["archive"]==identity(lib)
            def one(tag,b,expect,where="library",storage=True,why=None):
                case=key+"_"+tag
                path=F/(case+".dat")
                meta=keep(path,b)
                cases[case]=dict(material=meta,arch=arch,expected=expect,entry=where,storage=storage,source=ix["archive"],notes=why)
            one("true",lib,"OK")
            if name=="libnethost":
                row=next(x for x in ix["headers"] if "resource_sections" in x)
                raw=lib[row["start"]:row["start"]+row["body"]["size"]]
                assert identity(raw)==row["body"]
                table=row["coff"]["table_at"];sym=row["coff"]["symbol_at"]
                assert raw[table:]==word(0) and table==1888
                def res(tag,b,expect="closed",storage=True,why=None):one(tag,b,expect,"object",storage,why)
                res("resource",raw,"OK")
                res("no_program",raw,storage=False)
                res("canonical_empty",raw[:-4]+word(4),"OK")
                for n in (1,2,3):res("length"+str(n),raw[:-4]+word(n))
                res("truncated",raw[:-1])
                res("truncated_symbols",raw[:table-1])
                res("sectionref",patch(raw,20,b"/4"+bytes(6)))
                res("symbolref",patch(raw,sym,word(0)+word(4)))
                res("auxiliary",patch(raw,sym+17,b"\xff"))
                res("unterminated",raw[:-4]+word(8)+b"ABCD")
                res("framed",raw[:-4]+word(8)+b"ABC\x00","OK")
                # Identical isolated contradiction with conventional 4-byte empty table representation.
                res("four_symbolref",patch(raw[:-4]+word(4),sym,word(0)+word(4)))
                res("four_auxiliary",patch(raw[:-4]+word(4),sym+17,b"\xff"))
                res("four_sectionref",patch(raw[:-4]+word(4),20,b"/4"+bytes(6)))
                res("nonempty_bad_offset",patch(raw[:-4]+word(8)+b"ABC\x00",sym,word(0)+word(16)))
                res("nonempty_valid_offset",patch(raw[:-4]+word(8)+b"ABC\x00",sym,word(0)+word(4)),"OK")
                continue
            entries=ix["index_offset_start"];refs=ix["member_index_start"]
            locs=ix["second_offsets"];active=ix["physical"];count=ix["first_and_second_symbols"]
            first=ix["headers"][0]["start"]+4
            one("firstzero",patch(lib,first,bytes(4)),"closed")
            current=uns(lib,first,4)
            first_ref=int.from_bytes(lib[first:first+4],"big")
            other=next(v for v in active if v!=first_ref)
            one("mismatch",patch(lib,first,word(other,4,"big")),"closed")
            one("headermiddle",patch(lib,entries,word(active[0]+1)),"closed")
            one("zeroslot",patch(lib,entries+4,bytes(4)),"closed")
            one("misslast",patch(lib,entries+(len(active)-1)*4,bytes(4)),"closed")
            one("swap",patch(lib,entries,word(active[1])+word(active[0])),"closed")
            one("index0",patch(lib,refs,word(0,2)),"closed")
            one("index_high",patch(lib,refs,word(len(locs)+1,2)),"closed")
            if ix["unused_trailing_slots"]:
                one("spare",patch(lib,refs,word(len(locs),2)),"closed")
                one("duplicate_last",patch(lib,entries+(len(locs)-1)*4,word(active[-1])),"closed")
                one("beyond",patch(lib,entries+(len(locs)-1)*4,word(len(lib)+1)),"closed")
            name_start=refs+2*count
            one("different_symbol",patch(lib,name_start,bytes([lib[name_start]^1])),"closed")
            one("empty_symbol",patch(lib,name_start,b"\0"),"closed")
            # Advisory only. A permutation of exact pairs checks whether alphabetical order is claimed.
            stop=ix["headers"][1]["start"]+ix["headers"][1]["body"]["size"]
            names=lib[name_start:stop].split(b"\0")
            names[0],names[-1 if names[-1] else count-1]=names[count-1],names[0]
            val=patch(lib,name_start,b"\0".join(names))
            val=patch(patch(val,refs,lib[refs+2*count-2:refs+2*count]),refs+2*count-2,lib[refs:refs+2])
            assert val!=lib
            one("pair_permutation",val,"observe",why="Same symbol and member pairs, altered second table sort order")
    print(keepjson(F/"expectations.json",cases))
    return cases
def test():
    cases=make()
    verify()
    sys.path.insert(0,str(SCRIPT))
    import image_layout,libraries
    from foundation import Issue
    rows={}
    for case,meta in cases.items():
        b=(BASE/meta["material"]["path"]).read_bytes()
        assert digest(b)==meta["material"]["sha256"]
        try:
            if meta["entry"]=="object":output=image_layout.identify(b,meta["arch"],"obj",allow_storage=meta["storage"])
            else:output=libraries.index(b)
            observed="OK";rc=0;detail=keepjson(F/(case+".json"),output)
        except Issue as problem:
            observed=problem.code;rc=problem.rc;detail=str(problem.detail)
        expectation=meta["expected"]
        agrees=expectation=="observe" or (observed=="OK")==(expectation=="OK")
        rows[case]=dict(expected=expectation,observed=observed,rc=rc,agrees=agrees,detail=detail)
    print(Counter(r["rc"] for r in rows.values()))
    print([(k,v["observed"]) for k,v in rows.items() if not v["agrees"] or v["expected"]=="observe"])
    verify()
    print(keepjson(F/"results.json",dict(script=identity(Path(__file__).read_bytes()),invoked=[sys.executable,"-B","-X","utf8",Path(__file__).name],cwd=str(BASE),
        readers={n:fh(SCRIPT/(n+".py")) for n in ("libraries","image_layout","foundation")},matrix=fh(F/"expectations.json"),cases=rows)))
if __name__=="__main__":test()
