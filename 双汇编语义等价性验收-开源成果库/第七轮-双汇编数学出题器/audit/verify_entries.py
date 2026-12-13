"""Replay R6 positive-case entry checks, binding the archived certified image to each Lean witness."""
from pathlib import Path
import collections, csv, hashlib, json, os, re, subprocess as sp, time

HERE = Path(__file__).resolve().parent
R6 = HERE.parent.parent/'第六轮-双汇编可靠出题器'
LEAN = R6.parent/'第五轮-x86与x64可信指令语义提升研究/archive/lean/bin/lean.exe'
def h(p):
    return hashlib.sha256(p.read_bytes()).hexdigest()
def text(p):
    return p.read_text('utf-8-sig')
def read(p):
    return json.loads(p.read_bytes())
assert h(R6/'freeze.json')=='949658cc1cd8711f1934a6ad54250553ce3a7b94557f26538fbecd7a49ab9bde'
assert h(R6/'SHA256SUMS.txt')=='0f5fc00ef5f99c10fe59c3293230f44240a4831486534c4f8121de9f25224c12'
m={s[66:]:s[:64] for s in text(R6/'SHA256SUMS.txt').splitlines()}
lock=read(R6/'freeze.json')
assert h(LEAN)==lock['lean']
for path,digest in lock['files'].items():
    assert h(R6/path)==digest
out=HERE/('check-'+str(time.time_ns()))
out.mkdir()
old={}
def verify(p):
    n=p.relative_to(R6).as_posix()
    assert m[n]==h(p),n
    old[n]=m[n]
for n in ['exam/grade.py','Contract.md','lib/Question.lean','lib/ZellicX86/Spec/Machine.lean',
          'lib/ZellicX86/Spec/Semantics/Basic.lean','reports/blind/逐题成绩.csv','freeze.json']:
    verify(R6/n)
code = [text(HERE/'base.lean'),text(HERE/'cases.lean')]
call = text(HERE/'attempt6.lean').split('theorem callHits')[1].split('theorem pushHits')[0]
rows=[]
counts=collections.Counter()
names=[]
for folder in sorted((R6/'out/blind').glob('T???')):
    if not folder.is_dir(): continue
    verify(folder/'result.json')
    status=read(folder/'result.json')
    counts[status['status']]+=1
    if status['status']!='CONDITIONAL': continue
    cert=status['cert']
    for filename,digest in cert['files'].items():
        path=folder/filename
        verify(path)
        assert h(path)==digest
    assert cert['freeze']==h(R6/'freeze.json')
    assert cert['lean_output']==h(folder/'lean.log')
    verify(folder/'lean.log')
    task=read(folder/'task.json')
    for side in 'AB':
        src=task[side]
        rs=src['rows']
        first=rs[0]
        mem=first['m'] in ('call','push','fld') or (first['m']=='mov' and first['args'][0]['t']=='mem')
        if not mem: continue
        name=folder.name+side
        names.append(name)
        counts[first['m']]+=1
        rows.append([folder.name,side,task['kind'],first['m'],first['hex'],src['hex'],h(folder/'Task.lean')])
        bs='['+', '.join(f'0x{b:02x}' for b in bytes.fromhex(src['hex']))+']'
        tape='[\n    '+',\n    '.join(f"({r['offset']}, {r['term']})" for r in rs)+']'
        s=text(folder/'Task.lean')
        assert f'def bytes{side} : Bytes := '+bs in s and f'def tape{side} : Tape := '+tape in s
        tag='.'+task['kind']
        if first['m']=='call':
            delta=first['delta']
            assert delta in (3,4)
            reason='theorem hits_'+name+call.replace('.rel 3',f'.rel {delta}').replace('ofNat 64 3',f'ofNat 64 {delta}').replace('4194312',str(4194309+delta))
        else:
            reason=f"theorem hits_{name} : hits {first['term']} acReason := by intro p s bs; rfl'"
        code.append(f"""
def b_{name} : Bytes := {bs}
def t_{name} : Tape := {tape}
theorem parse_{name} : Sheet.parse {len(rs)} 0 b_{name} = some t_{name} := by rfl
{reason}
theorem gap_{name} (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next {tag} ⟨b_{name},t_{name}⟩ (cfg p)) (.live (load b_{name} (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap {tag} b_{name} _ t_{name}.tail _ hits_{name} p s⟩
#print axioms parse_{name}
#print axioms hits_{name}
#print axioms gap_{name}
""")
code.append('end ACProbe\n')
(out/'Entry.lean').write_text('\n'.join(code),encoding='utf8')
with (out/'entries.csv').open('w',newline='',encoding='utf-8-sig') as f:
    w=csv.writer(f)
    w.writerow('case side kind entry hex image Task.lean.sha256'.split())
    w.writerows(rows)
(out/'evidence.json').write_text(json.dumps(old,ensure_ascii=False,indent=2),encoding='utf-8')
print(out,counts,flush=True)
env=dict(os.environ,LEAN_PATH=str(R6/'lib'),LEAN_NUM_THREADS='1',TMP=str(out),TEMP=str(out))
t=time.monotonic()
r=sp.run([str(LEAN),'-j1','-s','65536','-o','Entry.olean','Entry.lean'],cwd=out,env=env,capture_output=True,timeout=420)
(out/'Entry.log').write_bytes(r.stdout+r.stderr)
logs=text(out/'Entry.log')
if r.returncode:
    print(logs[logs.find('error')-20:logs.find('error')+600])
    raise SystemExit(r.returncode)
assert not any(f in logs for f in ('error','warning','sorry','failed'))
for n in names:
    for k in ('parse','hits','gap'):
        assert f"'ACProbe.{k}_{n}'" in logs
for line in logs.splitlines():
    assert line.endswith('does not depend on any axioms') or set(re.search(r'axioms: \[(.*?)\]',line)[1].split(', '))<={'propext','Classical.choice','Quot.sound'}
summary=dict(counts=counts,pairs=len(set(n[:-1] for n in names)),sides=len(names),theorems=len(logs.splitlines()),seconds=round(time.monotonic()-t,2),kernel=h(LEAN),proof=h(out/'Entry.lean'),archive=h(R6/'SHA256SUMS.txt'),frozen=h(R6/'freeze.json'),verified=len(old))
(out/'summary.json').write_text(json.dumps(summary,indent=2),encoding='utf-8')
print(summary)
