import hashlib,json,shutil,time,urllib.request
from pathlib import Path
from urllib.error import URLError
import ctypes as c
from ctypes import wintypes as w
class Memory(c.Structure):
    _fields_=[('cb',w.DWORD),('load',w.DWORD)]+[(k,c.c_ulonglong) for k in ('physical','available','limit','commit_free','virtual','virtual_free','extended')]
def guard(root):
    m=Memory();m.cb=c.sizeof(m)
    if not c.windll.kernel32.GlobalMemoryStatusEx(c.byref(m)):
        raise c.WinError()
    # GlobalMemoryStatusEx commit fields can be limited by the invoking process.
    # The caller also checks the system-wide counters before each batch.
    if m.available < 8*2**30 or m.limit-m.commit_free > 34*2**30 or shutil.disk_usage(root).free < 6*2**30:
        raise RuntimeError('machine resource threshold')
    return {'available_mib':m.available//2**20,'commit_mib':(m.limit-m.commit_free)//2**20}
def archive(name,url,root):
    target=root/name
    meta=target.with_suffix(target.suffix+'.json')
    if target.is_file() and meta.is_file():
        with target.open('rb') as f:
            if hashlib.file_digest(f,'sha256').hexdigest()==json.loads(meta.read_text())['sha256']:
                return
    for attempt in range(3):
        try:
            temp=target.with_suffix('.part')
            with urllib.request.urlopen(urllib.request.Request(url,headers={'User-Agent':'J2-Windows-KB/2'}),timeout=45) as request,temp.open('wb') as out:
                digest=hashlib.sha256()
                size=0
                before=guard(root)
                while chunk:=request.read(2**20):
                    if size%(8*2**20)==0: guard(root)
                    size+=len(chunk)
                    if size>512*2**20: raise RuntimeError('archive exceeds limit')
                    out.write(chunk)
                    digest.update(chunk)
                expected=request.headers.get('Content-Length')
                if (expected and size!=int(expected)) or not size:
                    raise OSError('incomplete response')
                record=dict(name=name,url=url,final_url=request.geturl(),length=size,sha256=digest.hexdigest(),resource_before=before,resource_after=guard(root),retrieved_utc=time.strftime('%Y-%m-%dT%H:%M:%SZ',time.gmtime()))
            temp.replace(target)
            meta.write_text(json.dumps(record,indent=2),encoding='utf-8')
            print(record,flush=True)
            return
        except (URLError,OSError):
            if attempt==2: raise
            time.sleep(2**attempt)
def nuget(package,version):
    return f'https://api.nuget.org/v3-flatcontainer/{package}/{version}/{package}.{version}.nupkg'
ARCHIVES=[
 ('md-71.0.45-preview.zip',nuget('microsoft.windows.sdk.win32metadata','71.0.45-preview')),
 ('md-69.0.7-preview.zip',nuget('microsoft.windows.sdk.win32metadata','69.0.7-preview')),
 ('sdk-api.tar.gz','https://codeload.github.com/MicrosoftDocs/sdk-api/tar.gz/656e9656bfaef34dd29cd7ee9e1146aec17e924c'),
 ('win32-docs.tar.gz','https://codeload.github.com/MicrosoftDocs/win32/tar.gz/bc82a65f74ef2c4f2f44a3d7db5f7cfebfdc3583'),
 ('sdk-10.0.26100.7705.zip',nuget('microsoft.windows.sdk.cpp','10.0.26100.7705')),
 ('sdk-10.0.22621.3233.zip',nuget('microsoft.windows.sdk.cpp','10.0.22621.3233')),
]
if __name__=='__main__':
    import sys
    root=Path(sys.argv[1])
    for pair in ARCHIVES: archive(*pair,root)
