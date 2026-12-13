"""Post-exam accounting only. Reads fixed evidence, never invokes a solver."""
from prepare import *
import collections,statistics,io
def read(p):return json.loads(P(p).read_text(encoding='utf8'))
def get(name):return {p.stem:read(p) for p in sorted(P(name).glob('*.json'))}
g=get('evidence/goldHW');rs=get('records');rp=get('evidence/replayHW')
d={r['id']:r for r in read('evidence/items.json')}
assert len(d)==400 and d.keys()==rs.keys()==g.keys()
def table(name,head,arr):
 f=io.StringIO(newline='');w=csv.writer(f);w.writerow(head);w.writerows(arr)
 put(name+'.csv',f.getvalue().encode('utf-8-sig'))
def msg(o):return json.dumps(o,ensure_ascii=False,separators=(',',':')) if o is not None else ''
proof={}
for x in P('evidence/positive.txt').read_text(encoding='utf8').splitlines():
 ids,why=x.split('|')
 for i in ids.split():
  assert i not in proof
  proof[i]=why
manual={'014':'RAX=0，A 为 1000 算移 8 得 3，B 写 ESI=0xfffffff0。','134':'RAX=0，A 为 0，B 写 RSI=255。','290':'AX=1，A 交换后为 256，B 保持 AX 为 1。','291':'AX=1，A 为 256，B 的 AL 加 popcnt(1) 得 2，另写 SPL。','292':'AX=1，A 为 256，B 的 AL 加 popcnt(1) 得 2，另写 SPL。','331':'R9=0，A 为 0，B 低字节递增得 1。','332':'R9=0，A 为 0，B 写常量 −128。','363':'EAX=0，A 为 0，B 为 popcnt(5)=2，NEG DX 不写 EDI。','352':'AL=0，IDIV ECX 除零，另一侧 RAX=1。','398':'RDX=0，IDIV ESI 除零，另一侧 RDX=0。'}
hand={'014':'A=0x3710，B=0xfffffff0（MOV ESI）','134':'A=0xf00，B=0xff（MOV RSI）','290':'A=0x1fe0，B=0xe01f（AX 保持）','331':'A=0x4d790810810e1310，B=0x37d071e978f1ef22（INC R9B）','332':'A=0xffffffffffffc000，B=0xffffffffffffff80（MOV R9）','363':'A=0xfffd，B=0x2（POPCNT 5，NEG DX 无关）'}
cols=['正确放行','正确拒绝','错误放行','错误拒绝','无法判定','不支持','超时','崩溃','其他异常']
scores=[];certs=[];adapt=[];types=collections.defaultdict(list)
allrows=audit(qfile).splitlines()
for k,v in d.items():
 q=g[k];r=rs[k];native=r['result'];tag=native['native'];raw=P(r['raw']).read_bytes();txt=raw.decode('utf8',errors='replace')
 assert digest(raw)==r['rawSHA256'] and digest(allrows[int(k)-1])==v['line_sha256']
 assert r['wall']<60 and r['freeMiB']>=8192
 assert not re.search(r'^(WARNING|ERROR|CRITICAL)',txt,re.M)
 assert json.loads(next(x[10:] for x in txt.splitlines() if x.startswith('EXAM_JSON ')))==native
 same=q['A']['body']==q['B']['body']
 if v['label']:
  assert not q['witness']
  gold='相同机器码' if same else '人工位向量推导'
  why='在共同初态与相同指令语义下逐条执行同一序列，输出相同。' if same else proof[k]
 else:
  gold='模拟器具体反例' if q['witness'] else ('异常差异' if k in ('352','398') else '人工具体反例')
  why=msg(q['witness']) or manual[k]
 truth='等价' if v['label'] else '不等价'
 certs.append([k,v['problem_id'],truth,v['def_in'],v['live_out'],gold,why,msg(q['exceptions']),'/'.join(q['A']['ins']),'/'.join(q['B']['ins']),'evidence/goldHW/'+k+'.json'])
 norm=False
 for a,src in zip('AB',v['sources']):
  wd=P('inputs')/k;h=wd/(a+'.norm.json');orig=read(wd/(a+'.build.json'));final=read(h) if h.exists() else orig;norm|=h.exists()
  assert digest((wd/(a+'.s')).read_bytes())==src['adapted']
  assert digest((wd/(a+'.bin')).read_bytes())==q[a]['sha']==final['sha'] and final['sha'] in txt
  adapt.append([k,a,v['problem_id'],src['path'],v['line_sha256'],src['original'],src['adapted'],src['count'],orig['ok'],msg(final.get('changes')),msg(final.get('decoded')),final['sha'],f'inputs/{k}/{a}.bin'])
 ev='';detail='';evidence=''
 if tag=='verify_pass':
  if v['label']:
   assert native['constraints']==0
   category=cols[0];detail='1 对正常终态，无附加路径约束，指定输出不等不可满足'
  else:
   assert k in ('352','398')
   category=cols[2];detail='联合路径排除除零输入，若零失败即放行会漏报异常差异'
 elif tag=='verify_failure':
  if k not in rp:
   assert 'no model exported' in txt
   category=cols[4];detail='工具报告差异，模型导出失败。未用核标见证代替工具证据'
  else:
   evidence='evidence/replayHW/'+k+'.json'
   ev=msg(rp[k]['witness']) or hand[k]
   detail='模型具体回放一致' if rp[k]['witness'] else 'Unicorn 不识别 POPCNT，按模型人工复算'
   if k=='340':detail='导出空赋值，零补全后复现差异'
   category=cols[1] if not v['label'] else cols[3]
 elif 'SimIRSBNoDecodeError' in txt:category=cols[5];detail='当前后端无法解码 16 位目标 LEA'
 elif 'ClaripyTypeError' in txt:category=cols[8];detail='Claripy 条件两支位宽不等，B 无正常终态，涉及 SPL'
 else:raise ValueError(k)
 seq=q['A']['ins']+q['B']['ins'];t=['整数直线片段','通用寄存器']
 if any(i.startswith(('adc ','sbb ','set','cmc','stc')) for i in seq):t.append('显式标志使用或操作')
 if any(i.startswith(('idiv ','div ')) for i in seq):t.append('除法与异常')
 if any('spl' in i for i in seq):t.append('写 SPL')
 if any(i.startswith(('lea ax','lea cx')) for i in seq):t.append('16 位目标 LEA')
 if any(i.startswith('popcnt ') for i in seq):t.append('POPCNT')
 if same:t.append('相同机器码')
 if norm:t.append('立即数规范化')
 if not same and v['label']:t.append('异码正例')
 for title in t:types[title].append((truth,category))
 scores.append([k,v['problem_id'],truth,gold,category,tag,detail,v['def_in'],v['live_out'],'、'.join(t),native.get('constraints',''),msg(native.get('model')),ev,r['wall'],r['cpu'],round(r['rssMax']/1048576,3),round(r['commitMax']/1048576,3),r['freeMiB'],r['job'],r['raw'],r['rawSHA256'],evidence])
head='题号 问题ID 核标 核标依据 严格成绩 原生调用 说明 输入 观察项 分类 终态约束数 原生模型 反例复核 墙秒 CPU秒 RSS采样峰MiB 提交采样峰MiB 启动可用MiB 批次 输出 SHA256 回放文件'.split()
table('01-逐题成绩',head,scores)
table('02-标准答案核查','题号 问题ID 标准答案 输入 输出 依据 逐题推导或反例 核标模拟异常首例 A解码 B解码 记录'.split(),certs)
table('03-适配记录','题号 侧 问题ID 上游路径 行SHA256 源码SHA256 适配文本SHA256 指令数含返回 首次成功 改写 反汇编核对 最终机器码SHA256 文件'.split(),adapt)
table('04-风险与未决清单',head,[r for r in scores if r[4] not in cols[:2]])
table('05-错误放行',head,[r for r in scores if r[4]==cols[2]])
blocked={'sail-x86':'opam env 缺失，Sail 与 Isla 不在指定位置','STOKE':'MinGW 预编译检查缺 Boost，尚无 Linux 运行环境','Semantic Program Alignment':'MinGW 预编译检查缺 Boost，尚无 Linux 运行环境','CBAT':'BAP、opam、OCaml、dune 缺失'}
table('06-其他四项待考','工具 题号 问题ID 状态 原因'.split(),[[name,k,v['problem_id'],'未开考',why] for name,why in blocked.items() for k,v in d.items()])
def counts(rows):return [sum(x==c for _,x in rows) for c in cols]
tot=counts(types['整数直线片段']);assert sum(tot)==400
table('07-综合对比',['工具','在册','实考','未开考',*cols,'备注'],[['cozy',400,400,0,*tot,'严格契约，含异常差异。仅指定输出。']]+[[k,400,0,400,*['—']*len(cols),v] for k,v in blocked.items()])
table('08-专项分型',['cozy 项目','题数','正','负',*cols],[[k,len(v),sum(a=='等价' for a,b in v),sum(a=='不等价' for a,b in v),*counts(v)] for k,v in types.items()]+[[x,0,0,0,*['—']*len(cols)] for x in ['条件分支和复杂控制流','循环','数据内存与别名','栈帧与栈数据','SIMD','浮点','外部调用','跨编译器与优化','Windows x86 ABI','Windows x64 ABI']])
print('scores',tot,'types',[(k,len(v)) for k,v in types.items()]);print(collections.Counter(r[3] for r in scores))
