"""Verify the research-only catalog against a fresh, independent Python digest list."""
from r03_case import *
from r03_bind import script
import gzip
def catalogue():
    raw={"a":b"\x00a","bb/f.txt":b"ab","zz/中.txt":"逐件复核".encode()}
    index="ev/e.gz";e=OUT/index
    cases={"original":raw,"same":raw,"add":{**raw,"extra.bin":b"a"},"drop":{k:v for k,v in raw.items() if k!="zz/中.txt"},"change":{**raw,"a":b"a\x00"}}
    for case,data in cases.items():emit(OUT/("ev/"+case+"/one"),data)
    out,rc=script("evidence","evseal",["seal",index,"ev/original/one","--workers","2"])
    assert not rc; h=fh(e)
    assert json.loads(out)["manifest_sha256"]==h
    rows=[json.loads(b) for b in gzip.decompress(e.read_bytes()).splitlines()]
    assert rows[0]==["research-evidence.1",["one"],"bytes","sha256"]
    assert rows[1:]==[["one/"+k,len(v),digest(v)] for k,v in sorted(raw.items())]
    report={"seal":json.loads(out)}
    for test in [*cases,"wrong_digest"]:
        key="same" if test=="wrong_digest" else test
        supplied="0"*64 if test=="wrong_digest" else h
        label="evverify_"+test
        out,rc=script("evidence",label,["verify",index,"ev/"+key+"/one","--workers","2","--sha256",supplied])
        if test in ("original","same"):
            assert rc==0 and json.loads(out)["manifest_sha256"]==h
            report[test]=json.loads(out)
        else:
            why=(OUT/"log"/(label+".err")).read_text("utf8").splitlines()[-1]
            expect={"wrong_digest":"manifest identity","add":"first difference","change":"first difference","drop":"missing items"}[test]
            assert rc and not out and expect in why
            report[test]=dict(rc=rc,reason=why)
    assert fh(e)==h
    print(keepjson(OUT/"ev/report.json",report))
if __name__=="__main__":catalogue()
