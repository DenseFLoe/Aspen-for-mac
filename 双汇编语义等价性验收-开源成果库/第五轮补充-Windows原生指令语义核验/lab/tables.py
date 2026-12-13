from pathlib import Path as P
import csv,collections,json,hashlib,zipfile
old=P('../第五轮-x86与x64可信指令语义提升研究')
def out(n,head,rows):
 with P('reports',n+'.csv').open('w',encoding='utf-8-sig',newline='') as f:
  w=csv.writer(f);w.writerow(head.split() if isinstance(head,str) else head)
  for r in rows:
   assert len(r)==len(head.split() if isinstance(head,str) else head),(n,r)
   w.writerow(r)
def read(p):return json.loads(P(p).read_bytes())
def load(n):return list(csv.reader(P('reports',n+'.csv').open(encoding='utf-8-sig')))[1:]
def sha(p):return hashlib.sha256(P(p).read_bytes()).hexdigest()
dec={r[0]:r for r in load('解码')}
model=read('run/lean/model-input.json')
z=collections.defaultdict(list)
for row in P('raw/zellic-fold.txt').read_text('utf8').splitlines():
 i=row.split('|')
 if len(i)>=4 and i[0] in model:z[i[0]].append(i)
ind=collections.defaultdict(list)
for f in sorted(P('run/independent').glob('*.jsonl')):
 for s in f.read_text('utf8').splitlines():
  r=json.loads(s);ind[f.stem,r['key']].append(r)
tag={'div':'有符号除法','simd':'整数SIMD','mode':'模式差异','sse':'SSE算术','mul':'SSE算术','cvt':'浮点转整数','vadd':'AVX','x87':'x87','lea':'有效地址','load':'访存与别名','store':'访存与别名','alias':'访存与别名'}
for k in ['word','low','hbyte','movzx']:tag[k]='子寄存器'
for k in ['shift','sar','shr','rot','btest']:tag[k]='位测试与移位'
projection={'64_add':'RAX','64_word':'RAX','64_inc':'CF','64_cmp':'RAX和CF','64_mode':'RAX'}
stats=collections.defaultdict(collections.Counter);coverage=[];details=[];delta=[]
for f in sorted(P('run/cpu').glob('*.json')):
 k=f.stem;b,n=k.split('_');category=tag.get(n,'整数逻辑与标志')
 x=read(f);v=read(P('run/aligned',f.name));prev=read(P('run/vex',f.name));src=x['src'];cnt=collections.Counter()
 assert v['src']==prev['src']==src and sha('run/probe'+b+'.exe')==x['pe_sha256']
 assert dec[k][3]=='True' and dec[k][1]==src['hex']
 for j,(a,s,prior) in enumerate(zip(x['rows'],v['rows'],prev['rows'],strict=True)):
  assert s['idx']==j and a['rc']==s['rc']
  if s['status']=='engine-exception':
   code='NoDecode' if 'NoDecode' in s['error'] else '除零异常' if 'ZeroDivision' in s['error'] else '错误'
  else:code={'agree':'投影相符','different':'值差异','fault-vs-normal':'异常漏报'}[s['status']]
  if s['status']!=prior['status']:delta.append([k,j,prior['status'],s['status']])
  cnt[code]+=1
  details.append([k,j,category,src['hex'],*[hex(q) for q in a['seed']],a['rc'],s.get('mask'),code,'/'.join(s.get('diff',[])),s.get('error',s.get('value','')),json.dumps(a['observed']),json.dumps(s.get('vex')),s['elapsed']])
 stats[b,category].update(cnt);stats['合计','全部'].update(cnt);stats['合计',b].update(cnt)
 data=[]
 for tool in ['vex','miasm','triton','pcode']:
  r=ind[tool,k]
  assert ''.join(q['hex'] for q in r)==src['hex'] and len(r)==src['count']
  data.append('/'.join(q['status'] for q in r))
 if b=='64':
  block=z[n];ok=sum(int(l[3]) for l in block)==len(bytes.fromhex(src['hex'])) and len(block)==src['count'] and all(l[2]=='ok' for l in block)
  assert ok
  zt='/'.join(l[4].replace('ZellicX86.Decode.','').replace('Mn.','') for l in block)
 else:zt='模式外'
 note='需补模型或排除异常' if n=='div' else '需FP状态与异常契约' if n in ['x87','mul','cvt','sse','vadd'] else '只证投影' if k in projection else '缺全状态证明'
 coverage.append([k,category,src['hex'],src['count'],dec[k][4],dec[k][3],dec[k][-1],v['ir_exit'],*data,zt,('前端接受' if 'terms' in model[n] else model[n]['refused']) if b=='64' else '模式外',projection.get(k,'无'),len(x['rows']),*[cnt[h] for h in ['投影相符','值差异','异常漏报','除零异常','NoDecode']],note,'禁止放行'])
cols=['投影相符','值差异','异常漏报','除零异常','NoDecode']
out('指令覆盖','编号 组别 字节 条数 Capstone 三路解码边界助记符 静态未定义标志一致 VEX9块 VEX10逐条 Miasm逐条 Triton零种子 Pcode逐条 Zellic解码 x86lean译项 Lean模型投影 输入数 '+' '.join(cols)+' 主要缺口 正式结论限制',coverage)
out('逐项重放','编号 下标 类别 字节 A C D CF 内存 MXCSR CPU退出码 标志比较掩码 具体执行分类 差异字段 错误或异常返回 CPU原始值 VEX选取字段 VEX秒',details)
out('分类统计','模式 类别 数量 '+' '.join(cols),[[*k,sum(v.values()),*[v[c] for c in cols]] for k,v in sorted(stats.items())])
out('适配纠正','编号 下标 初轮 校正后',delta)
print('cases',len(details),len(coverage),'diff after correction',len(delta))
def bucket(r):
 n,j=r[0],int(r[1])
 if n=='div':return '除法终态'
 if n=='cvt' and 12<=j<28:return '转整数超域或非有限'
 if (n in ('sse','vadd') and 12<=j<24) or (n=='mul' and 16<=j<24):return 'NaN编码'
 return '其余低32位'
groups=collections.defaultdict(collections.Counter)
for r in load('符号对照'):groups[bucket(r)][r[-2]]+=1
print(groups)
metadata=[];inventory=[]
for f in sorted(P('archive/meta').glob('*.json')):
 a=read(f)
 if 'sha256' not in a:continue
 m=a.get('metadata') or {};name=a['name'];p=P('archive')/name
 assert sha(p)==a['sha256']
 metadata.append([name,a['url'],m.get('commit',m.get('version','')),m.get('rev',''),a['bytes'],a['sha256']])
 if p.suffix in ['.zip','.whl']:
  with zipfile.ZipFile(p) as file:
   for j in file.filelist:
    if j.is_dir():continue
    rel=j.filename.split('/',1)[-1]
    if not any(k in rel.lower() for k in ['license','test','proof','readme','lakefile','makefile','doc/','limitation','changes','example','third-party','notice','toolchain']):continue
    inventory.append([name,rel,j.file_size,hex(j.CRC)])
out('新增资料','文件 取得位置 提交或版本 标签 字节 SHA256',metadata)
out('源码导航','文件 包内成员 长度 压缩包CRC32',inventory)
