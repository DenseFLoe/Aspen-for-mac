"""Independent readback from library root. No imports of probe.py or run.py."""
import ctypes as c
from pathlib import Path
import sys, importlib.util, hashlib, json, itertools
H=Path(__file__).resolve().parent
R=Path.cwd()
env=next(R.glob("第二轮-*/env/venv"))
sys.path.append(str(env/"Lib/site-packages"))
import setuptools
import unicorn as u
from unicorn import x86_const as X
assert __debug__
def digest(b): return hashlib.sha256(b).hexdigest()
def filehash(p):
    with p.open("rb") as f: return hashlib.file_digest(f,"sha256").hexdigest()
def stamp(obj):
    return digest(json.dumps(obj,sort_keys=True,separators=(",",":")).encode())
def lines(n): return (H/(n+".log")).read_text("utf8").splitlines()
def result(i,j,sign):
    return (i+j+(sign if j&1 else 0))&0xffffffff
# Independent encoding of a read at RCX, two forms of ADD, test, branch, step, return.
codes=["0fb601"+a+"f6c2017402ff"+b+"c3" for a,b in [("01d0","c0"),("03c2","c0"),("03c2","c8")]]
print("interpreter",sys.version.split()[0],u.__version__)
for f in sorted((env/"Lib/site-packages/unicorn/lib").glob("*.dll")): print(f.name,filehash(f))
for n in ("独立实验.py","join.py","join-initial.py","fixture.json","join.log","join-initial.log","gap.log"):
    print(n,filehash(H/n))
tools={"guard.py":next(R.glob("第五轮补充-*/lab/guard.py")),"python.exe":env/"Scripts/python.exe",
       "lean.exe":next(R.glob("第五轮-*/archive/lean/bin/lean.exe"))}
for name in ["start","small","trial","spec","model","negative"]:
    raw=lines(name)
    meta,stats=map(json.loads,[raw[0],raw[-1]])
    print(name,filehash(H/(name+".log")),stats)
    assert stats["rc"]==int(name in ("spec","negative")) and stats["reason"]=="exit"
    assert stats["peak_job_MiB"]<2048 and stats["min_free"]>=8192 and stats["max_commit"]<=34816 and stats["min_disk"]>=6144
    for n,h in meta["hashes"].items():
        alias={"start":"start.py","small":"small.py","spec":"Initial.lean"}.get(name)
        p=H/alias if alias and n in ("probe.py","Model.lean") else tools.get(n,H/n)
        assert filehash(p)==h,p.name
assert "List.product" in "".join(lines("spec")) and "is false" in "".join(lines("negative"))
raw=[json.loads(s) for s in lines("trial")[1:-1] if s.startswith("{")]
assert filehash(next(R.glob("第五轮-*/runs/modules/triton*.pyd")))==raw[0]["triton_sha"]
assert filehash(env/"Lib/site-packages/angr/procedures/win32/local_storage.py")==raw[1]["tls"]["model_sha"]
domain=list(itertools.product([0,127,255],[0,1,2,0xffffffff]))
oracle=[[i,j,result(i,j,1),result(i,j,-1)] for i,j in domain]
assert oracle==json.loads("".join(lines("model")[1:-1]))
for n,code in enumerate(codes):
    v,=[r["vex"] for r in raw if r.get("vex",{}).get("bytes")==code]
    t,=[r["triton"] for r in raw if r.get("code")==code]
    assert not v["errors"] and not v["pending"] and len(v["rows"])==len(t)==len(domain)
    for (i,j),a,b in zip(domain,v["rows"],t):
        tail=[result(i,j,1 if n!=2 else -1),0x800810]
        assert a==[i,j,[0,10 if j&1 else 12]]+tail
        assert b==[i,j,[0,3,5,8]+([10] if j&1 else [])+[12]]+tail
print("recount 36 VEX, 36 Triton, 12 Lean pairs",oracle)
# Relocate code, memory and stack for independent emulator samples.
for n,code in enumerate(codes):
    for y in (0xfffffffe,0xfffffffd):
        cpu=u.Uc(u.UC_ARCH_X86,u.UC_MODE_64)
        cpu.mem_map(0x12000,0x4000)
        cpu.mem_write(0x12100,bytes.fromhex(code))
        cpu.mem_write(0x13451,bytes([42]))
        cpu.mem_write(0x14708,(0x15080).to_bytes(8,"little"))
        for reg,val in [(X.UC_X86_REG_RCX,0x13451),(X.UC_X86_REG_EDX,y),(X.UC_X86_REG_RSP,0x14708)]:
            cpu.reg_write(reg,val)
        cpu.emu_start(0x12100,0x15080,count=8)
        obs=[cpu.reg_read(r) for r in (X.UC_X86_REG_EAX,X.UC_X86_REG_RSP,X.UC_X86_REG_RIP)]
        print("A",code,42,y,obs)
        assert obs==[result(42,y,1 if n!=2 else -1),0x14710,0x15080]
import join
spec=importlib.util.spec_from_file_location("initial",H/"join-initial.py")
initial=importlib.util.module_from_spec(spec)
spec.loader.exec_module(initial)
base=join.collect()
def fresh(): return json.loads(json.dumps(base,sort_keys=True))
def test(tag,obj,why="",fn=join.ingest):
    try: out=fn(obj)
    except ValueError as e:
        print(tag,stamp(obj),str(e))
        assert str(e)==why and why
    else:
        print(tag,stamp(obj),out["sameAB"],len(out["differentAC"]),out["eventMismatch"])
        assert not why and out["unresolved"]
        return out
assert test("B1",fresh())==join.ingest(base)
q=fresh(); t=q["alternate"][1]["triton"];t[1]=t[0];test("B2",q,"coverage")
q=fresh();q["alternate"][1]["triton"][6][4]-=4;test("C1",q,"projection")
q["sides"][1]["rows"][6][4]-=4;test("C2",q,"projection")
for e in [0,91]:
    q=fresh();q["tls"][0]["adapter"][2]=e
    obs=test("D"+str(e),q)
    assert obs["returnOnly"] and obs["eventMismatch"]==(e!=0)
q=fresh()
for n in [0,1]:
    q["alternate"][n]["triton"][9][3]=q["sides"][n]["rows"][9][3]=256
test("E1",q,"projection")
q["oracle"][9][2]=256
assert test("E2",q)["sameAB"]==12
q=fresh();q["fault"][0]["errors"]=["0x900000 (read denied)"];test("F1",q,"fault-missing")
q=fresh();q["sides"][2]["pending"]={"active":1};test("F2",q,"nonreturn-or-unknown")
q=fresh();q["sides"][2]["rows"][0][1]=False; test("F3",q,"types")
q=fresh();q["sides"][0]["bytes"]=q["alternate"][0]["code"]=codes[1]
test("G1",q,fn=initial.ingest);test("G2",q,"identity")
k=c.WinDLL("kernel32",use_last_error=True)
idx_t,ptr=c.c_uint32,c.c_void_p
k.TlsAlloc.restype=idx_t
k.TlsSetValue.argtypes=[idx_t,ptr]
k.TlsGetValue.argtypes=[idx_t]
k.TlsGetValue.restype=ptr
k.TlsFree.argtypes=[idx_t]
slot=k.TlsAlloc()
assert slot!=0xffffffff
try:
    assert k.TlsSetValue(slot,0x72)
    c.set_last_error(83)
    untouched=c.get_last_error()
    value=k.TlsGetValue(slot)
    after=c.get_last_error()
    print("H",untouched,value,after)
    assert (untouched,value,after)==(83,114,0)
finally:
    assert k.TlsFree(slot)
print("DONE")
