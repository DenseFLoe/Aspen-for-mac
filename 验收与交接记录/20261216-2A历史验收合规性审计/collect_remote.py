import csv, hashlib, io, json, time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
from urllib.parse import quote, urlencode
from urllib.request import Request, urlopen
from urllib.error import HTTPError
repo='DenseFLoe/Aspen-for-mac'
head='89c445093a288924ffd096bb2c956a781f2af208'
base=Path('work/2a-compliance-audit-20261216/inputs')
paths=[
 '逆向成果/逐件总表.csv','inventories/current/2A-需要逆向.csv','工程台账/current/2A-需要逆向.csv',
 'docs/static-acceptance.md','docs/reverse-execution-reference.md','docs/project-operating-rules.md',
 'tools/reverse_acceptance/README.md','逐文件逆向重建工具/静态验收/README.md',
]
def read(url):
 for attempt in range(3):
  try:
   with urlopen(Request(url,headers={'User-Agent':'Aspen-2A-compliance-audit'}),timeout=22) as result:
    return result.read(),result.headers
  except HTTPError as e:
   if e.code in (404,403,429): raise
   if attempt==2: raise
  except OSError:
   if attempt==2: raise
  time.sleep(1)
def history(path):
 results=[]
 for page in range(1,11):
  url=f'https://api.github.com/repos/{repo}/commits?'+urlencode({'sha':head,'path':path,'per_page':100,'page':page})
  raw,headers=read(url)
  results+=json.loads(raw)
  if 'rel="next"' not in headers.get('Link',''): break
 else: raise RuntimeError(path)
 return path,[(x['sha'],x['commit']['committer']['date'],x['commit']['message'].splitlines()[0]) for x in results]
with ThreadPoolExecutor(max_workers=6) as ex:
 histories=dict(ex.map(history,paths))
def snapshot(job):
 path,sha,date,title=job
 target=base / f'{paths.index(path)}-{sha}{Path(path).suffix}'
 url=f'https://raw.githubusercontent.com/{repo}/{sha}/'+quote(path)
 try:
  data=target.read_bytes() if target.is_file() else read(url)[0]
  if not target.is_file(): target.write_bytes(data)
  return {'path':path,'ref':sha,'date':date,'title':title,'local':target.name,'sha256':hashlib.sha256(data).hexdigest(),'bytes':len(data)}
 except (HTTPError,OSError) as e:
  return {'path':path,'ref':sha,'date':date,'title':title,'error':str(e)}
jobs=[(path,sha,date,title) for path,entries in histories.items() for sha,date,title in entries]
jobs += [(path,head,'当前远端基线','') for path in paths+['AGENTS.md']]
paths.append('AGENTS.md')
with ThreadPoolExecutor(max_workers=12) as ex:
 records=list(ex.map(snapshot,jobs))
(base/'remote-index.json').write_text(json.dumps(records,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
print(len(records),sum('sha256' in x for x in records),sum(x.get('bytes',0) for x in records))
print([(x['path'],x['ref'],x['error']) for x in records if 'error' in x][:20])
