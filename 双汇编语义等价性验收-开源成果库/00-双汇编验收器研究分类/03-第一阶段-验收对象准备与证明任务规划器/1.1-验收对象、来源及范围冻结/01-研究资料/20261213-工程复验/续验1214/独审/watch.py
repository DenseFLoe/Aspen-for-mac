"""Single process supervisor for the held-out review only, Windows x64 Python 3.12."""
import os, sys, time, subprocess as sub, ctypes as c, json, shutil
from pathlib import Path
from ctypes.wintypes import HANDLE, BOOL, DWORD
GiB = 1 << 30
here = Path(__file__).resolve().parent
def check(ok):
    if not ok: raise c.WinError(c.get_last_error())
def checked(dll,name,r,*types):
    f=getattr(dll,name)
    f.restype=r
    f.argtypes=types
    return f
def observe():
    info=(c.c_size_t*14)()
    check(stats(info,c.sizeof(info)))
    # PERFINFO size, CommitTotal, CommitLimit, CommitPeak, PhysicalTotal, PhysicalAvailable, ..., PageSize
    avail,used,free=info[5]*info[10],info[1]*info[10],shutil.disk_usage(here).free
    ext=(c.c_byte*144)()
    check(query(job,9,ext,c.sizeof(ext),None))
    peak=c.c_size_t.from_buffer(ext,136).value
    return avail,used,free,peak
if __name__=="__main__":
    assert c.sizeof(c.c_void_p)==8 and here.stat().st_file_attributes&0x800 and sys.flags.optimize==0
    os.chdir(here)
    kernel=c.WinDLL("kernel32.dll",use_last_error=True)
    stats=checked(c.WinDLL("psapi.dll",use_last_error=True),"GetPerformanceInfo",BOOL,c.c_void_p,DWORD)
    create=checked(kernel,"CreateJobObjectW",HANDLE,c.c_void_p,c.c_void_p)
    setinfo=checked(kernel,"SetInformationJobObject",BOOL,HANDLE,DWORD,c.c_void_p,DWORD)
    attach=checked(kernel,"AssignProcessToJobObject",BOOL,HANDLE,HANDLE)
    query=checked(kernel,"QueryInformationJobObject",BOOL,HANDLE,DWORD,c.c_void_p,DWORD,c.c_void_p)
    job=create(None,None)
    check(job)
    lim=(c.c_byte*144)()
    DWORD.from_buffer(lim,16).value=0x200 # JOB_OBJECT_LIMIT_JOB_MEMORY
    c.c_size_t.from_buffer(lim,120).value=2*GiB
    check(setinfo(job,9,lim,c.sizeof(lim)))
    check(attach(job,HANDLE(-1)))
    p=Path(sys.argv[1]+".jsonl")
    with p.open("x",encoding="utf8") as fp:
        def note(**data):
            print(json.dumps(dict(time=time.time(),**data),sort_keys=True),file=fp,flush=True)
        def ok():
            avail,used,free,peak=observe()
            note(available=avail,committed=used,disk=free,job_high=peak)
            return avail>9*GiB and used<33*GiB and free>7*GiB
        note(arg=sys.argv[2:],cap=2*GiB)
        assert ok()
        child=sub.Popen([sys.executable,"-B","-X","utf8",*sys.argv[2:]],stdin=sub.DEVNULL)
        while child.poll() is None:
            if not ok():
                note(reason="resource")
                kernel.TerminateJobObject(job,8)
                raise SystemExit(2)
            time.sleep(.5)
        ok()
        note(rc=child.returncode)
        raise SystemExit(child.returncode)
