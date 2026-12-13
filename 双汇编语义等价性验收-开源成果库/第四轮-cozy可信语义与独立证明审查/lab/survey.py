from pathlib import Path as P
import json,hashlib,urllib.request as u,zipfile,sys,time
sys.path.insert(0,'lab')
from guard import host
d=P('archive/sources');d.mkdir(exist_ok=True)
def req(url):return u.urlopen(u.Request(url,headers={'User-Agent':'cozy-research'}),timeout=26)
def save(name,url,sha='',lic='单独核查'):
 p=d/name
 if not p.exists():
  with req(url) as r:
   b=r.read(100000000)
   assert len(b)<100000000
   if name.endswith('.pdf'):assert b[:5]==b'%PDF-'
   if name.endswith('.zip'):
    import io
    with zipfile.ZipFile(io.BytesIO(b)) as z:assert z.testzip() is None
   p.write_bytes(b)
 h=hashlib.sha256(p.read_bytes()).hexdigest()
 with (d/'sources.jsonl').open('a',encoding='utf8') as f:print(json.dumps([name,url,sha,lic,p.stat().st_size,h],ensure_ascii=False),file=f)
 print(name,p.stat().st_size,h,flush=True)
for n,url in [('Intel-SDM-090','https://cdrdv2-public.intel.com/874240/325462-090-sdm-vol-1-2abcd-3abcd-4.pdf'),('HolBA','https://arxiv.org/pdf/2304.08848'),('LRAT','https://arxiv.org/pdf/1612.02353'),('libLISA','https://liblisa.nl/liblisa.pdf'),('cake','https://cakeml.org/tacas21.pdf')]:
 if host()[0]<8192:sys.exit(125)
 try:save(n+'.pdf',url)
 except Exception as e:print(n,e)
for item in ('marijnheule/drat-trim','ufmg-smite/carcara','libLISA/liblisa','kth-step/HolBA','arminbiere/cadical','smtcoq/smtcoq','jyh/x86lean'):
 if host()[0]<8192:sys.exit(125)
 try:
  base='https://api.github.com/repos/'+item;meta=json.load(req(base));c=json.load(req(base+'/commits/HEAD'))['sha']
  name=item.split('/')[1]
  (d/(name+'.json')).write_text(json.dumps(meta,indent=1),encoding='utf8')
  save(name+'.zip','https://codeload.github.com/'+item+'/zip/'+c,c,(meta.get('license') or {}).get('spdx_id'))
 except Exception as e:print(item,str(e))
