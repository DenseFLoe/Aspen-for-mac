"""Spot checks of B only. All seven arguments are passed by address."""
from verify import builds, sha, read, project
import ctypes as c
import struct, time

def encode(x):
    return struct.pack(">d",x).hex()

def test(rid, samples):
    dll = builds/rid/"probe.dll"
    assert sha(dll.read_bytes())==links[rid]["dll"]
    assert sha((builds/rid/"mc24ad.obj").read_bytes())==links[rid]["object"]
    lib = c.CDLL(str(dll))
    fn = lib.MC24AD
    fn.argtypes = [c.c_void_p]*7
    fn.restype = None
    I, D = c.c_int64, c.c_double
    print(rid, links[rid]["dll"])
    for label,head,tail,expected in samples:
        for residue in (0,8):
            n = 2 if label=="tail_qnan" else 13
            # Two dummy slots first (one is skipped and one deposits 0 at row n).
            # The second group points at the test prefix. Its sentinel must be skipped.
            values = [888.,0.] + head + [-999.] + tail
            slots = (D*(len(values)+2))()
            start = (residue-c.addressof(slots))%16//8
            slots[start:start+len(values)] = values
            width = (I*n)(2, len(values)-2)
            count = (I*n)(0,len(head))
            rows = (I*len(values))(*([1,n]+[1]*(len(head)+1)+[2]*len(tail)))
            w = (D*n)(*([3.]*n))
            assert lib.read_mxcsr() & 0xffc0 == 0x1f80
            fn(c.byref(I(n)), rows, c.byref(slots,8*start), c.byref(I(len(values))),width,count,w)
            got = encode(w[0])
            assert w[2:]==[0.]*(n-2)
            if label=="tail_long":
                assert encode(w[1])==encode(q if rid=="02" else 2.)
            else:
                assert got==obs[rid]["examples"][label+"@"+str(residue)][0]
            if expected:
                assert got==encode(expected[residue//8]),(rid,label,residue,got)
            print(label, residue, got, encode(w[1]))

if __name__=="__main__":
    links = read(builds/"links.json")["builds"]
    obs = read(builds/"observations.json")["results"]
    for f in ["support.c","probe.py","link.py"]:
        print(f,sha((project/f).read_bytes()))
    x = 2.**53
    nan = struct.unpack(">d",bytes.fromhex("fff8000000001234"))[0]
    q = abs(nan)
    start = time.perf_counter()
    for rid in ["02","03","14","15","16","17","18","19","20","21"]:
        if rid in ("02","03","14","21"):
            e8,e9 = (x+6,x),(x+8,x+6)
        elif rid in ("15","16","18","19"):
            e8=e9=(x,x)
        elif rid=="20":
            e8=e9=(x+8,x+8)
        else:
            e8=e9=None
        y = 2.**24 + (rid!="19")
        t = q if rid=="02" else 6.
        test(rid, [
            ("wide8",[x]+[1.]*7,[1.],e8),
            ("wide9",[x]+[1.]*8,[1.],e9),
            ("single",[2.**24,1.],[1.],(y,y)),
            ("tail_qnan",[3.],[2.,nan],(t,t)),
            ("tail_long",[3.],[2.,nan],(0.,0.) if rid=="02" else (6.,6.)),
            ("head_qnan",[nan],[1.],(q,q) if rid!="19" else None)
        ])
    print("PASS",round(time.perf_counter()-start,6),"seconds including loads")
