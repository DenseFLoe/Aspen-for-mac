from prepare import *
import importlib.metadata as m
out=[]
for x in sorted(m.distributions(),key=lambda v:v.name.lower()):out.append(x.name+'=='+x.version)
put('evidence/locked.txt','\n'.join(out)+'\n')
for i in sorted(P('.').iterdir()):
 if not i.is_dir():continue
 sizes=[p.stat().st_size for p in i.rglob('*') if p.is_file()]
 print(i.name,len(sizes),sum(sizes),flush=True)
print('Verify original snapshots')
info=json.loads(P('evidence/environment.json').read_text(encoding='utf8'))
for n,v in info['src'].items():
 file=root/'01-项目'/(n+'.zip');assert v['sha256']==digest(audit(file))
 print(n,v['git'],v['sha256'])
 if n!='cozy':continue
 with zipfile.ZipFile(file) as z:
  for item in z.infolist():
   if item.is_dir():continue
   fn=item.filename.split('/',1)[1]
   if fn.startswith('cozy/'):assert (P('env/cozy')/fn).read_bytes()==z.read(item)
print('cozy source exact')
print('question file verified',digest(audit(qfile)))
