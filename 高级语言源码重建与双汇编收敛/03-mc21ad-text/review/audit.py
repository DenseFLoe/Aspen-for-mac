"""Independent, read-only input check and isolated recompile. Use Python without -O."""
from pathlib import Path
import csv, hashlib, itertools, json, operator, subprocess, sys, tarfile, zipfile

if not __debug__:
    raise RuntimeError("assertions required")
here = Path(__file__).resolve().parent
project = here.parent
root = project.parents[1]
fc = Path(r'C:\mw\tc\bin\gfortran.exe')
out = here / (sys.argv[1] if len(sys.argv) > 1 else 'cold')
assert out.resolve().parent == here
digest = lambda b: hashlib.sha256(b).hexdigest()
ar = Path(r'C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Lib\aos_base.lib').read_bytes()
assert digest(ar) == 'c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1'
assert ar[:8] == b'!<arch>\n'
offset = 8
while offset < len(ar):
    h = ar[offset:offset+60]
    assert h[58:] == b'\x60\n'
    n = int(h[48:58])
    if h[:16].strip() == b'//':
        names = ar[offset+60:offset+60+n]
    if offset == 0xD5228:
        break
    offset += 60+n+(n%2)
assert offset == 0xD5228 and h[:16].strip() == b'/2193' and n == 5016
assert names[2193:].split(b'\0')[0] == b'x64\\Release\\mc21ad.obj'
member = ar[offset+60:offset+60+n]
assert digest(member) == 'cdb23fa46393e96b3919df663a396bfc35c8c2e1c0b4c80e4c6c68cde34b14f6'
z = root/'逐文件逆向成果（2A）/mc21ad.obj/逆向成果/mc21ad.obj.20261208-dsh-2200.source.zip'
with zipfile.ZipFile(z) as f:
    assert f.namelist().count('mc21ad.s') == 1
    a = f.read('mc21ad.s')
assert digest(a) == 'f5c7d3ce0fecc870771feed46b1bd545f0dab8458baa2ca65dc313e1005ff608'
assert a == (project/'A.s').read_bytes()
src = (project/'mc21ad.f90').read_bytes()
assert digest(src) == '750897c7df7f0973f5b8354391f55d62d3cd79e7afd6675202561b6c300cab43'
assert digest(fc.read_bytes()) == '6135e907077c57b087a5768132ffa802e65983013944034b7a1485c828a77305'
out.mkdir()
(out/'mc21ad.f90').write_bytes(src)
cmd = [str(fc), '-S', 'mc21ad.f90']
subprocess.run(cmd, cwd=out, check=True)
b = (out/'mc21ad.s').read_bytes()
assert b == (project/'B.s').read_bytes() and digest(b) == '54881e34dceb5632c3adbd561e65bb656b1417fc364c70a4582f8f308552ac2e'
assert a != b
hx = lambda x: '' if x is None else format(x, '02X')
diff = [[str(i), hx(u), hx(v)] for i,(u,v) in enumerate(itertools.zip_longest(a,b)) if u != v]
with (project/'diff.csv').open(encoding='utf8',newline='') as f:
    assert list(csv.reader(f)) == [['offset0','A_hex','B_hex']] + diff
table = project/'results.csv'
assert digest(table.read_bytes()) == '9088c9d438d997c997fe3eecd94388a9b5654a12bf469046d184ef5598e11ec4'
with table.open(encoding='utf8',newline='') as f:
    records = list(csv.DictReader(f))
rows = {r['id']:r for r in records}
assert len(rows) == len(records) == 4098
tags = {''.join(c for j,c in enumerate('MPRSDWUABCFG') if k & 1<<j) for k in range(1,4096)}
assert tags == {r['change'] for i,r in rows.items() if i not in {'01','02','03'}}
pack = project/'runs.tar.xz'
archive = {}
with tarfile.open(pack,'r|xz') as tar:
    for item in tar:
        assert item.isfile() and item.name not in archive
        archive[item.name] = tar.extractfile(item).read()
assert len(archive)==8200
ranks = []
for i,r in rows.items():
    stem = 'runs/'+i+'/mc21ad.'
    source,t = archive[stem+'f90'],archive[stem+'s']
    assert digest(source)==r['source_sha256'] and digest(t)==r['B_sha256']
    assert t[:1]==b'\t' and a[:1]==b'#' and a!=t
    assert r['equal']=='False' and int(r['first'])==0
    d = sum(map(operator.ne,a,t))
    count = d + abs(len(a)-len(t))
    assert list(map(int,(r[k] for k in ['B_bytes','same','overlap_diff','A_only','B_only','diff']))) == [
        len(t),min(len(t),len(a))-d,d,max(0,len(a)-len(t)),max(0,len(t)-len(a)),count]
    ranks.append((count,i))
ranks.sort()
assert ranks[0][0] == len(diff) < ranks[1][0]
assert archive['runs/'+ranks[0][1]+'/mc21ad.s']==b
assert archive['runs/'+ranks[0][1]+'/mc21ad.f90']==src
assert b'Rank mismatch' in archive['runs/vDW/diagnostic.txt']
assert archive['runs/vDW/mc21ad.f90'].replace(b'work(mate(i),1)',b'work(mate(i))') == archive['runs/vDWfix/mc21ad.f90']
pilot = archive['pilot/output.s']
result = dict(command=cmd,version=subprocess.check_output([str(fc),'--version']).decode().splitlines()[0],
    library=digest(ar),member=digest(member),zip=digest(z.read_bytes()),A=digest(a),source=digest(src),
    cold_B=digest(b),compiler=digest(fc.read_bytes()),results=digest(table.read_bytes()),archive=digest(pack.read_bytes()),
    difference_file=digest((project/'diff.csv').read_bytes()),A_size=len(a),B_size=len(b),first=diff[0],last=diff[-1],
    differences=len(diff),tail=len(a)-len(b),reviewed=len(ranks),top=ranks[:5],
    unique_sources=len({r['source_sha256'] for r in records}),unique_outputs=len({r['B_sha256'] for r in records}),
    pilot_diff=sum(x!=y for x,y in itertools.zip_longest(a,pilot)),failed='vDW')
with (out/'findings.json').open('x',encoding='utf8') as f:
    json.dump(result,f,ensure_ascii=False,indent=2)
print(json.dumps(result,indent=2))
