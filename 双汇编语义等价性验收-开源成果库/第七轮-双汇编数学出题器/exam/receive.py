"""Verification replay, one chosen independently in each mode and kind; excludes any new scoring."""
from seal import *
import time
label=sys.argv[1] if len(sys.argv)>1 else 'receive'
check(label.isascii() and label.isalnum(),'fresh run label')
proof=verify()
dst=ROOT/'out/exam'/label
raw=EX/label
dst.mkdir()
raw.mkdir()
results=[]
for name in ['E044','E030','E057','E093']:
    d=ROOT/'out/exam/official'/name
    p=SEALED/'input'/(name+'.json')
    cmd=['py','-3','-B','-X','utf8','core/verify.py',str(p.relative_to(ROOT)),str(d.relative_to(ROOT)),str((dst/name).relative_to(ROOT)),PIN]
    t=time.perf_counter()
    run=subprocess.run(cmd,cwd=ROOT,capture_output=True,timeout=180)
    (raw/(name+'.stdout')).write_bytes(run.stdout)
    (raw/(name+'.stderr')).write_bytes(run.stderr)
    record=dict(id=name,rc=run.returncode,seconds=round(time.perf_counter()-t,4),stdout=run.stdout.decode('utf8','replace')[:400],job=cmd)
    record['sameFiles']=all((dst/name/f).is_file() and h(dst/name/f)==v for f,v in read(d/'result.json')['files'].items())
    results.append(record)
    print(name,record['rc'],record['sameFiles'],record['stdout'][:90],flush=True)
dump(raw/'results.json',dict(seal=proof,after=verify(),results=results))
if any(x['rc']!=0 or not x['sameFiles'] for x in results):raise SystemExit(2)
