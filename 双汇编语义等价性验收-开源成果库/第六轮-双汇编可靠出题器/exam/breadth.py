"""Non-blind coverage characterization after freeze. No changes to setter."""
from pathlib import Path as P
import sys,csv,collections
sys.path.insert(0,str(P('lab').resolve()))
from front import *
from guard import run as job
d=ROOT/'out/characterization'
d.mkdir(exist_ok=False)
forms={m:m+' eax,ecx' for m in 'add adc sub sbb and or xor cmp test mov'.split()}
forms.update({m:m+' eax' for m in 'neg not inc dec mul imul div idiv'.split()})
forms.update({m:m+' eax,1' for m in 'rol ror shl shr sar'.split()})
forms.update({m:m+' rax' for m in ['push','pop']})
forms.update({m:m for m in 'nop ud2 ret leave'.split()})
forms.update(movzx='movzx eax,ch',movsx='movsx eax,cl',movsxd='movsxd rax,ecx',lea='lea rdx,[rbx+rcx*2-3]')
forms.update({m:m+' dword ptr [rbx]' for m in x87})
forms.update({m:m+' L1' for m in branches})
forms.update({m:m+' xmm1,xmm2' for m in packed|floats if not m.startswith('v')})
forms.update({m:m+' '+('ymm1,ymm2,ymm3' if m[-2]=='p' else 'xmm1,xmm2,xmm3') for m in floats if m.startswith('v')})
forms.update({m:m+' eax,xmm0' for m in conv})
assert set(forms)==allowed
results={};calls=[]
def submit(a,b,kind,name):
 p=d/(name+'.json');dst=d/name
 dump(p,dict(mode='x64',kind=kind,contract=CONTRACT,A={'asm':a},B={'asm':b}))
 v=job('matrix-'+name,[sys.executable,'-B','-X','utf8','lab/make.py',p,dst],95,2300)
 dump(d/(name+'.job'),v)
 if v['reason']!='exit' or v['rc'] not in [0,2]:raise RuntimeError(name)
 r=read(dst/'result.json')
 calls.append([name,r['status'],r.get('code',''),r.get('detail','')[:100],v['wall'],v['peak_commit_MiB']])
 print(name,r['status'],r.get('code',''),flush=True)
 return r['status']=='CONDITIONAL'
def check(group,name):
 def lines(v):return '\n'.join([forms[x] for x in v]+['L1:','ret'])
 mid=(len(group)+1)//2
 if submit(lines(group[:mid]),lines(group[mid:]),'routine',name):
  for x in group:results[x]=[name,'条件出题']
 elif len(group)==1:results[group[0]]=[name,'拒绝']
 else:check(group[:mid],name+'a');check(group[mid:],name+'b')
for j,g in enumerate([simple,branches,x87,packed,conv,{m for m in floats if not m.startswith('v')},{m for m in floats if m.startswith('v')}]):
 check(sorted(g),'group'+str(j))
for n in [39,40,41]:
 submit('inc eax\n'*n,'dec ecx\n'*n,'fragment','length'+str(n))
for i,(a,b) in enumerate([
 ('L1:\ndec eax\nje L2\ncall L1\nL2:\nret','L1:\ndec eax\njne L1\nret'),
 ('push rbp\nmov rbp,rsp\nmov rax,qword ptr [rbp+8]\nleave\nret','mov rax,qword ptr [rsp]\nret'),
 ('mov eax,dword ptr [rsi]\nmov byte ptr [rdi],ah\nmov ecx,dword ptr [rsi]\nret','movzx eax,ah\nret'),
 ('fld qword ptr [rax]\nfdiv qword ptr [rdi]\nfstp qword ptr [rax]\nret','fld dword ptr [rax]\nfstp dword ptr [rax]\nret'),
 ('add ax,1\nadc r8b,r9b\nsbb ah,dh\nret','shl eax,31\nror dx,1\nret'),
 ('L1:\ncall L1\nret','ud2'),
 ('L1:\nadd ecx,1\njne L1\ndiv ecx\nret','L1:\njmp L1')]):
 submit(a,b,'routine','stress'+str(i))
with (ROOT/'reports/边界实测.csv').open('w',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow('作业 状态 拒绝码 说明 总秒 峰值MiB'.split());w.writerows(calls)
with (ROOT/'reports/blind/编码覆盖.csv').open(encoding='utf-8-sig') as f:
 blind=collections.Counter(row['助记符'] for row in csv.DictReader(f))
with (ROOT/'reports/助记符范围.csv').open('w',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow('助记符 代表形式 补测组 补测入口状态 盲卷编码种数'.split())
 for m in sorted(forms):w.writerow([m,forms[m],*results[m],blind[m]])
print('unique',len(results),collections.Counter(x[1] for x in results.values()))
