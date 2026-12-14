"""Supplementary ZIP check for 2A only. No executable extraction."""
from inventory import *
import tempfile
def dive(z,base,out,depth=0):
    for m in z.infolist():
        if m.is_dir():continue
        key=base+'!/'+m.filename
        def log(**d):print(json.dumps(dict(path=key,**d),ensure_ascii=False),file=out,flush=True)
        if m.filename.lower().endswith(('.zip','.7z')):
            if depth>=4 or m.file_size>256*1024*1024:log(skip='bound');continue
            with z.open(m) as f,tempfile.TemporaryFile() as tmp:
                while b:=f.read(262144):tmp.write(b)
                tmp.seek(0)
                if not zipfile.is_zipfile(tmp):log(skip='not-zip');continue
                tmp.seek(0)
                with zipfile.ZipFile(tmp) as sub:
                    log(members=len(sub.infolist()))
                    dive(sub,key,out,depth+1)
        elif depth and m.filename.lower().endswith(('.json','.jsonl','.txt','.log','.out','.md','.stdout','.csv')):
            with z.open(m) as f:
                for hit in inspect(f,key):log(hit=True)
if __name__=='__main__':
    guard.start()
    with open('nested.jsonl','x',encoding='utf8') as out:
        n=0
        for base,dirs,files in os.walk(P/'逐文件逆向成果（2A）'):
            for name in files:
                if not name.lower().endswith('.zip'):continue
                p=Path(base)/name;n+=1
                with zipfile.ZipFile(p) as z:dive(z,p.relative_to(P).as_posix(),out)
        print(json.dumps(dict(zips=n,resources=guard.usage())),file=out)
