"""Log Python-level read paths of the public read command, leaving candidate source unchanged."""
import json,os,runpy,sys
from pathlib import Path
entry,audit,consumer,digest=sys.argv[1:]
log=[]
def observe(name,args):
    if name in ("open","os.listdir","os.scandir"):
        path=args[0]
        if isinstance(path,(str,bytes)):
            log.append([name,os.path.abspath(os.fsdecode(path)),str(args[1]) if name=="open" else ""])
    if name=="subprocess.Popen":log.append([name,str(args[0]),""])
sys.path.insert(0,str(Path(entry).parent))
sys.argv=[entry,"read","--bundle","bundle","--bundle-sha256",digest,"--consumer",consumer]
sys.addaudithook(observe)
try:
    runpy.run_path(entry,run_name="__main__")
finally:
    saved=list(log)
    with open(audit,"xb") as f:f.write((json.dumps(saved,indent=1,ensure_ascii=False)+"\n").encode())
