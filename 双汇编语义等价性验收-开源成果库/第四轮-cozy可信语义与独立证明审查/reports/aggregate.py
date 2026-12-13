import csv,json,statistics,collections,re
from pathlib import Path as P
def read(p):return json.loads(P(p).read_text('utf8'))
def lines(p):return [json.loads(x) for x in P(p).read_text('utf8').splitlines()]
def table(file,h,rows):
 with P('reports',file+'.csv').open('w',encoding='utf-8-sig',newline='') as f:
  w=csv.writer(f);w.writerow(h.split('|'));w.writerows(rows)
jobs=lines('resources/jobs.jsonl');labels={};rc=[];n=0
for name in ['blind','regression','blind2','reg2','demo']:
 base=P('results')/name
 for k,h,y in read(P('results',name+'-sealed.json'))['entries']:
  src=base/k
  if (src/'cli.json').exists():
   key=read(src/'cli.json')['job'];labels[key]=name+'-'+k;src=P('results',key,'pair')
  if y=='U' or name=='demo':continue
  n+=1
  dest=P('checks/replay',name,k);ok=read(dest/'ok.json')
  assert ok['hash']==h and ok['out']==y and (dest/'audit.log').read_bytes()==(src/'check.log').read_bytes()
  r=read(src/'result.json');q=read(src/'claim.json')
  assert q['witness']==r['witness'] and len(q['routes'])==2
  rc.append([name,k,y,r['method'],ok['elapsed'],len(q['routes']['A']),len(q['routes']['B']),r['pairs'],q['evidence']['proof'],q['evidence']['statement'],'Lean.trustCompiler' in (dest/'audit.log').read_text('utf8'),src.as_posix()])
print('checked',n,collections.Counter((r[0],r[2]) for r in rc),collections.Counter((r[3],r[-2]) for r in rc))
table('证据索引','试卷|编号|结论|方法|独立重放秒|A结构路径|B结构路径|兼容对|LRAT摘要|命题脚本摘要|依赖Lean.trustCompiler|原始目录',rc)
samples=dict(lines('resources/samples.jsonl'));stats=[]
for j in jobs:
 k=j['key'];m=samples[k]
 stats.append([labels.get(k,k),k,*[j[t] for t in ['start','end','wall','cpu','peak_commit_MiB','min_free_MiB','min_disk_MiB','read_B','write_B','limit_s','limit_MiB','rc','reason']],max(x[3] for x in m),max(x[4] for x in m),j['output']])
table('作业明细','阶段|键|起始|结束|墙秒|CPU秒|提交内存峰值MiB|系统可用内存最低MiB|盘可用最低MiB|读字节|写字节|时限秒|限额MiB|退出码|原因|系统CPU最大采样百分比|作业CPU最大采样核数|日志',stats)
for t in ('exam-blind','exam-regr','review-independent','blind2','reg2','review2-independent','全部'):
 a=[r for r in stats if r[0]==t or r[0].startswith(t+'-') or t=='全部']
 if a:print(t,len(a),*[round(sum(x[i] for x in a),3) for i in [4,5]],max(x[6] for x in a),min(x[7] for x in a),min(x[8] for x in a),sum(x[10] for x in a))
allrows=list(csv.DictReader(P('reports/盲考逐题.csv').open(encoding='utf-8-sig')))+list(csv.DictReader(P('reports/新版逐题.csv').open(encoding='utf-8-sig')))
questions={}
for suite in ['blind','blind2']:
 for d in lines(suite+'/questions.jsonl'):questions[d['id']]=d
counts=collections.defaultdict(collections.Counter);u=[]
for r in allrows:
 k=r['编号']
 if k not in questions:continue
 q=questions[k];lab=r.get('标签',r.get('参考'));out=r['输出']
 ins=set(t.lower().split()[0] for t in (q['A']+'\n'+q['B']).splitlines() if t.strip() and not t.strip().endswith(':'))
 for op in ins:counts[op][lab+out]+=1
 if lab!=out or out=='U':u.append([k,lab,out,r.get('失败原因',r.get('原因')),r.get('参考理由',r.get('依据'))])
table('两次盲考未决与差异','题号|标签|结果|原因|命题依据',u)
pairs=[x+y for x in 'ENU' for y in 'ENU']
table('盲考按助记符出现统计','助记符|含该指令题数|'+'|'.join(pairs),[[k,sum(c.values()),*[c[x] for x in pairs]] for k,c in sorted(counts.items())])
print('blind cases / issues',len(questions),len(u))