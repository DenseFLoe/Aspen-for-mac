"""Local archive audit. Read only, with the accepted source ZIP as authority."""
from pathlib import Path
from collections import Counter
from itertools import zip_longest
import csv, hashlib, json, tarfile, zipfile

if not __debug__:
    raise RuntimeError("Use Python without -O")
base = Path(__file__).resolve().parents[1]
def read(name):
    return (base / name).read_bytes()

def sha(raw):
    return hashlib.sha256(raw).hexdigest()

def measure(raw):
    overlap = min(len(a), len(raw))
    same = sum(map(int.__eq__, a, raw))
    return dict(B_bytes=len(raw), same=same, overlap_diff=overlap-same,
                A_only=len(a)-overlap, B_only=len(raw)-overlap,
                diff=max(len(raw),len(a))-same, first=next(
                    (i for i,(x,y) in enumerate(zip_longest(a,raw)) if x!=y),None),
                equal=a==raw, B_sha256=sha(raw))

z = base.parents[1] / '逐文件逆向成果（2A）/mc21ad.obj/逆向成果/mc21ad.obj.20261208-dsh-2200.source.zip'
assert sha(z.read_bytes()) == 'e2ca9178d4b794c1357112d6695c91c08e872f4725c636d692e43acab14592fd'
with zipfile.ZipFile(z) as src:
    assert src.namelist().count('mc21ad.s')==1
    a = src.read('mc21ad.s')
assert a == read('A.s') and sha(a)=='f5c7d3ce0fecc870771feed46b1bd545f0dab8458baa2ca65dc313e1005ff608'
assert sha(read('runs.tar.xz'))=='48106ddf68f87409965317108ce0e67101271fddc2b1e05895ca366e0daf76eb'
summary=json.loads(read('summary.json'))
assert read('results.csv')==read('runs/results.csv')
rows=list(csv.DictReader(read('results.csv').decode('utf8').splitlines()))
table={r['id']:r for r in rows}
assert len(table)==len(rows)==summary['successful']==4098
assert Counter(k[0] for k in table)==summary['counts']
assert len(set(r['B_sha256'] for r in rows))==summary['unique_B']
best=min(rows,key=lambda r:int(r['diff']))
assert best==summary['best'] and best['id']=='x0887'
assert sum(r['diff']==best['diff'] for r in rows)==1
assert read('mc21ad.f90')==read('runs/x0887/mc21ad.f90')
assert read('seed.f90')==read('runs/01/mc21ad.f90')
b=read('B.s')
assert b==read('runs/x0887/mc21ad.s')
for key,buf in [('A',a),('B',b)]:
    assert summary[key]==dict(bytes=len(buf),sha256=sha(buf),lf=buf.count(b'\n'),cr=buf.count(b'\r'),
        AD=buf.index(b'MC21AD:\r\n'),BD=buf.index(b'MC21BD:\r\n'),
        clear_calls=buf.count(b'call _intel_fast_memset')+buf.count(b'call\t_intel_fast_memset'))
def hx(x):
    return '' if x is None else format(x,'02X')

d=list(csv.reader(read('diff.csv').decode('ascii').splitlines()))
assert d[0]==['offset0','A_hex','B_hex']
assert d[1:]==[[str(i),hx(x),hx(y)] for i,(x,y) in enumerate(zip_longest(a,b)) if x!=y]
assert len(d)-1==int(best['diff'])
expected={f'runs/{r}/{name}' for r in table for name in ('mc21ad.s','mc21ad.f90')}
expected.update(['runs/vDW/diagnostic.txt','runs/vDW/mc21ad.f90'])
assert b'Rank mismatch' in read('runs/vDW/diagnostic.txt')
assert {p.relative_to(base).as_posix() for p in (base/'runs').rglob('*') if p.is_file()} == expected | {'runs/results.csv'}
pilot={'pilot/start.c':'start.c','pilot/output.s':'-'}
expected.update(pilot)
assert summary['pilot']==dict(C_sha256=sha(read('start.c')),**measure(read('-')))
first=Counter()
checked=0
with tarfile.open(base/'runs.tar.xz',mode='r|xz') as tar:
    for m in tar:
        assert m.isfile() and m.name in expected, m.name
        expected.remove(m.name)
        raw=tar.extractfile(m).read()
        assert raw==read(pilot.get(m.name,m.name)), m.name
        checked+=1
        if m.name in pilot or m.name.startswith('runs/vDW/'):
            continue
        row=table[m.name.split('/')[1]]
        if m.name.endswith('.f90'):
            assert sha(raw)==row['source_sha256']
        else:
            first[str(raw[0])]+=1
            for field,value in measure(raw).items():
                assert row[field]==str(value),(m.name,field)
assert not expected and first==summary['first_bytes']
print('PASS',checked,len(rows),best['id'],best['diff'],len(d)-1)
for name in ['A.s','B.s','mc21ad.f90','seed.f90','results.csv','summary.json','diff.csv','runs.tar.xz',
             'study.py','freeze.py','start.c','-','archive/check.py']:
    buf=read(name)
    print(sha(buf),len(buf),name)
