"""Post-freeze challenges. These copies are invalid artifacts without result.json."""
import sys,csv,shutil,struct
from pathlib import Path as P
sys.path.insert(0,str(P('lab').resolve()))
from review import audit,locks
from front import *
base=ROOT/'checks/negative';base.mkdir(exist_ok=False)
sample=ROOT/'out/user-1797130252928387900'
rows=[]
def record(layer,code,name,status,reason,secs):
 rows.append((code,layer,name,status,reason,round(secs,4)))
 with (ROOT/'reports/负对照.csv').open('w',encoding='utf-8-sig',newline='') as f:
  w=csv.writer(f);w.writerow('编号 检查 变异 是否阻断 依据 秒'.split());w.writerows(rows)
def mutate(name,action):
 code='N%02d'%(len(rows)+1)
 d=base/code
 shutil.copytree(sample,d,ignore=shutil.ignore_patterns('result.json','lean.log'))
 p=d/'task.json';o=read(p);action(o,d);dump(p,o)
 t=time.monotonic();denied=False;why='passed'
 try:audit(d)
 except Reject as e:denied=True;why=str(e)
 record('合同与结构',code,name,denied,why,time.monotonic()-t)
def damage(d,f,x,y):
 p=d/f;bb=p.read_bytes();assert x in bb;p.write_bytes(bb.replace(x,y,1))
def flip(d):
 p=d/'A.obj';bb=bytearray(p.read_bytes());pos=bb.index(bytes.fromhex('39c87402ffc0c3'));bb[pos]^=1;p.write_bytes(bb)
locks()
for k in ['pre','exception','normal','state','memory','divergence','nondeterminism','mandatory','unresolved','scope']:
 mutate('遗漏 '+k,lambda q,d:q['obligation'].pop(k))
mutate('偷填答案',lambda q,d:q['obligation'].update(answer=True))
mutate('错误模式',lambda q,d:q.update(mode='x86'))
mutate('移除语句',lambda q,d:q['B']['rows'].pop(1))
mutate('偏移',lambda q,d:q['A']['rows'][1].update(offset=1))
mutate('跳转位移',lambda q,d:q['A']['rows'][1].update(delta=0))
mutate('错误寄存器',lambda q,d:q['A']['rows'][0]['args'][0].update(i=2))
mutate('伪造指令项',lambda q,d:q['A']['rows'][0].update(term='nop'))
mutate('伪造来源',lambda q,d:q['A'].update(binding='llvm-only'))
mutate('字节尾',lambda q,d:q['A'].update(hex=q['A']['hex']+'00'))
mutate('改变对象代码',lambda q,d:flip(d))
mutate('改变合同',lambda q,d:damage(d,'Contract.md',b'RIP',b'XXX'))
mutate('篡改请求',lambda q,d:damage(d,'request.json',b'39c8',b'39c9'))
mutate('代换命题',lambda q,d:damage(d,'Task.lean',b'Problem .routine',b'False --'))
mutate('同义标识下删掉异常',lambda q,d:q['obligation'].update(exception='ignored'))
for ref,x,y,name in [
 ('','0x39,','0x31,','操作码'),('','.reg ⟨32,1,false⟩','.reg ⟨32,3,false⟩','寄存器'),
 ('','.rel 2]', '.rel 3]', '分支目标'),('','0xc0, 0xc3]','0xc0, 0xc3, 0x90]','尾随字节'),
 ('','0x02, 0xff, 0xc0, 0xc3]','0x02, 0xff, 0xc0]','截断'),
 ('','Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩','True','直接替换待证目标'),
 ('T007','.div .sd','.add .sd','标量浮点'),('T015','⟨.div,','⟨.idiv,','除法符号'),
 ('T018','1,7,false,false,32','1,5,false,false,32','内存位移'),
 ('T044','.vreg 5 256','.vreg 5 128','向量宽度'),('T035','.arith .sub false','.arith .add false','x87 运算')]:
 code='K%02d'%(len(rows)+1);d=base/code;d.mkdir()
 source=((ROOT/'out/blind'/ref if ref else sample)/'Task.lean').read_text('utf8')
 assert x in source
 (d/'Task.lean').write_text(source.replace(x,y,1),encoding='utf8')
 t=time.monotonic();denied=False;why='accepted'
 try:run([LEAN,'-j1','Task.lean'],d,d/'negative.log',60)
 except RuntimeError:
  msg=(d/'negative.log').read_text('utf8');why=' '.join(msg.splitlines()[:2])[:200]
  denied=('type mismatch' in msg.lower() or 'rfl' in msg.lower() or 'definitional' in msg.lower()) and 'unknown identifier' not in msg.lower()
 record('直接 Lean',code,name,denied,why,time.monotonic()-t)
print('blocked',sum(x[3] for x in rows),'of',len(rows))
if not all(x[3] for x in rows):raise RuntimeError([x for x in rows if not x[3]])
