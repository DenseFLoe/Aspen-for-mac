"""Windows x64 job with a hard tree limit. Usage: python guard.py monitor.json script.py ..."""
import sys,os,ctypes as ct,time,subprocess,shutil,json
from pathlib import Path
K=ct.WinDLL("kernel32",use_last_error=True)
K.CreateJobObjectW.restype=ct.c_void_p
def must(v):
    if not v: raise ct.WinError(ct.get_last_error())
    return v
def sample():
    a=(ct.c_size_t*16)()
    must(ct.WinDLL("psapi").GetPerformanceInfo(ct.byref(a),ct.sizeof(a)))
    return a[5]*a[10],a[1]*a[10]
def main(log,args):
    assert ct.sizeof(ct.c_size_t)==8
    j=ct.c_void_p(must(K.CreateJobObjectW(None,None)))
    # JOBOBJECT_EXTENDED_LIMIT_INFORMATION x64 offsets 16,120,136
    buf=ct.create_string_buffer(144)
    ct.c_uint.from_buffer(buf,16).value=0x2200
    ct.c_uint64.from_buffer(buf,120).value=8<<30
    must(K.SetInformationJobObject(j,9,buf,144))
    free,used=sample()
    disk=shutil.disk_usage(Path(log).resolve().parent).free
    if free<=8<<30 or used>=34<<30 or disk<8<<30:raise RuntimeError((free,used,disk))
    must(K.AssignProcessToJobObject(j,ct.c_void_p(-1)))
    os.environ.update(PYTHONUTF8='1',PYTHONDONTWRITEBYTECODE='1',PYTHONHASHSEED='0',
                      OMP_NUM_THREADS='1',OPENBLAS_NUM_THREADS='1',MKL_NUM_THREADS='1')
    p=subprocess.Popen([sys.executable,'-B','-u',*args])
    t=time.time();count=0
    while True:
        f,u=sample();free=min(free,f);used=max(used,u);count+=1
        must(K.QueryInformationJobObject(j,9,buf,144,None))
        peak=ct.c_uint64.from_buffer(buf,136).value
        rc=p.poll()
        stop=free<=8<<30 or used>=34<<30
        if count%20==1 or rc is not None or stop:
            Path(log).write_text(json.dumps(dict(available_min=free,commit_max=used,disk_before=disk,
              job_peak=peak,samples=count,rc=rc,seconds=round(time.time()-t,2),stop=stop)),encoding='utf8')
        if stop: K.TerminateJobObject(j,9); raise SystemExit(9)
        if rc is not None:raise SystemExit(rc)
        time.sleep(.35)
if __name__=='__main__':main(sys.argv[1],sys.argv[2:])
