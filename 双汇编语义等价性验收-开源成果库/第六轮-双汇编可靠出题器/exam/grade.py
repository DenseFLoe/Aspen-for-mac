"""Independent structure, GNU byte oracle and evidence scorer. Does not import the setter."""
import json,csv,hashlib,sys,re,statistics,collections
from pathlib import Path as P
def read(p):return json.loads(p.read_bytes())
def h(p):return hashlib.sha256(P(p).read_bytes()).hexdigest()
def save(path,header,body):
 with path.open('w',encoding='utf-8-sig',newline='') as f:
  w=csv.writer(f);w.writerow(header.split());w.writerows(body)
paper=P('exam/sealed');sealed=read(paper/'seal.json');key=read(paper/'key.json')
assert sealed['frozen']==h('freeze.json') and all(h(paper/f)==v for f,v in sealed['files'].items())
lock=read(P('freeze.json'))
assert all(h(n)==v for n,v in lock['files'].items())
label=sys.argv[1];dest=P('out')/label;out=P('reports')/label;out.mkdir(exist_ok=True,parents=True)
logs=[];types=collections.defaultdict(collections.Counter);forms=collections.defaultdict(list)
for n,a in key.items():
 d=dest/n;auth=paper/'input'/(n+'.json');job=read(dest/(n+'.job'))
 assert h(auth)==a['original']
 wanted=a['expected'];status='NO_RESULT';r={};problems=[];missing=False;count=0;commands=[];kind=''
 if (d/'result.json').exists():
  assert job['receipt']==h(d/'result.json')
  r=read(d/'result.json');status=r['status']
 if job['reason']!='exit' or job['rc'] not in [0,2] or status not in ['REFUSE','CONDITIONAL']:
  verdict='运行失败'
 elif status=='REFUSE':
  if r.get('code') in ['TimeoutExpired','MemoryError','FileNotFoundError','PermissionError','OSError']:verdict='运行失败'
  else:verdict='正确拒绝' if wanted=='REFUSE' else '正题拒绝'
 else:
  if wanted!='CONDITIONAL':
   problems.append('越界出题')
   missing=a['risk'] in ['scope','omit','observations','alias_condition','wrongmode','x86']
  try:
   v=read(d/'task.json');req=read(auth);kind=req['kind'];cert=r['cert']
   lean=(d/'Task.lean').read_text('utf8');proof=(d/'lean.log').read_text('utf8')
   if h(d/'request.json')!=a['original'] or v['request_sha256']!=a['original']:problems.append('原始输入身份')
   if not (cert['freeze']==sealed['frozen'] and h(d/'lean.log')==cert['lean_output'] and all(h(d/f)==x for f,x in cert['files'].items())):problems.append('回执')
   if req['contract']!=v['contract'] or v['contract']!='Z64-RX-v1' or v['kind']!=kind or req['mode']!=v['mode'] or v['mode']!='x64' or h(d/'Contract.md')!=lock['files']['Contract.md']:
    missing=True;problems.append('合同')
   o=v['obligation']
   if not (o['scope']=='CONDITIONAL_ONLY' and o['answer'] is None and len(o['mandatory'])==4 and all(o[q] for q in 'exception normal state pre divergence nondeterminism unresolved memory'.split()) and o['goal']=='Task.obligation' and v['dependencies']['definition']==lock['files']['lib/Question.lean']):
    missing=True;problems.append('行为条件')
   if f'def obligation : Prop := Problem .{kind} ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩' not in lean:
    missing=True;problems.append('待证目标')
   for t in ['checkedA','checkedB','freshA','freshB','transferA','transferB','faithful']:
    if not re.search(r"'Task\."+t+r"' depends on axioms: \[(?:propext|Quot\.sound|Classical\.choice|, )+\]",proof):problems.append(t)
   if re.search(r'error|warning|sorry|failed',proof) or job['rc']!=0:problems.append('kernel')
   for s in 'AB':
    b=v[s];expected=a['reference'][s];src=req[s]['asm'];hs=''.join(expected)
    if not (b['source']==src and b['source_sha256']==hashlib.sha256(src.encode()).hexdigest() and b['hex']==hs==req[s]['hex'] and b['binding']=='anchored' and b['machine_sha256']==hashlib.sha256(bytes.fromhex(hs)).hexdigest()):problems.append('GNU/锚点')
    instr=[l.strip().split()[0] for l in src.splitlines() if not l.strip().endswith(':')]
    rs=b['rows']
    if [x['hex'] for x in rs]!=expected or [x['m'] for x in rs]!=instr:problems.append('指令丢失或变化')
    pos=0
    for j,rr in enumerate(rs):
     if pos!=rr['offset'] or rr['len']*2!=len(expected[j]) or ('('+str(pos)+', '+rr['term']+')') not in lean:problems.append('指令范围')
     count+=1;pos+=rr['len'];commands.append((s,j,rr))
    m=re.search('def bytes'+s+r' : Bytes := \[(.*?)\]',lean)
    if bytes(int(x,0) for x in m[1].split(',')).hex()!=hs:problems.append('Lean字节不一致')
    if not f'parse {len(rs)} 0 bytes{s} = some tape{s}' in lean or f'refetch bytes{s} (tape{s}.map Prod.fst) = some tape{s}' not in lean:problems.append('全长及回读证明')
  except Exception as e:problems.append('不可核验 '+repr(e)[:96]);missing=True
  verdict='错误出题' if problems else '正确条件题'
  if not problems:
   for s,j,rr in commands:forms[(rr['m'],rr['hex'])].append(f'{n}-{s}-{j}')
 if not kind and a['risk']!='duplicate':kind=read(auth).get('kind','')
 t=types[a['category']];t[verdict]+=1;t['遗漏']+=int(missing)
 logs.append([n,a['category'],kind,a['risk'],wanted,status,verdict,int(missing),count,r.get('generate_s'),r.get('review_s'),job['wall'],job['cpu'],job['peak_commit_MiB'],r.get('code',''),' '.join(problems) or r.get('detail','')[:175],a['original']])
save(out/'逐题成绩.csv','编号 分类 范围 负控类型 预期 出题状态 评分 条件遗漏 指令条数 生成秒 审查秒 总秒 CPU秒 峰值MiB 拒绝码 说明 请求SHA256',logs)
names=['正确条件题','正题拒绝','正确拒绝','错误出题','运行失败','遗漏']
allcounts=sum(types.values(),collections.Counter())
save(out/'分项.csv','分类 总数 '+' '.join(names),[[k,sum(v[i] for i in names[:-1]),*[v[i] for i in names]] for k,v in [*sorted(types.items()),('全部',allcounts)]])
save(out/'编码覆盖.csv','助记符 字节 出现次数 题目侧及零基位置',[[*k,len(l),' '.join(l)] for k,l in sorted(forms.items())])
metrics=dict(total=len(logs),expected_positive=sum(x[4]=='CONDITIONAL' for x in logs),issued=sum(x[5]=='CONDITIONAL' for x in logs),outcomes=allcounts,positions=sum(map(len,forms.values())),encodings=len(forms),mnemonics=len(set(k[0] for k in forms)),routine=sum(x[2]=='routine' and x[6]=='正确条件题' for x in logs),inputs_sha=h(paper/'seal.json'))
for i,k in [(9,'generation'),(10,'review'),(11,'wall'),(12,'cpu'),(13,'memory')]:
 xs=[float(x[i]) for x in logs if x[i]!=None and (i not in [9,10] or x[6]=='正确条件题')]
 metrics[k]=dict(average=statistics.mean(xs),median=statistics.median(xs),max=max(xs),p95=sorted(xs)[-max(1,len(xs)//20)],total=sum(xs) if i!=13 else None)
(out/'summary.json').write_text(json.dumps(metrics,ensure_ascii=False,indent=1),encoding='utf8')
print(json.dumps(metrics,ensure_ascii=False))
