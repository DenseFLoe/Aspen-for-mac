from spec import *
from proof import produce,verify
import sys,time,threading,gc,traceback
sys.path.insert(0,str(ROOT/'lab'))
from guard import host,log,stamp
import psutil
RESULTS={'E':'已证明语义等价','N':'已证明语义不等价','U':'无法可靠判定'}
def prepare(pair):
 ops=list(map(parse,pair))
 routes={s:paths(q) for s,q in zip('AB',ops)}
 return ops,routes
def one(pair,wd,rec):
 ops,routes=prepare(pair)
 rec['stage']='assemble'
 images={s:assemble(q,wd,s) for s,q in zip('AB',ops)}
 rec['stage']='cozy'
 import candidate
 kind,w,info=candidate.compare(wd,images,routes)
 rec['candidate']=kind;rec['pairs']=info['pairs']
 write(wd/'session.json',info)
 rec['stage']='certificate'
 proof=produce(wd,ops,kind,w)
 claim=dict(input=sha(dumps(pair).encode()),contract=sha((ROOT/'src/scope.json').read_bytes()),image=images,routes=routes,claim=kind,witness=w,evidence=proof)
 write(wd/'claim.json',claim);rec['stage']='review'
 v=verify(wd,pair,read(wd/'claim.json'))
 rec['method']=proof['tactic'];rec['witness']=w
 return v
def run(key,items):
 proc=psutil.Process();base=ROOT/'results'/key
 base.mkdir(parents=True,exist_ok=True)
 for n,q in enumerate(items):
  k=q['id'];need(re.fullmatch('[A-Za-z0-9_-]{1,24}',k),'id')
  wd=base/k;wd.mkdir(exist_ok=True)
  path=wd/'result.json';pair=[q['A'],q['B']];h=sha(dumps(pair).encode())
  if path.exists():
   need(read(path)['hash']==h,'changed source');continue
  if (wd/'timeout.json').exists():continue
  write(wd/'input.json',pair);gc.collect()
  free,disk,_=host()
  if free<8192 or disk<6144:sys.exit(125)
  start=time.monotonic();cpu=time.process_time();stop=threading.Event();samples=[]
  r=dict(id=k,hash=h,start=stamp(),freeMiB=free,stage='scope',out='U',verdict=RESULTS['U'])
  def poll():
   while not stop.wait(.05):
    elapsed=time.monotonic()-start;m=proc.memory_info()
    samples.append([round(elapsed,3),m.rss,m.vms])
    if elapsed>=60:
     write(wd/'timeout.json',dict(id=k,hash=h,stage='timeout',out='U',verdict=RESULTS['U'],elapsed=elapsed));os._exit(124)
  raw=wd/'run.log';verdict='U'
  with raw.open('wb') as fd:
   sys.stdout.flush();sys.stderr.flush();save=[os.dup(i) for i in [1,2]]
   for i in [1,2]:os.dup2(fd.fileno(),i)
   t=threading.Thread(target=poll,daemon=True);t.start()
   try:verdict=one(pair,wd,r)
   except Exception as exc:
    r['reason']=type(exc).__name__+' '+str(exc)[:200];traceback.print_exc()
   finally:
    stop.set();t.join();sys.stdout.flush();sys.stderr.flush()
    for i,j in enumerate(save,1):os.dup2(j,i);os.close(j)
  dt=time.monotonic()-start;mem=proc.memory_info();samples.append([round(dt,3),mem.rss,mem.vms])
  if dt>=60 or re.search(rb'^(ERROR|CRITICAL|WARNING)\s*\|',raw.read_bytes(),re.M):
   verdict='U';r['reason']='timeout or engine warning'
  r.update(out=verdict,verdict=RESULTS[verdict],wall=round(dt,4),cpu=round(time.process_time()-cpu,4),rss=max(i[1] for i in samples),commit=max(i[2] for i in samples),log=sha(raw.read_bytes()))
  write(wd/'samples.json',samples);write(wd/'result.json',r)
  print(k,verdict,r['stage'],r.get('reason','')[:90],r['wall'],flush=True)
if __name__=='__main__':
 key=sys.argv[1];need(re.fullmatch('[A-Za-z0-9_-]{1,32}',key),'key')
 items=[json.loads(s) for s in P(sys.argv[2]).read_text(encoding='utf-8-sig').splitlines() if s.strip()]
 need(len(set(x['id'].lower() for x in items))==len(items),'duplicate')
 run(key,items)
