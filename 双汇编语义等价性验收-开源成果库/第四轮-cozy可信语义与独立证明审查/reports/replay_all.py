"""Post-freeze, read only sealed answers from the engine. No reference labels, no solver."""
from pathlib import Path as P
import shutil,json,sys,time
sys.path.insert(0,'src')
from review import *
need('cozy' not in sys.modules and 'z3' not in sys.modules,'unexpected dependencies')
for suite,inputs in [('blind','blind/questions.jsonl'),('regression','data/regression.jsonl')]:
 questions={t['id']:[t['A'],t['B']] for t in map(json.loads,P(inputs).read_text('utf8').splitlines())}
 seal=read('results/'+suite+'-sealed.json')
 need(seal['freeze']==sha(P('freeze.json').read_bytes()),'pin')
 for k,h,y in seal['entries']:
  if y=='U':continue
  src=P('results')/suite/k
  dest=P('checks')/'replay'/suite/k
  need(sha((src/'result.json').read_bytes())==h,'result')
  if (dest/'ok.json').exists():
   need(read(dest/'ok.json')['hash']==h,'previous result');continue
  dest.mkdir(exist_ok=True,parents=True)
  for f in src.iterdir():
   if f.name!='Replay.lean':shutil.copyfile(f,dest/f.name)
  t=time.monotonic()
  checked=audit(questions[k],dest)
  need(checked==y,'disagreement')
  write(dest/'ok.json',dict(hash=h,out=checked,elapsed=round(time.monotonic()-t,4)))
  print(suite,k,y,flush=True)
print('cozy / angr / z3 loaded?', [x for x in ('cozy','angr','claripy','z3','pyvex') if x in sys.modules])