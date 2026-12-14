import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Retain exact candidate CLI responses and invoke the secondary checker on each independent batch."""
from r05_flow import *
def check(tag,approval):
    x="f"+tag;y="b"+tag;folder=OUT/("probe_"+tag)
    for src,dest in [(x,"f"),(x+"r","r"),(y,"d"),(x+".cold","f.cold"),(x+"r.cold","r.cold")]:
        emit(folder/dest,files(OUT/src))
    if tag=="x":keep(folder/"d.zip",(OUT/(y+".zip")).read_bytes())
    for orig,dest in [("freeze_"+x,"04-freeze"),("replay_"+x+"r","06-replay")]+[("read_"+x+"_"+k,"05-read-"+k) for k in ("1.2","1.6","2.8","4.4")]:
        keep(folder/"calls"/(dest+".json"),(OUT/"log"/(orig+".out")).read_bytes())
    keep(folder/"setup.json",enc(dict(approval=js(OUT/approval))))
    return script("ports","probe_"+tag,["probe_"+tag,"observed_"+tag])
if __name__=="__main__":
    check("x","approved/six.json")
    check("a","alias/approval.json")
    replay("partial","bp","fp","fpr")
    check("p","approved/partial.json")
