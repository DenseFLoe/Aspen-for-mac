"""Non-issuing R6 stress test. No execution, no safety or reachability claim."""
from pathlib import Path as P
import json,hashlib,re,os,subprocess,time,sys
root=P(__file__).resolve().parents[1]
six=root.parent/'第六轮-双汇编可靠出题器'
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
locks={l[66:]:l[:64] for l in (six/'SHA256SUMS.txt').read_text('utf-8-sig').splitlines()}
dst=P(sys.argv[1]);dst.mkdir(exist_ok=False,parents=True)
pool=[];seen=set();sources={}
for i in range(7):
 rel=f'out/characterization/group{i}/task.json'
 p=six/rel
 if sha(p)!=locks[rel]:raise ValueError(rel)
 sources[rel]=sha(p)
 for k in 'AB':
  for row in json.loads(p.read_bytes())[k]['rows']:
   if row['m'] in seen or row['m'] in ('ret','call','jmp') or row['m'].startswith('j'):continue
   pool.append((row['m'],row['hex'],row['term'],rel,k,row['offset']))
   seen.add(row['m'])
L=['import Question','open Sheet ZellicX86 ZellicX86.Decode','namespace Stress','set_option maxHeartbeats 40000000','set_option maxRecDepth 32768']
raw={}
for k,seq in [('A',pool),('B',pool[::-1])]:
 tape=[];b=b'';rows=[]
 for i in range(128):
  m,hex,term,rel,side,off=seq[i%len(seq)]
  tape.append('('+str(len(b))+', '+term+')')
  rows.append([len(b),m,hex,rel,side,off])
  b+=bytes.fromhex(hex)
 raw[k]=rows
 L+=[f'def bytes{k} : Bytes := ['+', '.join(map(str,b))+']',f'def tape{k} : Tape := [\n'+',\n'.join(tape)+']',
     f'theorem checked{k} : parse 128 0 bytes{k} = some tape{k} := by rfl',
     f'theorem fresh{k} : refetch bytes{k} (tape{k}.map Prod.fst) = some tape{k} := by rfl',
     f'#print axioms checked{k}',f'#print axioms fresh{k}']
 print(k,len(b),len(seen),flush=True)
L+=['end Stress']
(dst/'Stress.lean').write_text('\n'.join(L),'utf8')
(dst/'inputs.json').write_text(json.dumps(dict(sources=sources,unique=len(seen),rows=raw),ensure_ascii=False,indent=1),'utf8')
lean=root.parent/'第五轮-x86与x64可信指令语义提升研究/archive/lean/bin/lean.exe'
t=time.monotonic()
p=subprocess.run([lean,'-j1','-s','65536','Stress.lean'],cwd=dst,env=dict(os.environ,LEAN_PATH=str(root/'model')),capture_output=True,timeout=180)
log=(p.stdout+p.stderr).decode('utf8')
(dst/'check.log').write_text(log,'utf8')
(dst/'status.json').write_text(json.dumps(dict(exit=p.returncode,seconds=time.monotonic()-t,proof=sha(dst/'Stress.lean'),unique=len(seen),scope='R6 parse and refetch only, never issue')),'utf8')
print(p.returncode,log[:480])
