"""Native user-mode observations on the current Windows host."""
import ctypes as c
from ctypes import wintypes as w
import hashlib
import json
import msvcrt
from pathlib import Path
import platform
import sys
import tempfile
import threading

kernel=c.WinDLL('kernel32',use_last_error=True)
crt=c.CDLL('ucrtbase',use_errno=True)

def bind(dll,name,result,*params):
    f=getattr(dll,name)
    f.restype=result
    f.argtypes=params
    return f

tls_alloc=bind(kernel,'TlsAlloc',w.DWORD)
tls_set=bind(kernel,'TlsSetValue',w.BOOL,w.DWORD,w.LPVOID)
tls_get=bind(kernel,'TlsGetValue',w.LPVOID,w.DWORD)
tls_free=bind(kernel,'TlsFree',w.BOOL,w.DWORD)
create_event=bind(kernel,'CreateEventW',w.HANDLE,w.LPVOID,w.BOOL,w.BOOL,w.LPCWSTR)
set_event=bind(kernel,'SetEvent',w.BOOL,w.HANDLE)
wait=bind(kernel,'WaitForSingleObject',w.DWORD,w.HANDLE,w.DWORD)
close_handle=bind(kernel,'CloseHandle',w.BOOL,w.HANDLE)
read_file=bind(kernel,'ReadFile',w.BOOL,w.HANDLE,w.LPVOID,w.DWORD,c.POINTER(w.DWORD),w.LPVOID)
get_module=bind(kernel,'GetModuleHandleW',w.HMODULE,w.LPCWSTR)
get_proc=bind(kernel,'GetProcAddress',c.c_void_p,w.HMODULE,c.c_char_p)
get_module_file=bind(kernel,'GetModuleFileNameW',w.DWORD,w.HMODULE,w.LPWSTR,w.DWORD)
memcmp=bind(crt,'memcmp',c.c_int,c.c_void_p,c.c_void_p,c.c_size_t)
strtol=bind(crt,'strtol',c.c_long,c.c_char_p,c.POINTER(c.c_char_p),c.c_int)

def native(value):
    if not value:
        raise c.WinError(c.get_last_error())
    return value

def tls():
    index=tls_alloc()
    if index==0xffffffff:
        raise c.WinError(c.get_last_error())
    def get(label):
        c.set_last_error(123)
        value=tls_get(index)
        last_error=c.get_last_error()
        return [label,value,last_error]
    child=[]
    try:
        native(tls_set(index,42))
        def thread():
            child.append(get('child'))
        t=threading.Thread(target=thread)
        t.start()
        t.join()
        return child+[get('main')]
    finally:
        native(tls_free(index))

def event():
    h=native(create_event(None,False,False,None))
    try:
        initial=wait(h,0)
        native(set_event(h))
        return [initial,wait(h,0),wait(h,0)]
    finally:
        native(close_handle(h))

def file_read():
    with tempfile.TemporaryFile() as f:
        f.write(b'J2!')
        f.flush()
        f.seek(0)
        h=msvcrt.get_osfhandle(f.fileno())
        buffer=c.create_string_buffer(5)
        n=w.DWORD()
        ok=native(read_file(h,buffer,5,c.byref(n),None))
        result=[bool(ok),n.value,buffer.raw.hex()]
        ok=native(read_file(h,buffer,5,c.byref(n),None))
        return result+[bool(ok),n.value]

def module(name):
    h=native(get_module(name))
    buf=c.create_unicode_buffer(2048)
    n=native(get_module_file(h,buf,len(buf)))
    if n>=len(buf):
        raise RuntimeError('truncated provider name')
    path=Path(buf.value)
    with path.open('rb') as f:
        checksum=hashlib.file_digest(f,'sha256').hexdigest()
    return {'module':path.name,'sha256':checksum,'bytes':path.stat().st_size}

def runtime():
    positive=memcmp(b'ac',b'ab',2)>0
    equal=memcmp(b'ac',b'ac',2)==0
    end=c.c_char_p()
    c.set_errno(0)
    parsed=strtol(b'42tail',c.byref(end),10)
    return [positive,equal,parsed,end.value.decode('ascii'),c.get_errno()]

def main(out):
    environment={'windows_version':list(sys.getwindowsversion()),'platform_version':list(sys.getwindowsversion().platform_version),
                 'platform':platform.system(),'machine':platform.machine(),'pointer_bits':8*c.sizeof(c.c_void_p),
                 'python':platform.python_version(),'providers':[module(name) for name in ('kernel32.dll','KernelBase.dll','ucrtbase.dll')]}
    definitions=[
        ('tls-last-error-thread','TlsAlloc/TlsSetValue/TlsGetValue/TlsFree',tls,[['child',None,0],['main',42,0]]),
        ('auto-reset-event','CreateEventW/SetEvent/WaitForSingleObject',event,[258,0,258]),
        ('sync-file-and-eof','ReadFile',file_read,[True,3,'4a32210000',True,0]),
        ('export-lookup','GetProcAddress(TlsGetValue)',lambda:bool(get_proc(native(get_module('kernel32.dll')),b'TlsGetValue')),True),
        ('ucrt-compare-conversion','ucrtbase!memcmp/strtol',runtime,[True,True,42,'tail',0]),
    ]
    cases=[]
    for key,symbol,test,expected in definitions:
        observed=test()
        cases.append({'id':key,'api':symbol,'expected':expected,'observed':observed,'matches':observed==expected})
    out.write_text(json.dumps({'environment':environment,'cases':cases},indent=2)+'\n',encoding='utf-8')
    if not all(row['matches'] for row in cases):
        raise SystemExit(1)

if __name__=='__main__':
    main(Path(sys.argv[1]))
