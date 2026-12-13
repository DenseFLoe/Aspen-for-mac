"""Reconcile recorded results and frozen dependencies. Does not execute Lean code."""
from common import *
import csv,collections,platform
from receipt import validate
def table(path):
 with P(path).open(encoding='utf-8-sig') as f:return list(csv.DictReader(f))
def save(path,header,rows):
 with (ROOT/'reports'/path).open('w',newline='',encoding='utf-8-sig') as f:
  w=csv.writer(f);w.writerow(header.split());w.writerows(rows)
locked=read('freeze.json');paper=P('exam/sealed')
seal=read(paper/'seal.json')
assert not sys.flags.optimize and sha('freeze.json')=='949658cc1cd8711f1934a6ad54250553ce3a7b94557f26538fbecd7a49ab9bde'
assert sha(paper/'seal.json')=='6b597e8b01dec159dd8ab6c5d26eb48d1e774aedd6c11de1ace56f5e944aa64e'
for where,data in [(P('.'),locked),(paper,seal)]:
 for f,h in data['files'].items():assert sha(where/f)==h
entries=[]
for d,names in [(PRIOR,['archive/iced.zip','run/probe64.exe','run/probe64.s','run/probe64.json','lab/fixed.c','run/zydis64.exe','archive/x86-formal-verification-research.zip','archive/iced_x86-1.22.0-cp311-abi3-win_amd64.whl','archive/zydis.zip','archive/zycore-c.zip']),(OLD,['archive/lean/bin/lean.exe','runs/model/AxiomGate.lean','runs/model/LICENSE','runs/model/X86.olean'])]:
 ref={t[66:]:t[:64] for t in (d/'SHA256SUMS.txt').read_text('utf-8-sig').splitlines()}
 for n in names:
  h=sha(d/n);assert ref.get(n,h)==h
  entries.append([d.name,n,h,'已回读旧清单' if n in ref else '当前读取'])
for p in [P(sys.executable),ZIG,*[(ROOT.parent.parent/'tool/编译工具链/MinGW/x64/m64/bin')/(n+'.exe') for n in ['as','objcopy','nm']]]:
 entries.append(['本机',str(p),sha(p),'当前读取'])
save('外部依赖.csv','位置 文件 SHA256 证据',entries)
assert seal['upstream']==sha(PRIOR/'archive/iced.zip')
replay='replay-20261213-105620'
scores=table('reports/blind/逐题成绩.csv');repeated=table('reports/'+replay+'/逐题成绩.csv')
assert len(scores)==len(repeated)==86
compare=[]
for x,y in zip(scores,repeated,strict=True):
 n=x['编号'];a=P('out/blind')/n;b=P('out')/replay/n
 assert all(x[k]==y[k] for k in ['编号','评分','出题状态','条件遗漏','负控类型','拒绝码','请求SHA256','指令条数'])
 hs=[]
 if x['出题状态']=='CONDITIONAL':
  for obj in (a,b):assert validate(obj,paper/'input'/(n+'.json'))
  for fname in ('task.json','Task.lean','lean.log'):
   hs.append(sha(a/fname));assert hs[-1]==sha(b/fname)
 compare.append([n,x['评分'],y['评分'],*hs])
save('独立复跑.csv','ID 首卷 复跑题评 task.json Task.lean lean.log',[r+['']*(6-len(r)) for r in compare])
jobs=[json.loads(l) for l in P('resources/jobs.jsonl').read_text('utf8').splitlines()]
groups=collections.defaultdict(list)
for r in jobs:
 k=r['key'];g=next((s for s in ['blind-',replay+'-','matrix-','prior-'] if k.startswith(s)),'other')
 groups[g].append(r)
rows=[]
for k,js in [*groups.items(),('all',jobs)]:
 rows.append([k,len(js),round(sum(r['wall'] for r in js),4),round(sum(r['cpu'] for r in js),4),max(r['peak_commit_MiB'] for r in js),min(r['min_free_MiB'] for r in js),min(r['min_disk_MiB'] for r in js),sum(r['write_B'] for r in js),sum(r['reason']!='exit' for r in js)])
save('资源统计.csv','组 作业数 墙钟秒 CPU秒 作业最高提交MiB 系统最低空闲MiB 最低余盘MiB 写入字节 非常规停止',rows)
for n in ['checks/native-final/comparison.csv','checks/edge2/scores.csv','reports/负对照.csv']:
 t=table(n);assert all(list(x.values())[-1 if '负对照' not in n else 3]=='True' for x in t)
assert len(table('reports/负对照.csv'))==35
for name in ['checks/laws/v2.log','checks/replay/axioms.log','checks/source-build/source.log']:
 txt=P(name).read_text('utf8');assert txt and not re.search('sorry|error|warning',txt)
assert 'CLEAN' in P('checks/replay/axioms.log').read_text('utf8')
assert sha('checks/native-final/model.log')==sha('checks/replay/model.log')
print(platform.platform(),len(locked['files']),len(seal['files']),len(compare),len(table('reports/助记符范围.csv')))
print(rows)
