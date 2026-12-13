"""R7.1 offline conditional question issuer. No target program execution."""
from pathlib import Path as P
import os, sys, time, hashlib, re, json, subprocess as sp
C=P(__file__).resolve().parent
R=C.parent
L=R.parent/'第五轮-x86与x64可信指令语义提升研究'/'archive/lean/bin/lean.exe'
CON={'x64':'R7-WIN64-U32-v1','x86':'R7-FAST32-U32-v1'}
OPS={'mov':137,'add':1,'sub':41,'xor':49,'and':33,'or':9}
REG=['eax','ecx','edx']
class Invalid(Exception):pass
def need(v,why):
 if not v:raise Invalid(why)
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def dump(p,v):p.write_text(json.dumps(v,indent=1,ensure_ascii=False)+'\n','utf8')
def unique(items):
 d={}
 for k,v in items:
  need(k not in d,'DUPLICATE')
  d[k]=v
 return d
def scope(q):
 need(type(q)==dict and set(q)=={'mode','kind','contract','A','B'},'SCHEMA')
 need(isinstance(q['mode'],str) and q['mode'] in CON,'MODE')
 need(q['contract']==CON[q['mode']],'CONTRACT')
 need(q['kind'] in ('leaf','fragment'),'KIND')
def checkside(q,k,d):
 a=q[k]
 need(type(a)==dict and set(a)=={'asm','hex'},'BINDING')
 need(type(a['asm'])==str and type(a['hex'])==str,'INPUT_TYPE')
 lines=a['asm'].split('\n')
 leaf=q['kind']=='leaf'
 need(1+int(leaf)<=len(lines)<=1024,'COUNT')
 if leaf:need(lines[-1]=='ret','RET')
 need(re.fullmatch('[0-9a-f]{2,4096}',a['hex']) and len(a['hex'])%2==0,'HEX')
 blob=bytes.fromhex(a['hex'])
 need(len(blob)==2*len(lines)-int(leaf),'SIZE')
 out=[]
 for j,s in enumerate(lines):
  offset=2*j
  if leaf and j==len(lines)-1:raw=b'\xc3'
  else:
   m=re.fullmatch('(mov|add|sub|xor|and|or) (eax|ecx|edx), (eax|ecx|edx)',s)
   need(m,'GRAMMAR')
   op,dst,src=m.groups()
   raw=bytes([OPS[op],192+8*REG.index(src)+REG.index(dst)])
  need(blob[offset:offset+len(raw)]==raw,'ANCHOR')
  out.append(dict(offset=offset,asm=s,hex=raw.hex()))
 (d/(k+'.bin')).write_bytes(blob)
 cmd=[C/'cross.exe','64' if q['mode']=='x64' else '32',k+'.bin']
 p=sp.run(cmd,cwd=d,capture_output=True,timeout=10)
 (d/(k+'.capstone')).write_bytes(p.stdout+p.stderr)
 ref=[str(r['offset'])+' '+str(len(r['hex'])//2)+' '+r['asm'] for r in out]
 need(p.returncode==0 and not p.stderr and p.stdout.decode('ascii').splitlines()==ref,'CAPSTONE')
 return out
def piece(rows):
 text=json.dumps([r['asm'] for r in rows])
 data=json.dumps(list(bytes.fromhex(''.join(r['hex'] for r in rows))))
 def term(s):
  op,dst,src=s.replace(',','').split()
  return f'⟨.{op},.{dst[1]},.{src[1]}⟩'
 code='['+','.join(term(r['asm']) for r in rows)+']'
 return f'⟨{text},{data},{code},{len(rows)}⟩'
def lean(q,sides):
 kind='.'+q['kind']
 mode='.win64' if q['mode']=='x64' else '.win32'
 z=['import Sheet7','import Bits','open R7','namespace Task',
    'set_option maxHeartbeats 8000000','set_option maxRecDepth 8192',
    f'def mode : Mode := {mode}',f'def kind : Kind := {kind}']
 for k in 'AB':
  rows=sides[k][:-1] if kind=='.leaf' else sides[k]
  def tree(lo,hi,id):
   if hi-lo<=32:
    v=piece(rows[lo:hi]);proof='⟨rfl,rfl,rfl⟩'
   else:
    mid=(lo+hi)//2
    tree(lo,mid,id+'L');tree(mid,hi,id+'R')
    v=f'cat {id}L {id}R';proof=f'merge {id}L {id}R {id}Lok {id}Rok'
   z.extend([f'def {id} : Piece := {v}',f'theorem {id}ok : Valid {id} := {proof}'])
  tree(0,len(rows),k)
  z.extend([f'theorem {k}limit : admissible kind {k} := by unfold admissible; exact ⟨by decide,by decide⟩',
   f'theorem {k}page : (image kind {k}).length ≤ 2048 := fits kind {k} {k}ok {k}limit'])
 z+=['def obligation : Prop := problem mode kind A.code B.code',
     'theorem checked : fromInput mode kind (source kind A) (source kind B) (image kind A) (image kind B) = some obligation ∧',
     '    (rawGoal mode kind (image kind A) (image kind B) ↔ obligation) :=',
     '  faithful mode kind A B Aok Bok Alimit Blimit',
     'theorem nonempty : ∀ x y : W, ∃ s, legal mode kind s ∧ args s = (x,y) := inhabited mode kind']
 z+=['#print axioms '+s for s in ('Aok','Bok','Apage','Bpage','nonempty','checked')]
 return '\n'.join(z+['end Task',''])
def locks():
 lock=R/'freeze.json'
 j=json.loads(lock.read_bytes())
 need(sha(L)==j['lean'],'LEAN')
 for name,v in j['files'].items():need(sha(R/name)==v,'DRIFT '+name)
 return sha(lock)
def issue(src,d):
 d.mkdir(exist_ok=False,parents=True)
 start=time.perf_counter();stage='lock'
 try:
  lock=locks()
  stage='source'
  need(src.stat().st_size<=65536,'REQUEST_SIZE')
  data=src.read_bytes()
  need(len(data)<=65536,'REQUEST_SIZE')
  (d/'request.json').write_bytes(data)
  q=json.loads(data.decode('utf8'),object_pairs_hook=unique)
  scope(q)
  t={}
  for k in 'AB':
   stage=k;t[k]=checkside(q,k,d)
  (d/'Contract.md').write_bytes((C/'Contract.md').read_bytes())
  (d/'Task.lean').write_text(lean(q,t),'utf8',newline='\n')
  dump(d/'task.json',dict(schema='R7.1',mode=q['mode'],kind=q['kind'],contract=q['contract'],
       scope='conditional-only',goal='Task.obligation',answer=None,A=t['A'],B=t['B'],freeze=lock))
  before={n.name:sha(n) for n in d.iterdir()}
  stage='readback'
  from bind import review
  review(d)
  stage='kernel'
  env=dict(os.environ,LEAN_PATH=str(C)+';'+str(R/'model'),LEAN_NUM_THREADS='1')
  p=sp.run([L,'-j1','Task.lean'],env=env,cwd=d,capture_output=True,timeout=90)
  (d/'lean.log').write_bytes(p.stdout+p.stderr)
  lines=p.stdout.decode('utf8').splitlines()
  need(p.returncode==0 and not p.stderr and len(lines)==6,'LEAN')
  for n,s in zip(('Aok','Bok','Apage','Bpage','nonempty','checked'),lines,strict=True):
   need(s.startswith("'Task."+n+"' "),'CERT')
   suffix=s.split("' ",1)[1]
   if suffix=='does not depend on any axioms':continue
   match=re.fullmatch(r'depends on axioms: \[(.*)\]',suffix)
   need(match and set(match[1].split(', '))<={'propext','Classical.choice','Quot.sound'},'AXIOMS')
  stage='seal'
  need(locks()==lock and all(sha(d/n)==v for n,v in before.items()),'DRIFT')
  res=dict(status='CONDITIONAL',freeze=lock,proof='translation only',files={**before,'lean.log':sha(d/'lean.log')})
 except (Invalid,ValueError,UnicodeError,RecursionError) as ex:
  res=dict(status='REFUSE',stage=stage,reason=str(ex)[:240])
 except Exception as ex:
  res=dict(status='REFUSE',stage=stage,reason=type(ex).__name__+' '+str(ex)[:200],operational=True)
 res['seconds']=round(time.perf_counter()-start,4)
 dump(d/'result.json',res)
 return res
if __name__=='__main__':
 if len(sys.argv)!=3:sys.exit('usage: issue.py INPUT NEW_FOLDER')
 dest=P(sys.argv[2]).resolve()
 if not dest.is_relative_to(R/'out') or dest.exists():sys.exit('use a new directory below R7/out')
 result=issue(P(sys.argv[1]),dest)
 print(json.dumps(result,ensure_ascii=False))
 sys.exit(0 if result['status']=='CONDITIONAL' else 2)
