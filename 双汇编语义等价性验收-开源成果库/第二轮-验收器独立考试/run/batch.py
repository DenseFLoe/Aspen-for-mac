"""One cozy client in a Job Object. Fresh projects, analyses and input symbols for each row."""
import sys,os,time,json,gc,traceback,threading,datetime,hashlib
from pathlib import Path as P
from guard import host,stamp,log
import psutil
ts=time.monotonic()
from cozy_case import one
print('warmup',time.monotonic()-ts,flush=True)
process=psutil.Process()
for x in sys.argv[2:]:
 idx=f'{int(x):03}';d=P('inputs')/idx;path=P('records')/(idx+'.json')
 if path.exists():continue
 if not all((d/(a+'.bin')).is_file() for a in 'AB'):continue
 gc.collect()
 free,space,_=host()
 if free<8192 or space<6144:print('RESOURCE_STOP',idx,flush=True);sys.exit(125)
 key=sys.argv[1];raw=P('raw')/key/(idx+'.txt');raw.parent.mkdir(parents=True,exist_ok=True)
 t=time.monotonic();record={'id':idx,'job':key,'start':stamp(),'raw':raw.as_posix(),'limit_s':60,'jobMiB':2048}
 cpu=time.process_time();mem=process.memory_info();record.update(rss0=mem.rss,vm0=mem.vms)
 samples=[];stop=threading.Event()
 def poll():
  while not stop.wait(.05):
   elapsed=time.monotonic()-t;m=process.memory_info()
   samples.append([round(elapsed,4),m.rss,m.vms])
   if elapsed>=60:
    log('resources/timeout.jsonl',record);os._exit(124)
 with raw.open('xb') as fd:
  sys.stdout.flush();sys.stderr.flush()
  old=[os.dup(1),os.dup(2)]
  for i in [1,2]:os.dup2(fd.fileno(),i)
  thread=threading.Thread(target=poll,daemon=True);thread.start()
  try:one(idx)
  except Exception:traceback.print_exc()
  finally:
   stop.set();thread.join();sys.stdout.flush();sys.stderr.flush()
   for i,h in enumerate(old,1):os.dup2(h,i);os.close(h)
 now=time.monotonic();mem=process.memory_info();samples.append([round(now-t,4),mem.rss,mem.vms])
 text=raw.read_text(encoding='utf8',errors='replace')
 result=next((json.loads(l[10:]) for l in text.splitlines() if l.startswith('EXAM_JSON ')),{'native':'exception'})
 record.update(wall=round(now-t,5),cpu=round(time.process_time()-cpu,5),rssMax=max([record['rss0']]+[v[1] for v in samples]),commitMax=max([record['vm0']]+[v[2] for v in samples]),freeMiB=free,diskMiB=space,end=stamp(),result=result,rawSHA256=hashlib.sha256(raw.read_bytes()).hexdigest())
 log('resources/rows.jsonl',[idx,key,samples])
 with path.open('x',encoding='utf8') as f:json.dump(record,f,indent=1)
 print(idx,result['native'],record['wall'],flush=True)
 if result['native']=='exception':sys.exit(1)
