import csv,hashlib,json,collections,statistics,sys
from pathlib import Path as P
from capstone import Cs,CS_ARCH_X86,CS_MODE_32,CS_MODE_64
get=lambda p:json.loads(P(p).read_text(encoding='utf8'))
msg=lambda v:json.dumps(v,ensure_ascii=False,separators=(',',':'))
def table(name,h,rows):
 with open(name+'.csv','w',encoding='utf-8-sig',newline='') as f:
  w=csv.writer(f);w.writerow(h.split());w.writerows(rows)
def screen(k,q,r):
 replay=P('evidence/replay')/(k+'.json');rep=get(replay) if replay.exists() else {}
 if not r['answers']:return 'U','Claripy 化简抛 TypeError',rep
 a=r['answers'][-1];blocks=list(a['issues']);notes=[]
 for x in a['sides']:
  if x['errors']:notes.append(x['errors'][0][:132])
  if x['terminal']['spinning']:notes.append('循环或递归界限')
  if x['stashes'].get('unconstrained'):notes.append('返回或跳转目标未约束')
 if r['alerts']:blocks.append('引擎警告')
 for side in 'AB':
  md=Cs(CS_ARCH_X86,CS_MODE_32 if q.get('arch')=='x86' else CS_MODE_64)
  code=(P(q['dir'])/(side+'.bin')).read_bytes()
  loc=[hex(i.address) for i in md.disasm(code,0x400000) if i.mnemonic in ('div','idiv')]
  if loc:
   p=P('evidence/single')/(k+side+'.json')
   if not p.exists():blocks.append('缺除法前置证明');continue
   probe=get(p)['observed']
   if [x['at'] for x in probe]!=loc:blocks.append('除法现场不齐')
   for x in probe:
    if x.get('zero',True):blocks.append(side+' 可能除零')
    if x.get('overflow',True):blocks.append(side+' 商可能溢出')
 if q.get('extern'):blocks.append('依赖人工调用摘要')
 if q.get('fp') and a['raw']=='pass':blocks.append('只验证了浮点输出投影，环境未纳入')
 if rep.get('flag')=='cpu-stop':blocks.append('模拟器回放异常或不支持')
 if a['raw']=='pass' and rep.get('flag')=='different':blocks.append('回放矛盾')
 if a['raw']=='incomplete':blocks.append('无完整比较')
 if a['raw']=='failure':
  if not a['model'] or rep.get('source')!='model' or rep.get('flag')!='different':blocks.append('缺独立复现的差异模型')
  else:
   width=4 if q.get('arch')=='x86' else 8
   out=a['outputs'];n=len(out)//2
   for l,u in [('A',out[:n]),('B',out[n:])]:
    if not q.get('original'):
     pos=len(q['out']);u[pos]=hex(int(u[pos],16)-(0x7ffefff8 if width==4 else 0x7fffffffffefff8))
    if u!=rep[l]:blocks.append('回放与模型输出不一致')
 if blocks:return 'U',' | '.join(dict.fromkeys(blocks+notes)),rep
 return ('E','共同输入域与观察项内成立',rep) if a['raw']=='pass' else ('N','同一模型复现输出差异',rep)
rows=[];groups=collections.defaultdict(list);ab=[];diag=[]
for p in sorted(P('records').glob('*.json')):
 k=p.stem;r=get(p);dir=P('cases')/k;q=get(dir/'task.json')
 assert hashlib.sha256(P(r['raw']).read_bytes()).hexdigest()==r['sha']
 out,note,rep=screen(k,q,r)
 g=get(dir/'gold.json');actual=g['label'];cat=g['category']
 a=r['answers'][-1] if r['answers'] else {};native=a.get('raw','error')
 subset='公开' if q.get('original') else '扩展'
 if len(r['answers'])>1:
  for i in r['answers']:
   ab.append([k,i['option'],i['raw'],i['pairs'],msg([t['terminal'] for t in i['sides']]),msg([t['gap'] for t in i['sides']]),msg(i['issues']),out,r['raw']])
 groups[subset].append((actual,native,out));groups[cat].append((actual,native,out))
 diag.append(dict(id=k,scope=q,raw=native,provisional=out,detail=note,model=a.get('model'),joint_outputs=a.get('outputs'),concrete=rep,closure=a.get('sides'),log=r['raw']))
 rows.append([k,subset,cat,g['source'],actual,g['why'],q.get('arch','amd64'),msg(q.get('domain','symbolic')),msg(q['out']),msg(q),native,a.get('pairs',''),out,note,msg(a.get('model')),msg(a.get('outputs')),msg(rep),r['wall'],r['cpu'],round(r['rss']/2**20,2),round(r['commit']/2**20,2),r['raw'],r['sha']])
assert len(rows)==468
head='编号 分组 类别 来源 参考 参考依据 架构 x取值 显式寄存器 完整任务配置 开启选项后 配对数 外层结果 范围或阻断原因 输入模型 原生输出 独立回放 墙秒 CPU秒 RSS峰MiB 提交峰MiB 原始输出 日志SHA256'
table('04-逐题全表',head,rows)
table('04-扩展题与成绩',head,[r for r in rows if r[1]=='扩展'])
table('04-未决与误放关注表',head,[r for r in rows if r[12]=='U' or r[12]!=r[4]])
table('03-异常开关对照','编号 异常选项 调用结果 配对数 两侧终止计数 正常域缺口 路径风险 外层结果 原始输出',ab)
P('08-AI差异诊断.jsonl').write_text(''.join(msg(o)+'\n' for o in diag),encoding='utf8')
stats=[]
for k,x in groups.items():
 a,b,c=map(collections.Counter,zip(*x));stats.append([k,len(x),a['E'],a['N'],a['U'],b['pass'],b['failure'],b['incomplete'],b['error'],sum(t=='N' and u=='pass' for t,u,v in x),c['E'],c['N'],c['U'],sum(t=='N' and v=='E' for t,u,v in x),sum(t=='E' and v=='N' for t,u,v in x),sum(t=='U' and v!='U' for t,u,v in x)])
table('05-分类对比','类别 总题 参考E 参考N 保留U pass failure 不完整 运行错误 直接采用会误放 范围内E 已复现N 未决U 外层误放 外层误拒 未决越界',stats)
print('scores',stats[:3],flush=True)
print('inconsistent',[r[0] for r in rows if '输出不一致' in r[13]])
print('other',[r[0] for r in rows if r[12]!='U' and r[12]!=r[4]])
print('expanded unknown',[r[0] for r in rows if r[12]=='U' and r[4]!='U' and r[1]=='扩展'])
print('public unknown',[r[0] for r in rows if r[12]=='U' and r[1]=='公开'])
