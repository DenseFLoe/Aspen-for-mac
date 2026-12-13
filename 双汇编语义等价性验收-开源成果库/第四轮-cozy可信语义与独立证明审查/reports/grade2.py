"""Score only after the independent CLI transcript has been closed."""
from pathlib import Path as P
import csv,json,sys,hashlib,collections,statistics
def sha(p):return hashlib.sha256(P(p).read_bytes()).hexdigest()
def read(p):return json.loads(P(p).read_text('utf8'))
def check(v):
 if not v:raise ValueError("binding or job record")
def lines(p):return list(map(json.loads,P(p).read_text('utf-8-sig').splitlines()))
def csvfile(f,h,rows):
 with P('reports',f+'.csv').open('w',encoding='utf-8-sig',newline='') as w:
  wr=csv.writer(w);wr.writerow(h.split('|'));wr.writerows(rows)
check(sha('freeze2.json')=='e421fc909815adef244d58e4dc0f603aab5b9f0a415946e7703dce93000511d3')
for f in ['freeze2.json','freeze.json']:
 for k,h in read(f)['files'].items():check(sha(k)==h)
jobs={i['key']:i for i in lines('resources/jobs.jsonl')}
data={}
for suite in ['blind2','reg2','demo']:
 base=P('results',suite);fp=P(str(base)+'-sealed.json');s=read(fp)
 check(sha(fp)=={'blind2':'463b7222f7f7822161245a47f0a60d2b6f843797e972deefc83a3e978b3b8f72','reg2':'bf7b30d4802c6877ebcff8d34fe8681f99f7494d961a6bba4650da642ff1c4ce','demo':'d5b9938f053b014fba6855b4014f265194db5c57ba64b1365e0ca650f05d0223'}[suite])
 check(sha('freeze2.json')==s['freeze'])
 print(suite,sha(fp),s['time'])
 affected={}
 for k,h,y in s['entries']:
  d=base/k;f=d/'cli.json';e=read(f)
  check(sha(f)==h and e['out']==y and e['id']==k)
  j=jobs[e['job']];check(j['rc']==0 and j['reason']=='exit')
  wd=P('results',e['job'],'pair');r=read(wd/'result.json')
  check(sha(wd/'result.json')==e['hash'] and r['out']==y and sha(wd/'run.log')==r['log'])
  check(r['verdict']==(d/'stdout.txt').read_text('utf8').strip() and not (d/'stderr.txt').read_bytes())
  check(k not in affected)
  affected[k]=[e,r,j,read(wd/'input.json')]
 data[suite]=affected
commit=read('results/blind2/commit.json')
check(commit['freeze']==sha('freeze2.json'))
check(sha('blind2/questions.jsonl')==commit['inputs']=='2aa4d2a964671679be848ef73b069fe06ad1c26251d8d74a432760ccc867c5b6')
check(sha('blind2/answers.jsonl')==commit['answers']=='0337bc404f2cde0b16889e21a94374fe0286d3ea0e15dc6cc24bc2efa660650a')
a={i['id']:i for i in lines('blind2/answers.jsonl')}
check(len(a)==len(data['blind2'])==24)
rows=[];summary=[]
for suite,seq in [('blind2',lines('blind2/questions.jsonl')),('reg2',lines('data/regression.jsonl'))]:
 methods=collections.Counter();scores=collections.Counter();times=[];peaks=[]
 for item in seq:
  k=item['id'];e,r,j,pair=data[suite][k]
  check(pair==[item['A'],item['B']])
  ans=a[k] if suite=='blind2' else read(P('../第三轮-cozy专项可行性研究/cases',k,'gold.json'))
  code=ans['label']+e['out'];scores[code]+=1;methods[r.get('method','scope')]+=1
  times.append(e['wall']);peaks.append(j['peak_commit_MiB'])
  rows.append([suite,k,*code,'一致' if code[0]==code[1] else '复查',ans.get('reason',ans.get('why')),r['stage'],r.get('reason',''),r.get('method',''),'/'.join(hex(i) for i in (r.get('witness') or [])),r.get('pairs',''),r['wall'],e['wall'],j['cpu'],j['peak_commit_MiB'],j['min_free_MiB'],e['job'],e['hash']])
  if code[0]!=code[1]:print('REVIEW',rows[-1][:9])
 print(suite,scores,methods,round(sum(times),3),statistics.median(times),max(times),max(peaks))
 summary.append([suite,len(times),*[scores[x+y] for x in 'ENU' for y in 'ENU'],round(sum(times),3),statistics.median(times),max(times),max(peaks)])
csvfile('新版逐题','试卷|编号|标签|输出|符合参考|依据|阶段|原因|证明方式|反例EAX/ECX/EDX|兼容对|内部秒|CLI秒|作业CPU秒|作业峰MiB|可用内存低点MiB|作业目录名|结果SHA256',rows)
csvfile('新版评分','组|数量|EE|EN|EU|NE|NN|NU|UE|UN|UU|累计CLI秒|中位秒|最大秒|作业峰MiB',summary)