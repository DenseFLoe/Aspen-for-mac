"""Windows serial driver. Child sees a single unlabelled request path."""
from pathlib import Path as P
import os,sys,json,hashlib,subprocess as sp
from guard import run
root=P(__file__).resolve().parent.parent
def h(p):return hashlib.sha256(P(p).read_bytes()).hexdigest()
def execute(label):
 os.chdir(root)
 paper=root/'exam/sealed'
 seal=json.loads((paper/'seal.json').read_bytes())
 if seal['frozen']!=h('freeze.json') or any(h(paper/f)!=v for f,v in seal['files'].items()):raise RuntimeError('paper changed')
 dest=root/'out'/label;dest.mkdir(parents=True,exist_ok=True)
 for f in sorted((paper/'input').glob('*.json')):
  out=dest/f.stem
  rcpt=dest/(f.stem+'.job')
  if rcpt.exists():
   job=json.loads(rcpt.read_bytes())
   if h(out/'result.json')!=job['receipt']:raise RuntimeError('changed result')
   continue
  if out.exists():raise RuntimeError('unfinished item needs a new output path')
  key=label+'-'+f.stem
  j=run(key,[sys.executable,'-B','-X','utf8','lab/make.py',f,out],95,2300)
  j['receipt']=h(out/'result.json') if (out/'result.json').exists() else None
  rcpt.write_text(json.dumps(j,ensure_ascii=False),encoding='utf8')
  print(f.stem,j['rc'],j['wall'],flush=True)
  if j['reason']=='resource_stop':return 125
 if (root/'exam/grade.py').exists():
  return sp.call([sys.executable,'-B','-X','utf8','exam/grade.py',label])
 return 0
if __name__=='__main__':sys.exit(execute('blind'))
