"""Prior failures and exact machine-byte identities, no solution or source recovery."""
import sys,csv
from pathlib import Path as P
sys.path.insert(0,str(P('lab').resolve()))
from common import *
from guard import run as job
d=ROOT/'out/prior';d.mkdir(exist_ok=False)
p=PRIOR/'run/probe64.json'
assert sha(p)=={r[66:]:r[:64] for r in (PRIOR/'SHA256SUMS.txt').read_text('utf8').splitlines()}['run/probe64.json']
probes=read(p)
def side(key):
 return dict(asm=dict(mode='add rax,rcx',alias='mov dword ptr [rbx],eax\nmov eax,dword ptr [rbx+rcx*1]').get(key,probes[key]['asm']),hex=probes[key]['hex'])
scores=[]
for j,(arch,a,b) in enumerate([('x86','vadd','sse'),('x64','vadd','sse'),('x64','div','cvt'),('x64','x87','mul'),('x64','mode','shift'),('x86','mode','shift'),('x64','alias','simd'),('x64','adc','hbyte')]):
 n='P'+str(j+1);src=d/(n+'.json');path=d/n
 dump(src,dict(mode=arch,kind='fragment',contract='Z64-RX-v1',A=side(a),B=side(b)))
 r=job('prior-'+n,[sys.executable,'-B','-X','utf8','lab/make.py',src,path],95,2300)
 dump(d/(n+'.job'),r);result=read(path/'result.json')
 want='CONDITIONAL' if arch=='x64' else 'REFUSE'
 scores.append([n,arch,a,b,want,result['status'],result.get('code',''),r['wall'],r['peak_commit_MiB']])
 print(*scores[-1],flush=True)
with (ROOT/'reports/前轮回归.csv').open('w',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow('ID 模式 A B 目标 状态 拒绝码 秒 峰值MiB'.split());w.writerows(scores)
