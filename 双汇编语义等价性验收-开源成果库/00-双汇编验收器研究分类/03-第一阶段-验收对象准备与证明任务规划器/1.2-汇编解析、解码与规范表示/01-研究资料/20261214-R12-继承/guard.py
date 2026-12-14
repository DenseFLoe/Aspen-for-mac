"""64-bit Windows, single worker and all descendants in a capped job."""
import ctypes as c, shutil, threading, os, sys, time, json
from pathlib import Path
K=c.WinDLL('kernel32',use_last_error=True)
K.CreateJobObjectW.restype=c.c_void_p
job=c.c_void_p(K.CreateJobObjectW(None,None))
def ok(status):
    if not status: raise c.WinError(c.get_last_error())
def headroom():
    m=(c.c_ulonglong*8)(64)
    ok(K.GlobalMemoryStatusEx(c.byref(m)))
    info=(c.c_ulonglong*13)(104)
    ok(c.windll.psapi.GetPerformanceInfo(c.byref(info),104))
    return m[2],info[1]*info[10],shutil.disk_usage('.').free
def watch():
    global low, high, free
    while True:
        try:
            a,b,d=headroom()
            low=min(a,low);high=max(b,high);free=min(d,free)
            if a<8<<30 or b>34<<30 or d<5<<30:raise MemoryError()
        except BaseException:
            K.TerminateJobObject(job,77);os._exit(77)
        time.sleep(.15)
def start():
    global low,high,free
    if c.sizeof(c.c_void_p)!=8:raise RuntimeError()
    data=(c.c_ulonglong*18)()
    data[2]=0x200|0x2000
    data[15]=6<<30
    ok(K.SetInformationJobObject(job,9,c.byref(data),144))
    ok(K.AssignProcessToJobObject(job,c.c_void_p(-1)))
    low,high,free=headroom()
    if low<8<<30 or high>34<<30 or free<6<<30:raise MemoryError()
    threading.Thread(target=watch,daemon=True).start()
def usage():
    x=(c.c_ulonglong*18)();y=(c.c_ulonglong*12)()
    ok(K.QueryInformationJobObject(job,9,c.byref(x),144,None))
    ok(K.QueryInformationJobObject(job,8,c.byref(y),96,None))
    return dict(cpu_ms=(y[0]+y[1])/10000,peak_commit=x[17],read_transfer=y[9],
                min_available=low,max_system_commit=high,min_free=free)
if __name__=='__main__':
    start(); print(usage())

