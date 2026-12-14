"""Preserve the empty, nonzero first launch and measure a fresh launch at the vacant bu path."""
from r03_source import *
if __name__=="__main__":
    first=js(OUT/"log/build_bu.meta.json")
    assert first["rc"]==0xc0020043 and first["stdout"]["size"]==first["stderr"]["size"]==0
    if not (OUT/"log/retry_build_bu.meta.json").exists():
        assert not (OUT/"bu").exists()
        keepjson(OUT/"retry-bu.json",dict(first=first,old_path_not_present=True,reason="Nonzero process exit with empty stdout and stderr. Repeat exact argv, new label."))
    rec,rc=aprog(["build",*lock("u8"),"--out","bu"],"retry_build_bu")
    assert rc==0 and rec["status"]=="BUILT" and rec["delivery_sha256"]==measured("bu")["delivery_sha256"]
    rec,rc=fr("u8","bu","fu")
    assert rc==0 and rec["status"]=="FROZEN" and rec["bundle_sha256"]==canon(info(files(OUT/"fu")))
    assert files(OUT/"bu")==files(OUT/"fu.cold")
    oracle("fu");ports("fu");replay("u8","bu","fu","fur")
    check_utf()
    r,c=pin("logic")
    assert c==0 and r["status"]=="PINNED"
    chain("logic","bl","fl")
    check_logic()
    negatives()
