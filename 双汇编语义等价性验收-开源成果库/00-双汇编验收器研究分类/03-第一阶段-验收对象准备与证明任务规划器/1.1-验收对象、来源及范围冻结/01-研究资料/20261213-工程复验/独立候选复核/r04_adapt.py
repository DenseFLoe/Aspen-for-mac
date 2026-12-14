"""Create a fresh reviewer harness from previously sealed controls. Original files stay unchanged."""
from collect import BASE,keepjson,keep,identity,digest
from pathlib import Path
import json
OLD="c489f8f89f81a7c18845f9e730652ee02bf9c23effffb791903535542aa229a7"
MS="c9495b3901ef6335aafe6c70e593a081696b6fa4d2e927d029e85484e6547645"
MAN="69b179f8aa2ba9eb5c418e7699c9da08f8c3fd84f44ac5ec1f37233c8c8c256d"
ZIP="7af87336d9f786e13d0159b4f5effbd4384d137977263d0dc7c58edd901713d5"
REG="8a34889ccf3cee732b946a666bbcd2b7a893eb579cf232289a708afdffee89c2"
TREE="d730dc36055e630a9d816bf8d0ec1bc345170b2075735e0d8e5b01ab160f2061"
PROV="f7a950b1277c58759e5a4fa31b32c198d8cbe267b3dfa9422ee5993cd68ce218"
STATE="4b272fe3e880a0644b46ae18387b095eb292629ef84aef08fde408f2a93420ef"
R=BASE/"r04"
def signed(archive,h):
    data=archive.read_bytes();assert digest(data)==h
    return json.loads(data)
def prior(rel):
    manifest=signed(BASE/"r03.sha256.json",OLD)
    raw=(BASE/rel).read_bytes()
    assert identity(raw)==manifest[rel]
    return raw
def create():
    metadata={}
    for n,ref in [("复评03.json",MAN),("复评03.zip",ZIP),("复验基准02.json",REG),("物料树01.json",TREE)]:
        raw=(BASE.parent/n).read_bytes()
        assert digest(raw)==ref;keep(R/"base"/n,raw)
    source=BASE.parents[2]/"02-模块研发成果/重制来源复核.py"
    raw=source.read_bytes();assert digest(raw)==PROV;keep(R/"base/重制来源复核.py",raw)
    for name,ref in signed(BASE/"m01.sha256.json",MS).items():assert identity((BASE/"m01"/name).read_bytes())==ref
    for item in ("bind","case","flow","audit_child","ports","oracle","inputs","delivery","unread","wires","source","again"):
        text=prior("r03_"+item+".py").decode().replace("r03","r04")
        if item=="bind":
            text=text.replace("0610ef77645ffc22575d9fdcac30eb07f3175c094c11db71632f9a6361306611",MAN).replace("b6a2f3dc0eb2f0cf7c81e3c4306e8cdfea0d4206be0e99090e65ecf73ee7fca2",ZIP)
            text=text.replace("复评01","复评03").replace("复验基准01","复验基准02").replace("1058a769c4f9764a9967ebc07effc3ee98a3ac8cfe002564b025e26a7a0fab6d",REG)
            text=text.replace('"v2.3"','"v2.4"').replace('("v2.2","v2.4")','("v2.2","v2.3"),("v2.3","v2.4")').replace('len(m["add"])==97','len(m["add"])==140')
            text=text.replace('BASE/"r02/base/初评02.json"','BASE/"r03/base/复评01.json"')
            text=text.replace('assert fh(MODULE/"研究状态.json")==m["baseline_status"]','assert fh(MODULE/"研究状态.json")==m["baseline_status"]=="'+STATE+'"')
            text=text.replace('"ports","cohort"','"ports","cohort","重制来源复核"')
            text=text.replace('str(SCRIPT/(which+".py"))','str((DEV if which=="重制来源复核" else SCRIPT)/(which+".py"))')
            text=text.replace('entry_sha256=fh(SCRIPT/(which+".py"))','entry_sha256=fh(Path(argv[4]))')
        if item=="ports":
            text=text.replace('root=OUT/"port"/port','root=OUT/"port"/"observed"').replace('log=root/"audit.json"','log=root/(port+".json")').replace('root/"audit.command.json"','root/(port+".command.json")').replace('root/"audit.out"','root/(port+".out")').replace('root/"audit.err"','root/(port+".err")')
        if item=="source":text=text.replace("v2.3","v2.4")
        metadata[item]=keep(BASE/("r04_"+item+".py"),text.encode())
    print(keepjson(R/"pretest.json",dict(manifest=MAN,package=ZIP,registry=REG,tree=TREE,source=PROV,originals=MS,regression=OLD,
          plan=identity((R/"00-本批独立登记.md").read_bytes()),scripts=metadata)),flush=True)
def recover():
    manifest=signed(BASE/"r03.sha256.json",OLD)
    count=0
    for key,ref in manifest.items():
        if any(key.startswith("r03/"+folder+"/") for folder in ("ok","u8","lib","logic","names","source")) or key in ("r03/approved/ok.json","r03/approved/logic.json","r03/approved/u8.json"):
            raw=(BASE/key).read_bytes();assert identity(raw)==ref
            keep(R/key[4:],raw);count+=1
    print("copied held inputs",count)
if __name__=="__main__":create();recover()
