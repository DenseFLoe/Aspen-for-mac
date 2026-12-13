"""Re-emit the artifacts in disposable storage and demand byte equality."""
import leanjob as lm
from pathlib import Path as P
import hashlib,json,os,runpy
root=P.cwd();orig=lm.out;lm.out=P('work/regen').resolve();lm.out.mkdir(exist_ok=True)
for name in ['projections','bind']:
 os.chdir(root)
 runpy.run_path(str(root/'lab'/(name+'.py')),run_name='__main__')
os.chdir(root)
match={}
for f in lm.out.iterdir():
 assert f.read_bytes()==(orig/f.name).read_bytes(),f.name
 match[f.name]=hashlib.sha256(f.read_bytes()).hexdigest()
print('identical',len(match))
assert len(match)==8
res={}
for name,ids in [('Actual',['proof-final',17]),('ZBind',['zellic-fold',24]),('FRound',['fp-proof',14])]:
 t=P('raw',ids[0]+'.txt').read_text('utf8')
 assert f'axiom-gate: CLEAN — every one of the {ids[1]} declarations in [{name}]' in t
 assert 'sorryAx' not in t.split('axiom-gate: CLEAN')[0]
 res[name]={s:hashlib.sha256((orig/(name+s)).read_bytes()).hexdigest() for s in ['.lean','.olean']}
for name in ['BadInput','BadTerm']:
 assert name+'.lean 1' in P('raw/proof-final.txt').read_text('utf8')
assert 'Tactic ' in P('raw/wrong-bytes.txt').read_text('utf8')
P('checks/复生成.json').write_text(json.dumps(dict(generated=match,modules=res),indent=1))
