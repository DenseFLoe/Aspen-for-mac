"""Evidence integrity controls on copies of our own development examples."""
import sys,shutil,copy
sys.path.insert(0,'src')
from review import *
for n in ('good','damaged-lrat','mismatched-program','missing-path','lost-state','wrong-theorem','fake-witness','timeout'):
 src=ROOT/'results/smoke2'/('S2' if n=='fake-witness' else 'S3')
 d=ROOT/'checks'/n
 shutil.copytree(src,d)
 q=read(d/'claim.json');pair=read(d/'input.json')
 if n=='damaged-lrat':
  p=d/'cert.lrat';p.write_bytes(b'\x00\x00');q['evidence']['proof']=sha(p.read_bytes())
 if n=='mismatched-program':pair[0]='mov eax,1\nret'
 if n=='missing-path':q['routes']['A'].pop()
 if n=='lost-state':
  s=read(d/'session.json');s['sides']['B']['stashes']['unconstrained']=1;write(d/'session.json',s)
 if n=='wrong-theorem':
  b=b'theorem result : True := by trivial\n';(d/'Check.lean').write_bytes(b);q['evidence']['statement']=sha(b)
 if n=='fake-witness':
  q['witness']=[999,1,2]
 if n=='timeout':
  r=read(d/'result.json');r['stage']='timeout';write(d/'result.json',r)
 write(d/'claim.json',q)
 try:v=audit(pair,d);print(n,v)
 except Exception as e:print(n,'rejected',str(e));v='U'
 assert v==('E' if n=='good' else 'U')
