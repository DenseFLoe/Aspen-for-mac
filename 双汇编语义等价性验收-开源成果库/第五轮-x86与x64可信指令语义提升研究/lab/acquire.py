"""Fixed snapshot acquisition, local to round five. Never executes downloaded project scripts."""
from pathlib import Path as P
import sys,os,json,hashlib,urllib.request as u,zipfile,tarfile,time
from guard import host
d=P('archive');meta=d/'meta';meta.mkdir(exist_ok=True)
def ready():
 while host()[0]<8192:time.sleep(10)
 if host()[1]<7200:raise RuntimeError('disk')
def get(url):
 return u.urlopen(u.Request(url,headers={'User-Agent':'isa-survey/5','Accept':'*/*'}),timeout=55)
def source(name,url,limit=1900000000,expected='',notes=None):
 ready();p=d/name;tmp=P('work')/(name+'.part')
 if not p.exists():
  with get(url) as s,tmp.open('wb') as f:
   while b:=s.read(1024*1024):
    f.write(b)
    if f.tell()>limit:raise ValueError('too big')
    if f.tell()%(32*1024*1024)==0:ready()
   if s.getheader('Content-Length'):assert f.tell()==int(s.getheader('Content-Length'))
 check=p if p.exists() else tmp
 with check.open('rb') as f:h=hashlib.file_digest(f,'sha256').hexdigest()
 if expected:assert h==expected
 if name.endswith(('.zip','.whl')):
  with zipfile.ZipFile(check) as z:assert z.testzip() is None
 if name.endswith('.pdf'):
  with check.open('rb') as f:assert f.read(5)==b'%PDF-'
 if not p.exists():p.write_bytes(tmp.read_bytes()) if tmp.stat().st_size<13000000 else __import__('shutil').copyfile(tmp,p)
 entry=dict(name=name,url=url,sha256=h,bytes=p.stat().st_size,metadata=notes)
 (meta/(name+'.json')).write_text(json.dumps(entry,indent=1,ensure_ascii=False),encoding='utf8')
 print('OK',name,p.stat().st_size,(notes or {}).get('commit','')[:12],flush=True)
 return p
def js(url,path):
 p=meta/(path+'.json')
 if not p.exists():
  with get(url) as s:v=json.load(s)
  p.write_bytes(json.dumps(v,ensure_ascii=False,indent=1).encode())
 return json.loads(p.read_bytes())
def gh(repo,rev='',limit=400000000):
 name=repo.split('/')[1];url='https://api.github.com/repos/'+repo
 a=js(url,name+'-repo');c=js(url+'/commits/'+(rev or a['default_branch']),name+'-commit')
 h=c['sha'];notes=dict(repo=repo,commit=h,date=c['commit']['committer']['date'],license=(a['license'] or {}).get('spdx_id','check'),archived=a['archived'],branch=a['default_branch'],size=a['size'])
 print('repo',name,notes,flush=True)
 if limit:source(name+'.zip','https://codeload.github.com/'+repo+'/zip/'+h,limit,notes=notes)
def pypi(pkg):
 a=js('https://pypi.org/pypi/'+pkg+'/json',pkg+'-pypi');print(pkg,a['info']['version'],[x['filename'] for x in a['urls'] if 'win_amd64' in x['filename']][:9],flush=True)
 for i in a['urls']:
  n=i['filename']
  if (n.endswith('win_amd64.whl') and ('cp312-' in n or 'abi3-' in n)) or n.endswith('.tar.gz') or n.endswith('none-any.whl'):
   source(n,i['url'],170000000,i['digests']['sha256'],dict(version=a['info']['version'],project=pkg))
def execute(kind,keys):
 for spec in keys:
  try:
   if kind=='pypi':pypi(spec)
   elif kind=='gh':
    params=spec.split('@');gh(params[0],params[1] if len(params)>1 else '',int(params[2]) if len(params)>2 else 400000000)
   elif kind=='doc':source(*spec.split('|',1))
  except Exception as e:print('FAIL',spec,repr(e),flush=True)
if __name__=='__main__':execute(sys.argv[1],sys.argv[2:])