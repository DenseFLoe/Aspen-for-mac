import hashlib,sys,os,json,platform,subprocess as sp,zipfile,re,csv,shutil,time
from pathlib import Path as P
def digest(b):return hashlib.sha256(b).hexdigest()
def put(p,b):
 p=P(p);p.parent.mkdir(parents=True,exist_ok=True)
 if isinstance(b,str):b=b.encode('utf8')
 if p.exists():assert p.read_bytes()==b,p
 else:p.write_bytes(b)
def js(p,o):put(p,json.dumps(o,ensure_ascii=False,indent=1))
root=P('..')
qfile=root/'02-题库/HF-EquiBench/preprocess/STOKE/pairs_v2.jsonl'
checks={r[0]:r[3] for r in list(csv.reader((root/'05-核查记录/网络原件清单.csv').open(encoding='utf-8-sig')))[1:]}
def audit(p):
 key=p.relative_to(root).as_posix();raw=p.read_bytes()
 assert digest(raw)==checks[key],p
 return raw
asm=P('../../tool/编译工具链/MinGW/x64/m64/bin/as.exe').resolve()
copy=asm.with_name('objcopy.exe')
if __name__=='__main__':
 info=dict(host=platform.platform(),python=sys.version,exe=sys.executable,tools={},inputs={},src={},gate={'timeout_sec':60,'memory_mib':2048})
 for name in ['python','opam','dune','isla-execute-function','sail','z3','docker','wsl','bap','ocaml','g++','make','as','qemu-system-x86_64','podman','sage','cargo',str(asm),str(copy)]:
  x=shutil.which(name)
  info['tools'][name]=x
  if not x:continue
  if name in [str(asm),str(copy)]:
   print(x,digest(P(x).read_bytes()),sp.check_output([x,'--version']).decode(errors='replace')[:185])
  if name=='wsl':
   t=sp.run([x,'-l','-q'],capture_output=True,timeout=10)
   print('wsl -l -q',t.returncode,t.stdout.decode('utf-16-le',errors='replace')[:330],t.stderr.decode('utf-16-le',errors='replace')[:120])
 for s in ['cozy','stoke','pldi19-equivalence-checker','cbat_tools','sail-x86']:
  p=root/'01-项目'/(s+'.zip');h=digest(audit(p))
  with zipfile.ZipFile(p) as z:
   info['src'][s]=dict(sha256=h,git=z.comment.decode(),files=len(z.namelist()))
   for item in z.infolist():
    if item.is_dir():continue
    fn=item.filename.split('/',1)[1]
    if s=='cozy' and (fn.startswith('cozy/') or fn in ('pyproject.toml','LICENSE','LICENSE_USG','README.md','examples/cmp_simple_cond.py') or fn.startswith('test_programs/simple_branch/')):
     put('env/cozy/'+fn,z.read(item))
    if s=='sail-x86' and (fn.startswith('verify/') and fn.endswith(('.py','.toml','.sh'))) :put('env/sail-x86/'+fn,z.read(item))
   print(s,[x.split('/',1)[1] for x in z.namelist() if x.lower().endswith(('.exe','.dll'))][:4])
 b=audit(qfile);info['inputs']={'file':qfile.as_posix(),'sha256':digest(b),'rows':len(b.splitlines())}
 js('evidence/environment.json',info);print(info)
 assert len(b.splitlines())==400
 dataset=[]
 for j,line in enumerate(b.splitlines(),1):
  row=json.loads(line);idx=f'{j:03}'
  assert re.fullmatch(r'\{ %\w+ \}',row['problem_live_out'])
  rec={'id':idx,'line_sha256':digest(line),'problem_id':row['problem_id'],'label':row['truth_label'],'def_in':row['problem_def_in'],'live_out':row['problem_live_out'],'sources':[]}
  for i,a in enumerate(('A','B'),1):
   src=row[f'program_{i}_code'];body=[]
   for l in src.splitlines():
    code=l.split('#')[0].strip()
    if not code:continue
    if code.startswith('.'):
     assert code.split()[0] in ('.text','.globl','.type','.f:','.size'),code
     continue
    assert re.fullmatch(r'[a-z0-9]+(?:[\t ]+[\w\s%,()$.\-+]+)?',code),code
    body.append(code)
   assert body[-1]=='retq' and body.count('retq')==1
   result='.text\n'+'\n'.join(body)+'\n';put('inputs/'+idx+'/'+a+'.s',result)
   rec['sources'].append(dict(original=digest(src.encode()),adapted=digest(result.encode()),path=row[f'program_{i}_path'],count=len(body)))
  js('inputs/'+idx+'/contract.json',{'id':idx,'in':row['problem_def_in'],'out':row['problem_live_out']})
  dataset.append(rec)
 js('evidence/items.json',dataset)
 print('prepared',len(dataset))
