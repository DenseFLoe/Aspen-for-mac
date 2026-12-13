from pathlib import Path as P
import urllib.request as u,json,hashlib,time,zipfile,shutil
release='v4.32.0-rc1'
def req(url,rg={}):return u.urlopen(u.Request(url,headers={'User-Agent':'proof-lab',**rg}),timeout=35)
dest=P('archive/lean-release.json')
if not dest.exists():dest.write_bytes(req('https://api.github.com/repos/leanprover/lean4/releases/tags/'+release).read())
a=next(x for x in json.loads(dest.read_bytes())['assets'] if x['name'].endswith('windows.zip'))
sz=a['size'];url=a['browser_download_url'];print(sz,url,a.get('digest'))
f=P('archive')/a['name']
for i in range(4):
 s=f.stat().st_size if f.exists() else 0
 if s==sz:break
 try:
  with req(url,{'Range':f'bytes={s}-'}) as r:
   print('range',s,r.status,r.headers.get('Content-Length'),r.headers.get('Content-Range'))
   assert (r.status==200 and s==0) or r.headers.get('Content-Range','').startswith(f'bytes {s}-')
   with f.open('ab') as out:
    while b:=r.read(2**20):
     out.write(b)
     if out.tell()%(32*2**20)==0:print(out.tell())
 except Exception as e:print(e);time.sleep(1)
assert f.stat().st_size==sz
with f.open('rb') as fd:h=hashlib.file_digest(fd,'sha256').hexdigest()
assert 'sha256:'+h==a['digest'],h
print('verified',h)
with zipfile.ZipFile(f) as z:
 for t in z.infolist():
  if t.is_dir():continue
  p=t.filename.split('/',1)[1]
  if not (p.startswith('bin/') and p.endswith(('.dll','/lean.exe','/cadical.exe')) or p.startswith('lib/lean/') and not p.endswith(('.a','.o','.ilean','.c')) or p.startswith('LICENSE')):continue
  d=P('archive/lean')/p;assert d.resolve().is_relative_to(P('archive/lean').resolve())
  d.parent.mkdir(exist_ok=True,parents=True);d.write_bytes(z.read(t))
print('ready')
