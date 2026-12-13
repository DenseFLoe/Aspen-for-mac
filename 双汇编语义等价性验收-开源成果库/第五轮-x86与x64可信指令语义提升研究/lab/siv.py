"""Read and re-run selected archived, auto-generated PLDI 2020 final obligations verbatim. No re-lift."""
from pathlib import Path as P
import os,sys,subprocess as sp,zipfile,hashlib,json,time,ast,runpy
from guard import host
if sys.argv[1]=='child':
 p=P(sys.argv[2]).resolve();sys.argv=[str(p),p.parent.name]
 import z3
 z3.set_param('parallel.enable',False);z3.set_param('smt.threads',1)
 checks=[]
 def trace(frame,event,arg):
  if event=='return' and frame.f_code.co_name=='solve' and frame.f_code.co_filename==str(p):
   f=frame.f_locals;checks.append([f.get('msg'),str(f.get('res')), 'UNDEF' in f['xvar'].sexpr()])
 sys.setprofile(trace)
 try:runpy.run_path(str(p),run_name='__main__')
 finally:sys.setprofile(None)
 print('RETURN',json.dumps(checks))
 sys.exit(0)
z=zipfile.ZipFile('../01-项目/validating-binary-decompilation.zip')
allkeys=[n for n in z.namelist() if n.endswith('/Output/test-z3.py')]
print('all test-z3',len(allkeys))
allowed='len m.evaluate print s.add s.check s.model s.pop s.push s.set solve xvar.sexpr z3.And z3.BitVec z3.BitVecVal z3.Bool z3.Concat z3.Extract z3.If z3.LShR z3.Not z3.Or z3.Solver z3.ULT z3.Xor z3.ULE z3.UGT z3.UGE z3.SignExt z3.ZeroExt z3.RotateLeft z3.RotateRight z3.UDiv z3.URem z3.SRem z3.Implies'.split()
def examine(code):
 for t in ast.walk(ast.parse(code)):
  if type(t)==ast.Import:assert all(a.name in ['sys','z3'] for a in t.names)
  if type(t)==ast.Call and ast.unparse(t.func) not in allowed:raise ValueError(ast.unparse(t.func))
  if type(t)==ast.Attribute:assert not t.attr.startswith('_')
  assert not isinstance(t,(ast.ImportFrom,ast.With,ast.ClassDef,ast.Lambda,ast.While,ast.For))
selected='addl_r32_r32 adcl_r32_r32 subl_r32_r32 cmpl_r32_r32 negl_r32 incl_r32 xorl_r32_r32 andl_r32_r32 testl_r32_r32 movl_r32_r32 paddd_xmm_xmm shll_r32_one shrl_r32_one addq_r64_r64'.split()
for path in allkeys:
 n=path.split('/')[-3]
 variant=path.split('/')[-4]
 if not (variant=='register-variants' and n in selected or variant=='register-variants-samereg' and n in ['addl_r32_r32','subl_r32_r32']):continue
 if host()[0]<8192:sys.exit(125)
 key=n+('_same' if variant.endswith('samereg') else '')
 wd=P('runs/siv')/key;wd.mkdir(parents=True,exist_ok=True)
 target=wd/'test-z3.py'
 if (wd/'summary.json').exists():continue
 base=path[:-len('Output/test-z3.py')]
 for tail in ('Output/test-z3.py','Output/test-xspec.out','Output/test-lspec.out','test-xspec.k','test-lspec.k','test.ll','seed/'+n+'.s'):
  if base+tail in z.namelist():(wd/P(tail).name).write_bytes(z.read(base+tail))
 code=target.read_bytes()
 try:examine(code)
 except Exception as e:print('not run',key,repr(e));continue
 r=dict(key=key,member=path,hash=hashlib.sha256(code).hexdigest(),solveCalls=code.count(b'\nsolve('))
 t=time.monotonic()
 try:
  x=sp.run([sys.executable,'-B','-u',__file__,'child',str(target)],stdout=sp.PIPE,stderr=sp.STDOUT,timeout=60)
  (wd/'raw.txt').write_bytes(x.stdout)
  lines=x.stdout.decode('utf8','replace').splitlines()
  checks=[json.loads(s[7:]) for s in lines if s.startswith('RETURN ')]
  r.update(rc=x.returncode,checks=checks[0] if checks else [],banner=next((l for l in lines if 'Test-' in l),'')) 
 except sp.TimeoutExpired:r.update(rc='timeout',checks=[])
 r.update(wall=round(time.monotonic()-t,4))
 (wd/'summary.json').write_text(json.dumps(r,indent=1),encoding='utf8')
 print(key,r['rc'],len(r['checks']),r['solveCalls'],[a for a in r['checks'] if a[1]!='unsat'],flush=True)
