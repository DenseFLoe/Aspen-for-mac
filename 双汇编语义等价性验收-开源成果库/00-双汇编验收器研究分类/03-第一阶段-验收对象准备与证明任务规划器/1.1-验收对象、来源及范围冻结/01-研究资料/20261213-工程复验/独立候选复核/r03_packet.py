"""Rebuild immutable packet independently in memory, without importing the packer."""
from r03_case import *
from r03_bind import MODULE,verify,REF
def packet():
    m=verify()
    with zipfile.ZipFile(OUT/"base/复评01.zip") as z:
        assert z.namelist()==sorted(m["add"])
        rows=z.infolist()
        assert all(i.date_time==(2000,1,1,0,0,0) and i.compress_type==8 for i in rows)
    stream=io.BytesIO()
    with zipfile.ZipFile(stream,mode="w",compression=8) as z:
        for k,h in sorted(m["add"].items()):
            raw=(MODULE/k).read_bytes()
            assert digest(raw)==h
            t=zipfile.ZipInfo(k,(2000,1,1,0,0,0));t.compress_type=8;z.writestr(t,raw)
    assert stream.getvalue()==(OUT/"base/复评01.zip").read_bytes()
    assert (json.dumps(m,ensure_ascii=False,indent=2)+"\n").encode()==(OUT/"base/复评01.json").read_bytes()
    a=js(BASE/"r02/base/初评02.json")["add"]
    inherited=[k for k in m["add"] if k in a]
    changed=[k for k in m["add"] if k not in a]
    assert len(inherited)==59 and len(changed)==38
    pairs={}
    for key in changed:
        if "/v2.2/" in key:pairs[key]=m["add"][key]==m["add"][key.replace("/v2.2/","/v2.3/")]
    print(keepjson(OUT/"study/packet.json",dict(prior=m["prior_implementation"],added_since_initial=changed,
        also_in_v23_unchanged=pairs,identity=identity(stream.getvalue()),manifest=REF["manifest"])))
    print(pairs)
if __name__=="__main__":packet()
