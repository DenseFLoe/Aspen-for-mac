from native import *
import zipfile,csv,capstone
wheel=next(P('archive').glob('*.whl'))
with zipfile.ZipFile(wheel) as z:
 for i in z.filelist:
  if i.is_dir() or not i.filename.startswith('iced_x86/'):continue
  p=P('work/iced')/i.filename
  assert p.resolve().is_relative_to(P('work/iced').resolve())
  p.parent.mkdir(exist_ok=True,parents=True);p.write_bytes(z.read(i))
sys.path.insert(0,str(P('work/iced').resolve()))
import iced_x86 as ice
print(ice,capstone.__version__,wheel)
mn={v:k.lower() for k,v in vars(ice.Mnemonic).items() if k.isupper()}
fmt=ice.Formatter(ice.FormatterSyntax.INTEL)
cases={f.stem:json.loads(f.read_bytes()) for f in sorted(P('run/cpu').glob('*.json'))}
lines=''.join(f"{k} {v['bits']} {v['src']['hex']}\n" for k,v in cases.items())
ans=[]
for b in [32,64]:
 raw=sp.check_output([f'run/zydis{b}.exe'],input=lines.encode(),timeout=5)
 P(f'run/zydis{b}.txt').write_bytes(raw)
 ans.append(raw)
assert ans[0]==ans[1]
out=[]
for k,x in cases.items():
 b=x['bits'];raw=bytes.fromhex(x['src']['hex'])
 cs=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_64 if b==64 else capstone.CS_MODE_32)
 c=list(cs.disasm(raw,0));z=[l.split('|') for l in ans[0].decode().splitlines() if l.startswith(k+'|')]
 i=list(ice.Decoder(b,raw))
 def norm(n):return n.replace(' ','').lower()
 ok=([(j.address,j.size,j.mnemonic) for j in c]==[(int(j[1]),int(j[3]),j[2]) for j in z]==[(j.ip,j.len,mn[j.mnemonic]) for j in i] and len(i)==x['src']['count'] and sum(j.len for j in i)==len(raw))
 ci='; '.join(j.mnemonic+' '+j.op_str for j in c);ii='; '.join(fmt.format(j) for j in i)
 mask=lambda f:sum(1<<bit for nm,bit in zip('CF PF AF ZF SF OF'.split(),[0,2,4,6,7,11]) if f&getattr(ice.RflagsBits,nm))
 zd=[int(j[10])&0x8d5 for j in z];ids=[mask(j.rflags_undefined) for j in i]
 out.append([k,x['src']['hex'],len(i),ok,ci,ii,norm(ci)==norm(ii),'; '.join(j[2]+' '+','.join(j[11:]) for j in z),str(zd),str(ids),zd==ids])
 if not ok or zd!=ids:print(k,ci,ii,zd,ids,ok)
with P('reports/解码.csv').open('w',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow('样本 字节 指令数 三路边界及助记符 Capstone iced 两路去空格文本相同 Zydis Z未定义掩码 I未定义掩码 静态掩码一致'.split());w.writerows(out)
print(len(out),sum(x[3] for x in out),sum(x[-1] for x in out))
