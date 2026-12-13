from prepare import *
def adapt(idx):
 d=P('inputs')/idx;results={}
 for name in ['A','B']:
  q=d/(name+'.s');obj=q.with_suffix('.obj');raw=q.with_suffix('.bin');out=d/(name+'.build.json')
  if out.exists():results[name]=json.loads(out.read_text(encoding='utf8'));continue
  t=time.monotonic();lines=[]
  for cmd in [[asm,'--64','--fatal-warnings','-o',obj,q],[copy,'-j','.text','-O','binary',obj,raw]]:
   a=sp.run(cmd,capture_output=True,timeout=12)
   lines.append(dict(cmd=list(map(str,cmd)),rc=a.returncode,stdout=a.stdout.decode(errors='replace'),stderr=a.stderr.decode(errors='replace')))
   if a.returncode:break
  results[name]=dict(ms=round(1000*(time.monotonic()-t),3),log=lines,ok=a.returncode==0,sha=digest(raw.read_bytes()) if not a.returncode else None)
  js(out,results[name])
 print(idx,*[x['ok'] for x in results.values()],flush=True)
if __name__=='__main__':
 for j in sys.argv[1:] or range(1,401):adapt('%03d'%int(j))
