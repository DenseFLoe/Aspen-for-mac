"""Feed single-instruction GNU disassembly to unmodified upstream asm_front.translate. Never executes sample binaries."""
from pathlib import Path as P
import hashlib,subprocess as sp,sys,zipfile,json,csv,os
from guard import host
d=P('runs/front');d.mkdir(parents=True,exist_ok=True)
z=zipfile.ZipFile('../第四轮-cozy可信语义与独立证明审查/archive/sources/x86lean.zip')
for n in ['asm_front.py','portable.py']:
 (d/n).write_bytes(z.read(z.filelist[0].filename+'scripts/'+n))
sys.path.insert(0,str(d.resolve()))
import asm_front as front
tool=P('../../tool/编译工具链/MinGW/x64/m64/bin/objdump.exe').resolve()
print('objdump',sp.check_output([tool,'--version']).decode('utf8','replace').splitlines()[0],hashlib.sha256(tool.read_bytes()).hexdigest())
rows=[]
for raw in sorted(P('runs/observed/vex').glob('64_*.json')):
 x=json.loads(raw.read_bytes());k=x['id']
 bb=bytes.fromhex(x['hex']);p=P('samples',k+'.bin')
 p.write_bytes(bb)
 cmd=[tool,'-D','-b','binary','-m','i386:x86-64','--adjust-vma=0x400000',p]
 lines=sp.check_output(cmd,timeout=6).decode('ascii','replace')
 (d/(k+'.txt')).write_text(lines,encoding='utf8')
 try:
  listing=front.parse_listing(lines)
  ins=[i for _,instr in listing for i in instr]
  assert len(ins)==1,(k,listing)
  a,n,t=ins[0]
  assert a==0x400000 and n==len(bb),(a,n)
  ast=front.translate(a,n,t)
  rows.append([k,x['hex'],t,'ok',ast])
 except Exception as e:rows.append([k,x['hex'],ins[0][2] if len(ins)==1 else '',type(e).__name__,str(e)])
 print(k,rows[-1][3],str(rows[-1][-1])[:100],flush=True)
with (d/'frontend.csv').open('w',encoding='utf-8-sig',newline='') as f:
 cs=csv.writer(f);cs.writerow(['编号','机器字节','GNU AT&T','状态','上游生成的Lean项或原始拒绝原因']);cs.writerows(rows)
code='''import Core
open X86
set_option maxHeartbeats 3000000
set_option maxRecDepth 4096
def showStep (n : String) (i : Instr) (s : Cpu) : IO Unit := do
  let o := step i s
  IO.println s!"{n} rax={o.regs.rax.toNat} rdx={o.regs.rdx.toNat} cf={o.flags.cf} zf={o.flags.zf} rip={o.rip.toNat} ms={repr o.ms}"
'''
for k,h,t,result,term in rows:
 if result!='ok':continue
 code+='def form'+k+' : Instr := '+term+'\n'
 code+='#eval showStep "'+k+'" form'+k+' (initial 0xffffffffffffffff 1 true)\n'
 if k=='64_idiv':
  code+='#eval showStep "div-zero" form64_idiv (initial 12 0)\n#eval showStep "div-overflow" form64_idiv { (initial 0x80000000 0xffffffff) with regs := { rax:=0x80000000,rdx:=0xffffffff,rcx:=0xffffffff }}\n'
 ref={'64_add':'add32','64_word':'add16','64_inc':'inc32','64_cmp':'cmp32','64_idiv':'divide'}.get(k)
 if ref:code+='theorem bind'+k+' : form'+k+' = '+ref+' := by rfl\n#print axioms bind'+k+'\n'
dest=P('runs/model/Frontend.lean');dest.write_text(code,encoding='utf8')
env=dict(os.environ,LEAN_PATH='.',LEAN_NUM_THREADS='1',TEMP=str(P('work').resolve()),TMP=str(P('work').resolve()))
res=sp.run([P('archive/lean/bin/lean.exe').resolve(),'-j1','-o','Frontend.olean','Frontend.lean'],cwd=dest.parent,capture_output=True,timeout=100,env=env)
(d/'Lean.log').write_bytes(res.stdout+res.stderr)
print('compiled',res.returncode,'terms',sum(r[3]=='ok' for r in rows));sys.exit(res.returncode)
