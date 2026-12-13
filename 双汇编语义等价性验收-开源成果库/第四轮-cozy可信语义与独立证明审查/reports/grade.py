"""Read both sealed outputs, check token and label commitments, score without importing the prover."""
from pathlib import Path as P
import hashlib,json,csv,collections,statistics,re
root=P('reports')
prev=P('../第三轮-cozy专项可行性研究/cases')
def sha(p):return hashlib.sha256(P(p).read_bytes()).hexdigest()
def read(p):return json.loads(P(p).read_text('utf8'))
def lines(p):return [json.loads(s) for s in P(p).read_text('utf-8-sig').splitlines() if s.strip()]
def table(name,h,data):
 with (root/(name+'.csv')).open('w',encoding='utf-8-sig',newline='') as f:
  w=csv.writer(f);w.writerow(h.split('|'));w.writerows(data)
def check(c):
 if not c:raise ValueError('integrity failure')
freeze=read('freeze.json')
check(sha('freeze.json')=='0b5804877863b37dca8ed15acbe9751b34038815d128dbd098f65204eff7b34f')
for key,h in freeze['files'].items():check(sha(key)==h)
transcripts={}
for suite,token,test in [('blind','a3d2b0ce7d6b4fc6d0e6626c4a67eb2fedfdb901a3bd4b2ba8c73828650cdb36','blind/questions.jsonl'),('regression','ee577b625252c05995a505a55edcf9f8aabc2edf622d82e5b2ae7987410589fc','data/regression.jsonl')]:
 f=P('results')/(suite+'-sealed.json')
 check(sha(f)==token)
 m=read(f);check(m['freeze']==sha('freeze.json'))
 q=lines(test);check([a['id'] for a in q]==[a[0] for a in m['entries']])
 for item,(k,h,out) in zip(q,m['entries']):
  folder=P('results')/suite/k;path=folder/'result.json'
  if not path.exists():path=folder/'timeout.json'
  check(sha(path)==h)
  r=read(path);check((r['id'],r['out'])==(k,out) and [item['A'],item['B']]==read(folder/'input.json'))
  if 'log' in r:check(sha(folder/'run.log')==r['log'])
  check(k not in transcripts);transcripts[k]=r
for letter,name in [('Q','questions'),('A','answers')]:check(sha('blind/'+name+'.jsonl')==freeze['blind'+letter])
answers=lines('blind/answers.jsonl')
check(len(answers)==64==len(set(x['id'] for x in answers)))
gates=read('data/regression-gates.json')
check(len(gates)==len(set(k for k,t in gates))==468)
check(set(k for k,g in gates if g=='admitted')|set(x['id'] for x in answers)==set(transcripts))
rows=[];legacy=[]
def add(k,suite,category,label,why,gate):
 r=transcripts.get(k,{});y=r.get('out','U')
 status={'EE':'正确放行（模型）','NN':'正确拒绝（模型）','EN':'错误拒绝','NE':'错误放行','UU':'符合未决要求','UE':'越界放行','UN':'越界拒绝','EU':'未决','NU':'未决'}[label+y]
 rows.append([k,suite,category,label,y,status,gate,r.get('stage','预筛'),r.get('reason',''),r.get('method',''),r.get('pairs',''),'/'.join(hex(i) for i in (r.get('witness') or [])),r.get('wall',''),r.get('cpu',''),round(r['rss']/2**20,3) if 'rss' in r else '',why,r.get('hash','')])
for item in answers:add(item['id'],'独立盲考','独立出题',item['label'],item['reason'],'直接输入')
for k,g in gates:
 folder=prev/k;b=read(folder/'gold.json')
 add(k,'公开400' if re.fullmatch('P[0-9]{3}',k) else '扩展68',b['category'],b['label'],b['why'],g)
 img=prev.parent/read(folder/'task.json')['dir']
 legacy.append([k,sha(folder/'gold.json'),sha(folder/'task.json'),sha(img/'A.bin'),sha(img/'B.bin')])
table('旧题指纹','编号|答案|契约|A|B',legacy)
head='编号|组别|类别|参考|输出|统计|旧题适配|阶段|失败原因|证明方式|兼容终态对|反例EAX/ECX/EDX|墙秒|主进程CPU秒|主进程RSS峰MiB|参考理由|输入SHA256'
table('盲考逐题',head,rows[:64]);table('回归逐题',head,rows[64:])
table('未决与差异',head,[r for r in rows if r[4]=='U' or r[4]!=r[3]])
pairs=[a+b for a in 'ENU' for b in 'ENU']
summary=[]
for s in ['独立盲考','公开400','扩展68','回归合计','回归进入证明']+sorted(set(t[2] for t in rows[64:])):
 group=[r for r in rows if s in r[1:3] or (s=='回归合计' and r[1]!='独立盲考') or (s=='回归进入证明' and r[6]=='admitted')]
 counts=collections.Counter(r[3]+r[4] for r in group)
 times=[r[12] for r in group if r[12]!='']
 summary.append([s,len(group),len(times),*[counts[k] for k in pairs],round(sum(times),4),round(statistics.median(times),4) if times else '',max(times,default='')])
table('评分汇总','题组|全集|实际送入口|'+'|'.join(pairs)+'|累计单题秒|中位秒|最大秒',summary)
print(*summary[:5],sep='\n')
print(collections.Counter(g for k,g in gates))
table('适配统计','原因|数量',collections.Counter(g for k,g in gates).most_common())
print([(k,g) for k,g in gates if k in ('P352','P398','O4')])