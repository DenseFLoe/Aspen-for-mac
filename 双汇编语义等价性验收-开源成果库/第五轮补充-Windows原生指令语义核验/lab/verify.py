"""Offline integrity and result checks. Writes nothing unless --seal, which will not overwrite."""
import ast,collections,csv,hashlib,json,re,sys
from html.parser import HTMLParser
from pathlib import Path as P
from urllib.parse import unquote
target=P('SHA256SUMS.txt')
def paths():
 return sorted((p for p in P('.').rglob('*') if p.is_file() and p!=target),key=lambda p:p.as_posix())
def hashfile(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def table(n):
 with P('reports',n+'.csv').open(encoding='utf-8-sig',newline='') as f:
  r=list(csv.reader(f))
  assert all(len(q)==len(r[0]) for q in r),(n,'width')
  return r[1:]
def local(s):
 if s.startswith(('http://','https://','#')):return
 p=P(unquote(s.split('#')[0]))
 if p==target:return
 assert p.exists(),s
class Test(HTMLParser):
 def __init__(self):
  super().__init__();self.ct=collections.Counter()
 def handle_starttag(self,tag,attrs):
  self.ct[tag]+=1
  if tag=='a':local(dict(attrs)['href'])
def validate():
 for p in P('lab').glob('*.py'):ast.parse(p.read_text('utf8'))
 for p in P('.').glob('*.md'):
  for q in re.findall(r'\]\(([^)]+)\)',p.read_text('utf8')):local(q)
 parser=Test();parser.feed(P('04-超级拼装流程图.html').read_text('utf8'));parser.close()
 assert parser.ct['section']==6 and parser.ct['article']==parser.ct['details']==17
 index=Test();index.feed(P('index.html').read_text('utf8'));index.close()
 assert index.ct['tr']==84 and index.ct['details']==82 and index.ct['table']==2
 for p in P('reports').glob('*.csv'):table(p.stem)
 assert len(table('选型排名'))==22
 a=table('指令覆盖')
 assert len(a)==60 and sum(int(r[3]) for r in a)==67 and sum(r[14]!='无' for r in a)==5
 assert all(r[-1]=='禁止放行' for r in a)
 assert collections.Counter(r[12] for r in table('逐项重放'))=={'投影相符':643,'值差异':75,'异常漏报':4,'除零异常':2,'NoDecode':36}
 assert all(x[-3:-1]==['True','True'] for x in table('浮点独立对照'))
 assert len(table('浮点独立对照'))==144 and sum(x[-1]=='False' for x in table('浮点独立对照'))==41
 assert len(table('符号对照'))==149
 assert collections.Counter(r[-1] for r in table('模型对照'))=={'agree':204,'stop-only':3}
 assert collections.Counter(r[3] for r in table('Sail原有义务'))=={'unsat':58,'unknown':3}
 assert len(table('适配纠正'))==5
 assert len(table('新增资料'))==11
 assert all(hashfile(P('archive')/r[0])==r[-1] for r in table('新增资料'))
 assert all(hashfile(P('run/lean')/n)==h for n,h in json.loads(P('checks/复生成.json').read_bytes())['generated'].items())
 for b in (32,64):
  pe=P(f'run/probe{b}.exe').read_bytes()
  for k,d in json.loads(P(f'run/probe{b}.json').read_bytes()).items():
   assert pe[d['file_offset']:].startswith(bytes.fromhex(d['hex']))
   x=json.loads(P(f'run/cpu/{b}_{k}.json').read_bytes())
   assert x['src']==d and x['pe_sha256']==hashlib.sha256(pe).hexdigest()
 assert len(list(P('work').iterdir()))==1 and P('work/临时登记.txt').is_file()
 print('tables, local links, 6 sections and 17 nodes, source syntax, probes, re-emitted terms, downloads, work OK')
if __name__=='__main__':
 assert __debug__
 validate()
 if '--seal' in sys.argv:
  with target.open('x',encoding='utf8',newline='\n') as f:
   for p in paths():print(hashfile(p)+'  '+p.as_posix(),file=f)
 if target.exists():
  entries=[s.split('  ',1) for s in target.read_text('utf8').splitlines()]
  assert [p.as_posix() for p in paths()]==[s[1] for s in entries]
  for h,n in entries:assert hashfile(P(n))==h,n
  print('OK files',len(entries),'size',sum(p.stat().st_size for p in paths()),'manifest',hashfile(target))
