"""One bounded local Windows batch. Resource log is external to its results."""
import ctypes as C, ctypes.wintypes as W, json, os, shutil, sys, subprocess, time
from pathlib import Path
G=1024**3
K=C.WinDLL("kernel32",use_last_error=True)
P=C.WinDLL("psapi",use_last_error=True)
S=C.c_size_t
class Info(C.Structure):
    _fields_=[("cb",W.DWORD)]+[(n,S) for n in "commit limit peak total available cache kernel paged nonpaged page".split()]+[(n,W.DWORD) for n in ("handles","process","threads")]
class Job(C.Structure):
    _fields_=[("user",C.c_longlong),("time",C.c_longlong),("flags",W.DWORD),("min",S),("max",S),("active",W.DWORD),("affinity",S),("priority",W.DWORD),("class_",W.DWORD),("io",C.c_ulonglong*6),("proc",S),("cap",S),("single",S),("peak",S)]
def ok(v):
    if not v: raise C.WinError(C.get_last_error())
K.CreateJobObjectW.restype=W.HANDLE
K.GetCurrentProcess.restype=W.HANDLE
def run(log,script,*args):
    log=Path(log).absolute()
    if not log.parent.stat().st_file_attributes&0x800: raise ValueError("NTFS compression required")
    job=W.HANDLE(K.CreateJobObjectW(None,None))
    ok(job)
    cfg=Job(flags=0x2000|0x200,cap=7*G)
    ok(K.SetInformationJobObject(job,9,C.byref(cfg),C.sizeof(cfg)))
    ok(K.AssignProcessToJobObject(job,W.HANDLE(K.GetCurrentProcess())))
    mem=Info()
    def sample():
        ok(P.GetPerformanceInfo(C.byref(mem),C.sizeof(mem)))
        ok(K.QueryInformationJobObject(job,9,C.byref(cfg),C.sizeof(cfg),None))
        return mem.available*mem.page, mem.commit*mem.page,shutil.disk_usage(log.parent).free,cfg.peak
    command=[sys.executable,"-B","-X","utf8","-u",script,*args]
    with log.open("x",encoding="utf8") as f:
        def emit(**row):
            print(json.dumps(dict(at=time.time(),**row),ensure_ascii=False),file=f,flush=True)
        a,c,d,p=sample()
        emit(command=command,available=a,commit=c,free=d,cap=cfg.cap)
        if a<15*G or c>27*G or d<14*G:raise SystemExit("insufficient headroom")
        child=subprocess.Popen(command,stdin=subprocess.DEVNULL)
        low,high,disk,next_at=a,c,d,0
        while True:
            a,c,d,p=sample()
            low,high,disk=min(low,a),max(high,c),min(disk,d)
            rc=child.poll()
            if a<=8*G or c>=34*G or d<=6*G:
                emit(stop=True,available=a,commit=c,free=d,peak=p)
                K.TerminateJobObject(job,90)
                raise SystemExit(90)
            if time.time()>=next_at or rc is not None:
                emit(min_available=low,max_commit=high,min_free=disk,peak=p,rc=rc)
                next_at=time.time()+20
            if rc is not None: return rc
            time.sleep(.6)
if __name__=="__main__":
    sys.exit(run(*sys.argv[1:]))

