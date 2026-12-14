"""Read NTFS allocation for r05 evidence only."""
from r05_case import *
import ctypes,shutil
def space():
    measure=ctypes.windll.kernel32.GetCompressedFileSizeW
    measure.argtypes=[ctypes.c_wchar_p,ctypes.POINTER(ctypes.c_ulong)]
    measure.restype=ctypes.c_ulong
    logical=physical=total=comp=0
    for p in OUT.rglob("*"):
        if not p.is_file():continue
        q=ctypes.c_ulong(0)
        size=measure(str(p),ctypes.byref(q))
        assert size!=0xffffffff,p
        total+=1
        physical+=size+2**32*q.value
        metadata=p.stat()
        logical+=metadata.st_size
        comp+=int(bool(metadata.st_file_attributes&0x800))
    return dict(files=total,compressed=comp,physical=physical,logical=logical,disk_free=shutil.disk_usage(OUT).free)
if __name__=="__main__":print(space())

