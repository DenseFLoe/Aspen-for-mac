"""Seal the local experiment. Never overwrite a frozen delivery."""
from study import check, compare, sha, P, extend, csv, json
import itertools, lzma, io, tarfile, shutil
from collections import Counter

a=check()
root=P('runs')
rows=list(csv.DictReader((root/'results.csv').open(encoding='utf8')))
assert len(rows)==4098 and len(set(r['id'] for r in rows))==4098
flags='MPRSDWUABCFG'
combinations={''.join(c for i,c in enumerate(flags) if b>>i&1) for b in range(4096)}
assert {r['change'] if r['id']!='03' else '' for r in rows[2:]}==combinations
winner=min(rows,key=lambda r:int(r['diff']))
print(winner,flush=True)
def dump(name,raw):
    with P(name).open('xb') as f: f.write(raw)
def summary(name,data):
    dump(name,(json.dumps(data,indent=2,ensure_ascii=False)+'\n').encode())
def get(row,ext): return (root/row['id']/('mc21ad.'+ext)).read_bytes()
s=get(winner,'f90')
b=get(winner,'s')
assert sha(s)==winner['source_sha256'] and sha(b)==winner['B_sha256']
dump('mc21ad.f90',s)
dump('B.s',b)
# Only a verbatim archived copy. The experiment always reads inside the ZIP.
dump('A.s',a)
delta=io.StringIO(newline='')
w=csv.writer(delta,lineterminator='\n')
w.writerow(['offset0','A_hex','B_hex'])
for i,(x,y) in enumerate(itertools.zip_longest(a,b)):
    if x!=y:
        w.writerow([i,'' if x is None else '%02X'%x,'' if y is None else '%02X'%y])
dump('diff.csv',delta.getvalue().encode())
def info(t):
    return dict(bytes=len(t),sha256=sha(t),lf=t.count(b'\n'),cr=t.count(b'\r'),
        AD=t.index(b'\nMC21AD:')+1,BD=t.index(b'\nMC21BD:')+1,
        clear_calls=sum(b'call' in line and b'_intel_fast_memset' in line and not line.startswith(b'#') for line in t.splitlines()))
pilot=P('-').read_bytes()
summary('summary.json',dict(A=info(a),B=info(b),best=winner,successful=len(rows),
    unique_B=len(set(r['B_sha256'] for r in rows)),first_bytes=Counter(get(r,'s')[0] for r in rows),
    counts=Counter(r['id'][:1] for r in rows),pilot=dict(C_sha256=sha(P('start.c').read_bytes()),**compare(a,pilot))))
with open('results.csv','xb') as f: f.write((root/'results.csv').read_bytes())
with tarfile.open('runs.tar.xz','x:xz',preset=4) as tar:
    for path in sorted(root.glob('*/*')):
        raw=path.read_bytes()
        ti=tarfile.TarInfo(path.as_posix())
        ti.size=len(raw)
        tar.addfile(ti,io.BytesIO(raw))
    for path,where in [(P('-'),'pilot/output.s'),(P('start.c'),'pilot/start.c')]:
        raw=path.read_bytes()
        ti=tarfile.TarInfo(where)
        ti.size=len(raw)
        tar.addfile(ti,io.BytesIO(raw))
count=0
with tarfile.open('runs.tar.xz','r|xz') as tar:
    for m in tar:
        p={'pilot/output.s':'-','pilot/start.c':'start.c'}.get(m.name,m.name)
        assert tar.extractfile(m).read()==P(p).read_bytes()
        count+=1
assert count==2*len(rows)+4
assert check()==a
print('Archive verified',count)
