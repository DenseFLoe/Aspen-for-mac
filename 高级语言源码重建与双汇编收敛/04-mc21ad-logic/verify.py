"""Check the evidence pack. Optional cold rebuilds stay in the specified new folder."""
from pathlib import Path as P
import csv,hashlib,io,json,subprocess,sys,tarfile
from build import compile_one,sha
if not __debug__: raise RuntimeError('requires assertions')
def flow(text):
    marks={}
    events=[]
    for line in text.splitlines():
        l=line.split('#')[0].split(';')[0].strip()
        if l.endswith(':'):marks[l.rstrip(':')]=len(events)
        if l.startswith(('j','ret','call')):events.append(l.split())
    return [(op,marks[x[0]] if op.startswith('j') else ''.join(x)) for op,*x in events]
prev=P('../03-mc21ad-text')
a=flow((prev/'A.s').read_text())
assert len(a)==124 and len(flow((prev/'B.s').read_text()))==88
if len(sys.argv)>1:
    base=P(sys.argv[1])
    base.mkdir()
with tarfile.open('runs.tar.xz') as t,open('runs.csv',encoding='utf-8-sig',newline='') as f:
    rows=list(csv.reader(f))[1:]
    assert len(rows)==16 and len(t.getnames())==48
    for n,r in enumerate(rows):
        assert r[0]==f'{n:02}'
        src,asm,log=[t.extractfile(f'runs/{r[0]}/{name}').read() for name in ['mc21ad.f90','mc21ad.asm','compiler.log']]
        assert [hashlib.sha256(x).hexdigest() for x in (src,asm)]==r[3:5]
        if n==0:
            assert src==(prev/'mc21ad.f90').read_bytes() and b'#7002' in log
        else:
            assert b'10448' in log and b'error #' not in log
            seq=flow(asm.decode())
            assert (seq==a)==(n in (3,4,5,6,7,8,9,12,14,15))
            assert len(seq)==sum(map(int,r[9:12]))
        if n==8:
            assert src==P('mc21ad.f90').read_bytes()
            assert asm==P('B.asm').read_bytes()
            assert sha(P('B.asm'))==json.loads(P('review/cold/evidence.json').read_bytes())['cold B']
        if len(sys.argv)>1:
            out=base/r[0]
            try:compile_one(out,src)
            except subprocess.CalledProcessError as exc:
                assert n==0 and exc.returncode==1
            else:assert n!=0
            assert (out/'mc21ad.asm').read_bytes()==asm and (out/'compiler.log').read_bytes()==log
            assert not list(out.glob('*.obj'))
if P('SHA256SUMS').exists():
    for l in P('SHA256SUMS').read_text().splitlines():
        h,name=l.split('  ',1)
        assert h==sha(P(name)),name
print('archive checks OK')

