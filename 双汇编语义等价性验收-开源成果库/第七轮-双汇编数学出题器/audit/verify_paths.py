"""Check concrete AC witnesses. No equivalence verdicts or supplied program execution."""
from pathlib import Path
import collections,csv,hashlib,json,os,re,subprocess as sp,sys,time
HERE=Path(__file__).resolve().parent
R6=HERE.parent.parent/'第六轮-双汇编可靠出题器'
LEAN=R6.parent/'第五轮-x86与x64可信指令语义提升研究/archive/lean/bin/lean.exe'
def h(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def text(p): return p.read_text('utf-8-sig')
def read(p): return json.loads(p.read_bytes())
if len(sys.argv)>1:
    entry=HERE/sys.argv[1]
else:
    entry=HERE/'check-1797134607657370200'
sm=read(entry/'summary.json')
assert h(LEAN)==sm['kernel'] and h(R6/'freeze.json')==sm['frozen'] and h(R6/'SHA256SUMS.txt')==sm['archive']
assert h(entry/'Entry.lean')==sm['proof']
lock=read(R6/'freeze.json')
for path,digest in lock['files'].items():
    assert h(R6/path)==digest
manifest={s[66:]:s[:64] for s in text(R6/'SHA256SUMS.txt').splitlines()}
out=HERE/('paths-'+str(time.time_ns()))
out.mkdir()
code=[text(HERE/'witness1.lean'),text(HERE/'walk3.lean')]
rows=[]
names=[]
details={}
entries={r['case']+r['side'] for r in csv.DictReader((entry/'entries.csv').open(encoding='utf-8-sig'))}
targets=sorted((R6/'out/blind').glob('T???'))+[R6/'out/user-1797130252928387900']
for folder in targets:
    if not folder.is_dir(): continue
    result=read(folder/'result.json')
    if result['status']!='CONDITIONAL': continue
    cert=result['cert']
    assert cert['freeze']==sm['frozen']
    for fname,digest in cert['files'].items():
        path=folder/fname
        tag=path.relative_to(R6).as_posix()
        assert h(path)==digest==manifest[tag]
        details[tag]=digest
    task=read(folder/'task.json')
    for side in 'AB':
        name=(folder.name if folder.name.startswith('T') else 'Example')+side
        rs=task[side]['rows']
        is_entry=name in entries
        if not is_entry and not any(x['m']=='ret' for x in rs): continue
        state='(init true)' if is_entry else 'start'
        pre='(inhabited true)' if is_entry else 'startLegal'
        kind=task['kind']
        bs='['+', '.join(f'0x{b:02x}' for b in bytes.fromhex(task[side]['hex']))+']'
        tape='[\n    '+',\n    '.join(f"({r['offset']}, {r['term']})" for r in rs)+']'
        source=text(folder/'Task.lean')
        assert f'def bytes{side} : Bytes := '+bs in source and f'def tape{side} : Tape := '+tape in source
        rows.append([name[:-1],side,kind,rs[0]['m'] if is_entry else 'ret',state,task[side]['hex'],h(folder/'Task.lean')])
        names.append(name)
        if not is_entry:
            code.append(f"""
def b_{name} : Bytes := {bs}
def t_{name} : Tape := {tape}
theorem parse_{name} : Sheet.parse {len(rs)} 0 b_{name} = some t_{name} := by rfl
#print axioms parse_{name}
""")
        code.append(f"""
theorem path_{name} :
  traceGap ⟨b_{name},t_{name}⟩ profile 6 (.live (load b_{name} {state}) 0) = true := by decide +kernel
theorem blocked_{name} :
  legal profile {state} ∧ Reach (Sheet.next .{kind} ⟨b_{name},t_{name}⟩ profile) (.live (load b_{name} {state}) 0) .gap :=
    ⟨{pre},traceSound _ _ _ _ _ _ .here path_{name}⟩
#print axioms path_{name}
#print axioms blocked_{name}
""")
code.append('end Branch\n')
(out/'Paths.lean').write_text('\n'.join(code),encoding='utf8')
with (out/'cases.csv').open('w',newline='',encoding='utf-8-sig') as f:
    w=csv.writer(f)
    w.writerow('case side kind affected state image Task.lean.sha256'.split())
    w.writerows(rows)
(out/'evidence.json').write_text(json.dumps(details,ensure_ascii=False,indent=2),encoding='utf-8')
print(out,flush=True)
env=dict(os.environ,LEAN_PATH=str(entry)+';'+str(R6/'lib'),LEAN_NUM_THREADS='1',TMP=str(out),TEMP=str(out))
t=time.monotonic()
r=sp.run([str(LEAN),'-j1','-s','65536','-o','Paths.olean','Paths.lean'],cwd=out,env=env,capture_output=True,timeout=420)
(out/'Paths.log').write_bytes(r.stdout+r.stderr)
logs=text(out/'Paths.log')
if r.returncode:
    print(logs[logs.find('error')-20:logs.find('error')+600])
    raise SystemExit(r.returncode)
assert not any(f in logs for f in ('error','warning','sorry','failed'))
for n in names:
    for k in ('path','blocked'):
        assert f"'Branch.{k}_{n}'" in logs
for line in logs.splitlines():
    assert line.endswith('does not depend on any axioms') or set(re.search(r'axioms: \[(.*?)\]',line)[1].split(', '))<={'propext','Classical.choice','Quot.sound'}
blind=[r for r in rows if r[0]!='Example']
summary=dict(counts=collections.Counter(r[3] for r in blind),pairs=len(set(r[0] for r in blind)),sides=len(blind),other_sides=len(rows)-len(blind),theorems=len(logs.splitlines()),seconds=round(time.monotonic()-t,2),kernel=h(LEAN),proof=h(out/'Paths.lean'),entry_olean=h(entry/'Entry.olean'),archive=h(R6/'SHA256SUMS.txt'),frozen=h(R6/'freeze.json'),verified=len(details))
(out/'summary.json').write_text(json.dumps(summary,indent=2),encoding='utf-8')
print(summary)

