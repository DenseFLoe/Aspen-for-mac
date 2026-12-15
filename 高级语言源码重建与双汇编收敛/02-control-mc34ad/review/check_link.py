"""Read only the two local PE images. Never loads or executes either DLL."""
from pathlib import Path
from hashlib import sha256
from struct import unpack_from

if not __debug__:
    raise RuntimeError("requires assertions")
base = Path(__file__).resolve().parents[3]/".local/mc34-control-r2-ed0d2c77/link"
images = []
for side in ("A", "38"):
    dll = (base/side/"probe.dll").read_bytes()
    pe, = unpack_from("<I", dll, 60)
    assert dll[pe:pe+4] == b"PE\0\0"
    machine, count, _, _, _, opt = unpack_from("<HHIIIH", dll, pe+4)
    assert machine == 0x8664
    sections = [unpack_from("<8sIIII",dll,pe+24+opt+40*i) for i in range(count)]
    (_, size, rva, raw, off), = [s for s in sections if s[0].rstrip(b"\0")==b".text"]
    assert (size,rva,raw)==(1617,4096,2048)
    code = dll[off:off+raw]
    images.append((dll, code))
    assert code[76] == 0xe8
    disp, = unpack_from("<i", code, 77)
    assert disp == 0x40f and rva+81+disp == 0x1460
    unlinked = code[:77]+bytes(4)+code[81:1120]
    assert sha256(unlinked).hexdigest()=="d55087991a7d1df70e9a69e54108be0fa6946ac979842d71e25b2344620eb108"
    print(side, sha256(dll).hexdigest(), sha256(code[:size]).hexdigest(), sha256(code[:1120]).hexdigest(), hex(disp))
(a,x),(b,y) = images
assert x == y and len(x)==2048 and len(a)==len(b)
print("DLL differences", [i for i in range(len(a)) if a[i]!=b[i]])
