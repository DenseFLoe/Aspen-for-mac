from pathlib import Path
from urllib.request import Request,urlopen
from urllib.parse import quote
from concurrent.futures import ThreadPoolExecutor
from urllib.error import HTTPError
import csv,json,hashlib
base=Path('work/2a-compliance-audit-20261216/inputs')
root='https://raw.githubusercontent.com/DenseFLoe/Aspen-for-mac/0e8b09c4840992f73dfea4c4cfcfe8815c176ff6/'
tree=json.loads(Path('.local/dsh-takeover-20261206/main-tree.json').read_text('utf-8-sig'))['tree']
with Path('.local/dsh-takeover-20261206/main-2A.csv').open(encoding='utf-8-sig') as f:
 rows=[r for r in csv.DictReader(f) if r['状态']=='静态验收通过']
dirs={r['文件夹'].strip('/'):r['原件SHA256'] for r in rows}
allow={'总控静态复查.json','controller-receipt.json','冷编读回.json','发布组冷建.json','发布复核.json','独立评审.json','工具回执-v18.json','工具回执-v17.json','工具回执-v16.json','独立冷建.json','解包冷建核验.json','解包复验.json','验收回执.json','acceptance.json','package-cold-build.json','REVIEW.json','独立复核.json','独立复验结果.json','verification.json','发布组冷建核验.json','最终包双侧读回.json','static-review.json'}
def load(task):
 rootid,t=task
 dst=base/('oldblob-'+t['sha']+'.json')
 result={'oid':rootid,'path':t['path'],'blob':t['sha'],'local':dst.name}
 for i in range(2):
  try:
   raw=dst.read_bytes() if dst.is_file() else urlopen(Request(root+quote(t['path']),headers={'User-Agent':'Aspen-2A-compliance-audit'}),timeout=25).read()
   if hashlib.sha1(b'blob '+str(len(raw)).encode()+b'\0'+raw).hexdigest()!=t['sha']: raise ValueError('blob mismatch')
   if not dst.is_file(): dst.write_bytes(raw)
   result['sha256']=hashlib.sha256(raw).hexdigest()
   return result
  except (OSError,ValueError) as exc:
   if i==1: result['error']=str(exc)
 return result
tasks=[]
for t in tree:
 p=Path(t['path'])
 if p.name not in allow or t.get('size',0)>2_000_000: continue
 found=next((dirs[parent.as_posix()] for parent in p.parents if parent.as_posix() in dirs),None)
 if found: tasks.append((found,t))
with ThreadPoolExecutor(max_workers=22) as workers:
 records=list(workers.map(load,tasks))
(base/'old-evidence-index.json').write_text(json.dumps(records,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
print(len(records),sum('sha256' in x for x in records),len({x['oid'] for x in records if 'sha256' in x}))
