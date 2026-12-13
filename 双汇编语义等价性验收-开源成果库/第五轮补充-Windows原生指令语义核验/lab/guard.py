"""Local, serial process accounting for the independent exam. No proof logic."""
import os,sys,subprocess as sp,ctypes as c,time,json,shutil,datetime,msvcrt
from pathlib import Path as P
from ctypes import wintypes as w
K=c.WinDLL('kernel32',use_last_error=True)
L=c.c_longlong;D=w.DWORD;S=c.c_size_t;H=w.HANDLE;U=c.c_ulonglong
class Limit(c.Structure):
 _fields_=[('per',L),('job',L),('flags',D),('min',S),('max',S),('active',D),('mask',S),('pri',D),('sched',D),('io',U*6),('procMB',S),('jobMB',S),('peak',S),('jobpeak',S)]
class Acct(c.Structure):
 _fields_=[('user',L),('kernel',L),('uu',L),('kk',L),('pf',D),('total',D),('active',D),('term',D),('io',U*6)]
class Mem(c.Structure):
 _fields_=[('len',D),('load',D),('phys',U),('free',U),('rest',U*5)]
def fn(n,r,args):
 f=getattr(K,n);f.restype=r;f.argtypes=args;return f
create=fn('CreateJobObjectW',H,[H,w.LPCWSTR])
info=fn('SetInformationJobObject',w.BOOL,[H,D,H,D])
assign=fn('AssignProcessToJobObject',w.BOOL,[H,H])
query=fn('QueryInformationJobObject',w.BOOL,[H,D,H,D,H])
kill=fn('TerminateJobObject',w.BOOL,[H,D])
close=fn('CloseHandle',w.BOOL,[H])
ram=fn('GlobalMemoryStatusEx',w.BOOL,[H])
def ok(v):
 if not v:raise c.WinError(c.get_last_error())
def host():
 a=Mem();a.len=c.sizeof(a);ok(ram(c.byref(a)))
 t=[U() for _ in range(3)];ok(K.GetSystemTimes(*[c.byref(i) for i in t]))
 return a.free>>20,shutil.disk_usage('.').free>>20,[x.value for x in t]
def stamp():return datetime.datetime.now().astimezone().isoformat(timespec='milliseconds')
def log(p,d):
 with P(p).open('a',encoding='utf-8') as f:f.write(json.dumps(d,ensure_ascii=False)+'\n')
def run(key,args,sec=60,mb=2048,meta=None):
 lock=open('resources/prep.lock' if key.startswith('prep-') else 'resources/exam.lock','a+b');lock.seek(0);msvcrt.locking(lock.fileno(),msvcrt.LK_NBLCK,1)
 assert 64<=mb<=12288
 while True:
  avail,space,last=host()
  if space<6144:raise RuntimeError('below disk reserve')
  if avail>=8192:break
  log('resources/paused.jsonl',[stamp(),key,avail,space]);time.sleep(10)
 j=create(None,None);ok(j);li=Limit()
 li.flags=0x2000|0x200|0x10|0x8|0x20;li.jobMB=mb<<20;li.mask=0xc0;li.active=12;li.pri=0x4000
 ok(info(j,9,c.byref(li),c.sizeof(li)))
 env=os.environ.copy();env.update(TMP=str(P('work').resolve()),TEMP=str(P('work').resolve()),TMPDIR=str(P('work').resolve()))
 for n in ('OMP_NUM_THREADS','OPENBLAS_NUM_THREADS','MKL_NUM_THREADS','NUMEXPR_NUM_THREADS','RAYON_NUM_THREADS','CARGO_BUILD_JOBS','OPAMJOBS','MAX_JOBS','Z3_NUM_THREADS'):env[n]='1'
 env.update(MAKEFLAGS='-j2',PYTHONUTF8='1',PYTHONDONTWRITEBYTECODE='1',PIP_DISABLE_PIP_VERSION_CHECK='1',PIP_NO_INPUT='1',PYTHONNOUSERSITE='1')
 start=stamp();t0=time.monotonic();t1=t0;lastcpu=0
 raw=P('raw')/(key+'.txt');raw.parent.mkdir(exist_ok=True,parents=True)
 if raw.exists():raise FileExistsError(raw)
 counts=Acct();reason='exit';rs=[];peak=0
 with raw.open('xb') as out:
  cmd=[sys.executable,'-B','-c','import sys,subprocess;assert sys.stdin.buffer.read(1)==b"G";sys.exit(subprocess.call(sys.argv[1:],stdin=subprocess.DEVNULL))',*map(str,args)]
  p=sp.Popen(cmd,stdin=sp.PIPE,stdout=out,stderr=sp.STDOUT,env=env)
  try:
   ok(assign(j,int(p._handle)));p.stdin.write(b'G');p.stdin.close()
   while True:
    try:p.wait(timeout=.4)
    except sp.TimeoutExpired:pass
    now=time.monotonic();ok(query(j,8,c.byref(counts),c.sizeof(counts),None));ok(query(j,9,c.byref(li),c.sizeof(li),None))
    a,s,h=host();cpu=(counts.user+counts.kernel)/1e7
    delta=[i-b for i,b in zip(h,last)];hostcpu=100*(1-delta[0]/max(1,delta[1]+delta[2]))
    cores=(cpu-lastcpu)/max(.001,now-t1)
    rs.append([round(now-t0,3),a,s,round(hostcpu,1),round(cores,2),round(li.jobpeak/1048576,3),counts.io[3],counts.io[4]])
    last=h;t1=now;lastcpu=cpu
    if p.poll() is not None:break
    if now-t0>=sec:reason='timeout'
    elif a<8192 or s<6144:reason='resource_stop'
    elif li.jobpeak>=mb*1048576*.98:reason='memory_stop'
    if reason!='exit':kill(j,124);p.wait();break
  finally:close(j)
 result=dict(key=key,cmd=list(map(str,args)),start=start,end=stamp(),wall=round(time.monotonic()-t0,4),cpu=round(cpu,4),peak_commit_MiB=round(li.jobpeak/1048576,3),read_B=counts.io[3],write_B=counts.io[4],min_free_MiB=min(x[1] for x in rs),min_disk_MiB=min(x[2] for x in rs),limit_s=sec,limit_MiB=mb,rc=p.returncode,reason=reason,output=raw.as_posix(),meta=meta)
 log('resources/samples.jsonl',[key,rs]);log('resources/jobs.jsonl',result)
 lock.close();return result
if __name__=='__main__':
 r=run(sys.argv[1],sys.argv[4:],int(sys.argv[2]),int(sys.argv[3]));print(r);sys.exit(int(r['rc']!=0))
