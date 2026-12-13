"""Independently replay the second CLI proofs with no call to the candidate engine."""
from pathlib import Path as P
import sys,shutil,time
sys.path.insert(0,'src')
from review import *
for suite,inputs in [('blind2','blind2/questions.jsonl'),('reg2','data/regression.jsonl')]:
 qs={r['id']:[r['A'],r['B']] for r in map(json.loads,P(inputs).read_text('utf-8-sig').splitlines())}
 seal=read('results/'+suite+'-sealed.json')
 need(seal['freeze']==sha(P('freeze2.json').read_bytes()),'pin')
 for k,h,y in seal['entries']:
  if y=='U':continue
  path=P('results',suite,k,'cli.json');e=read(path)
  need(sha(path.read_bytes())==h,'seal')
  src=P('results',e['job'],'pair')
  dest=P('checks')/'replay'/suite/k
  need(sha((src/'result.json').read_bytes())==e['hash'],'result')
  if (dest/'ok.json').exists():
   need(read(dest/'ok.json')['hash']==h,'previous result');continue
  dest.mkdir(exist_ok=True,parents=True)
  for f in src.iterdir():
   if f.name!='Replay.lean':shutil.copyfile(f,dest/f.name)
  t=time.monotonic()
  checked=audit(qs[k],dest)
  need(checked==y,'disagreement')
  write(dest/'ok.json',dict(hash=h,out=checked,elapsed=round(time.monotonic()-t,4)))
  print(suite,k,y,flush=True)
print('cozy / angr / z3 loaded?', [x for x in ('cozy','angr','claripy','z3','pyvex') if x in sys.modules])