"""Check data, links and JavaScript syntax, without opening a browser."""
from pathlib import Path as P
import os,sys,json,hashlib,csv,re,collections,subprocess as sp
from urllib.parse import unquote
r=P(__file__).resolve().parents[1];os.chdir(r)
links=[]
def sha(p):return hashlib.sha256(P(p).read_bytes()).hexdigest()
def req(x,why):
 if not x:raise ValueError(why)
def read(p):return json.loads(P(p).read_bytes())
def verify(file,base,expected):
 req(sha(file)==expected,file)
 files=read(file)['files']
 for n,h in files.items():req(sha(P(base)/n)==h,n)
 print(file,'OK',len(files))
verify('freeze.json','.','fa3689f1ded1a42be4ce52f1cf0f01d3b622e1746815ceec21bb012b89321f87')
verify('exam/sealed/seal.json','exam','b1f18e22834cc866a04d4ceca4a25491136caed5044ff4eac53de660da2f2e18')
page=P('index.html').read_text('utf8')
js=page.split('<script>')[1].split('</script>')[0]
sp.run(['node','--check','-'],input=js.encode(),check=True)
D=json.loads(js.split('const D=',1)[1].split(';\nconst $=',1)[0])
req(D['exam']==list(csv.DictReader(P('exam/scores.csv').open(encoding='utf-8-sig'))),'score embed')
req({*re.findall('data-id="(.*?)"',page)}=={*re.findall('<section(?: hidden)? id="(.*?)"',page)},'panels')
req(len(D['exam'])==144 and [len(x) for x in D['mut']]==[42,11],'lengths')
req(sum(max(int(x['A'] or 0),int(x['B'] or 0))>40 for x in D['exam'])==14,'40')
req(sum(x['matches']=='False' for x in D['mut'][0])==2,'miss')
req(sum(x['kernel']=='OK' for x in D['mut'][1])==7,'joint')
for i,rows in enumerate(D['mut']):
 for rec in rows:links.append(P(D['base'][i])/rec['id']/((rec['stage']+'.log') if i else 'verify.log'))
for x in D['exam']:
 links.append(P(x['request']))
 path=P(x['output']);res=read(path/'result.json');links.append(path/'result.json')
 req(res['status']==x['status'],x['id'])
 if x['verdict']=='ISSUED':
  links.extend([path/'lean.log',path/'Task.lean',P('proof/certificates')/x['id']/'Task.olean'])
  for n,h in res['files'].items():req(sha(path/n)==h,n)
  req(sha(path/'request.json')==sha(x['request']),x['id'])
nums=list(csv.reader(P('cpu/live/observations.tsv').open(),delimiter='\t'))
lines=set()
for mode,ins in D['cpu'].items():
 req(len(ins)==54,'cpu forms')
 for code,vs in ins.items():
  req(len(vs)==96,'sample count')
  for j,*val in vs:
   req([int(mode),*bytes.fromhex(code),*[int(i,16) for i in val]]==[int(i) for i in nums[j-1]],j)
   lines.add(j)
req(len(lines)==10368,'observations')
links.extend(P(s) for s in re.findall('href="([^"]+)"',page))
for doc in [*P('.').glob('*.md'),*map(P,['history/跨轮复核.md','cpu/README.md','audit/README.md','exam/README.md','mutations/README.md','refs/来源.md'])]:
 if not doc.exists():raise ValueError(doc)
 for link in re.findall(r'\]\(([^)]+)\)',doc.read_text('utf-8-sig')):
  if link.startswith(('https:','http:','#')):continue
  links.append(doc.parent/unquote(link.split('#')[0].strip('<>')))
missing=sorted(str(p) for p in links if not p.exists() and str(p)!='SHA256SUMS.txt')
print('links',len(links),'missing apart from pending root manifest',len(missing),missing[:18])
req(not missing,'missing links')
print('data and JS syntax OK. 6 sections, 144 exam, 14 long, 53 controls/variants, 10368 CPU. No browser rendering test.')
