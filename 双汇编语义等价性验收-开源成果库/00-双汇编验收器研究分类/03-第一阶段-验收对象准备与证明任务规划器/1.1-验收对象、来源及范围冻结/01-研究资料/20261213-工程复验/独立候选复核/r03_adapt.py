"""Derive a fresh set of reviewer scripts from our sealed initial scripts. Preserve originals."""
from collect import keep,keepjson,digest,BASE,identity
import json
def create():
    m=(BASE/"r02.sha256.json").read_bytes()
    assert digest(m)=="f437cef88eb4bcac99fa6f1a5ace4c3826d1bd8cff0b6405183ad4d70c88a916"
    old=json.loads(m)
    results={}
    for key in ["bind","case","flow","inputs","delivery","audit_child","ports","again","oracle","sdkcheck","extra"]:
        name="r02_"+key+".py";raw=(BASE/name).read_bytes()
        assert old[name]==identity(raw)
        text=raw.decode().replace("r02","r03")
        if key=="bind":
            text=text.replace("初评02.zip","复评01.zip").replace("v2.2","v2.3")
            text=text.replace("688c40c989cab16339cad695ab814c1ca48aff19877fd8e937075fb36e110753","0610ef77645ffc22575d9fdcac30eb07f3175c094c11db71632f9a6361306611")
            text=text.replace("747dee9066ad79848c0a62db597d0d5b59a5c441c8a224e8ec2a27a04032eff0","b6a2f3dc0eb2f0cf7c81e3c4306e8cdfea0d4206be0e99090e65ecf73ee7fca2")
            text=text.replace('len(m["add"])==59','len(m["add"])==97')
            text=text.replace('("v2","v2.1"),("v2.1","v2.3")','("v2","v2.1"),("v2.1","v2.2"),("v2.2","v2.3")')
            text=text.replace('{"sdk","freeze"}','{"sdk","freeze","intake","evidence","ports","cohort"}')
            text=text.replace('    m=verify()\n    assert fh(SNAP)', '''    m=verify()
    prior2=json.loads((BASE/"r02/base/初评02.json").read_bytes())
    assert all(m["add"][n]==h for n,h in prior2["add"].items())
    assert m["prior_implementation"]==prior2["prior_implementation"]
    assert fh(BASE.parent/"复验基准01.json")=="1058a769c4f9764a9967ebc07effc3ee98a3ac8cfe002564b025e26a7a0fab6d"
    keep(OUT/"base/复验基准01.json",(BASE.parent/"复验基准01.json").read_bytes())
    assert fh(SNAP)''')
        if key=="flow":
            text=text.replace('return ["--control",n,','return ["--workers","2","--control",n,')
        if key=="inputs":
            text=text.replace('        result.append(dict(case=label,', '''        if label=="unused":
            assert rec["status"]=="PINNED" and rc==0
            rec,rc=aprog(["build","--workers","2","--control",n,"--lock",n+"_pin/lock.json","--lock-sha256",rec["lock_sha256"],"--out","ic/unread_build"],"input_unused_build")
            assert rec["reason"]=="COMPILATION_UNITS" and rc==1
        result.append(dict(case=label,''')
        if key=="ports":
            text=text.replace('assert set(baseline)<=set(accessed)','assert set(baseline)<=set(accessed)')
        if key=="again":
            text=text.replace('    for key in sorted(targets):','    contexts={k:tools(k) for k in ["x86","x64"]}\n    for key in sorted(targets):').replace('ctx=tools(arch)','ctx=contexts[arch]')
        results[key]=keep("r03_"+key+".py",text.encode())
    pre={p.name:identity(p.read_bytes()) for p in (BASE/"r03").glob("*.md")}
    print(keepjson("r03/pretest.json",dict(pretest=pre,adapted=results,source=identity((BASE/"r03/source/registry.json").read_bytes()))))
if __name__=="__main__":create()
