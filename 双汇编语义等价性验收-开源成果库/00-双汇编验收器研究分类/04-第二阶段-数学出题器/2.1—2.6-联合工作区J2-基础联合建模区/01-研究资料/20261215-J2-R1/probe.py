"""Fixed synthetic x64 snippets, never execute supplied machine code on the host."""
import sys, json, ctypes, platform, hashlib, importlib.metadata as im
from pathlib import Path
import angr, claripy, pyvex, cozy
sys.path.insert(0,str(next(Path.cwd().glob("第五轮-*"))/"runs/modules"))
import triton as t
BASE, SP, END = 0x400000, 0x800808, 0x500000
A="0fb60101d0f6c2017402ffc0c3"
B="0fb60103c2f6c2017402ffc0c3"
C=B.replace("ffc0","ffc8")
D=[(x,y) for x in (0,127,255) for y in (0,1,2,0xffffffff)]
def emit(**kw):
    print(json.dumps(kw,sort_keys=True))
def win(v):
    k=ctypes.WinDLL("kernel32")
    get,setter=k.GetLastError,k.SetLastError
    get.restype=ctypes.c_uint32
    setter.argtypes=[ctypes.c_uint32]
    setter.restype=None
    old=get()
    try:
        setter(v)
        return [["SetLastError",v],["GetLastError",get()]]
    finally:
        setter(old)
def vex(code,addr,domain,read=True):
    p=angr.load_shellcode(bytes.fromhex(code),arch="amd64",load_address=BASE)
    s=p.factory.blank_state(addr=BASE,add_options={angr.options.STRICT_PAGE_ACCESS})
    s.memory.map_region(SP&~4095,4096,3)
    s.regs.rcx=addr
    s.regs.rsp=SP
    s.memory.store(SP,claripy.BVV(END,64),endness="Iend_LE")
    x,y=claripy.BVS("byte",8),claripy.BVS("arg",32)
    s.regs.rdx=y.zero_extend(32)
    s.solver.add(claripy.Or(*(claripy.And(x==i,y==j) for i,j in domain)))
    if read:
        s.memory.map_region(addr&~4095,4096,3)
        s.memory.store(addr,x)
        s.memory.permissions(addr,1)
    m=p.factory.simgr(s)
    for _ in range(3):
        m.move(from_stash="active",to_stash="returned",filter_func=lambda q:q.addr==END)
        if not m.active: break
        m.step()
    rows=[]
    for q in m.stashes.get("returned",[]):
        path=[i-BASE for i in q.history.bbl_addrs]
        emit(ir=code,path=path,guards=str(q.solver.constraints),eax=str(q.regs.eax))
        for i,j in domain:
            cond=(x==i,y==j)
            if q.solver.satisfiable(extra_constraints=cond):
                rows.append([i,j,path,q.solver.eval_one(q.regs.eax,extra_constraints=cond),q.solver.eval_one(q.regs.rsp)])
    return dict(bytes=code,rcx=addr,rows=sorted(rows),errors=[str(e.error) for e in m.errored],
                pending={k:len(v) for k,v in m.stashes.items() if k!="returned" and v})
def other(code,addr,i,j):
    c=t.TritonContext(t.ARCH.X86_64)
    r=c.registers
    for reg,v in [(r.rcx,addr),(r.rdx,j),(r.rsp,SP),(r.rip,BASE)]:
        c.setConcreteRegisterValue(reg,v)
    c.setConcreteMemoryAreaValue(addr,bytes([i]))
    c.setConcreteMemoryAreaValue(SP,END.to_bytes(8,"little"))
    raw=bytes.fromhex(code)
    trace=[]
    for _ in range(8):
        pos=c.getConcreteRegisterValue(r.rip)
        if pos==END:
            return [i,j,trace,c.getConcreteRegisterValue(r.eax),c.getConcreteRegisterValue(r.rsp)]
        assert 0<=pos-BASE<len(raw)
        op=t.Instruction(pos,raw[pos-BASE:])
        rc=c.processing(op)
        assert rc==t.EXCEPTION.NO_FAULT,rc
        trace.append(pos-BASE)
    raise RuntimeError("step limit")
def tls():
    from angr.procedures.win32 import local_storage as ls
    k=ctypes.WinDLL("kernel32",use_last_error=True)
    a,s,g,f=k.TlsAlloc,k.TlsSetValue,k.TlsGetValue,k.TlsFree
    u,p=ctypes.c_uint32,ctypes.c_void_p
    a.argtypes,a.restype=[],u
    s.argtypes=[u,p]
    g.argtypes,g.restype=[u],p
    f.argtypes=[u]
    idx=a()
    assert idx!=0xffffffff
    try:
        assert s(idx,None)
        ctypes.set_last_error(37)
        before=ctypes.get_last_error()
        value=g(idx)
        after=ctypes.get_last_error()
    finally:
        assert f(idx)
    state=angr.load_shellcode(b"\xc3",arch="amd64").factory.blank_state()
    state.globals["observer_LastError"]=37
    alloc=ls.TlsAlloc()
    alloc.state=state
    index=alloc.run()
    get=ls.TlsGetValue()
    get.state=state
    val=get.run(claripy.BVV(index,32))
    emit(tls=dict(native=[before,value or 0,after],adapter=[37,state.solver.eval_one(val),state.globals["observer_LastError"]],
                  keys=sorted(state.globals.keys()),model_sha=hashlib.sha256(Path(ls.__file__).read_bytes()).hexdigest()))
    assert before==37 and value is None and after==0
def main():
    emit(os=platform.platform(),versions={n:im.version(n) for n in ("triton-library","angr","pyvex","claripy","z3-solver")},triton_sha=hashlib.sha256(Path(t.__file__).read_bytes()).hexdigest(),cozy=str(cozy.analysis.Comparison))
    tls()
    dom=D if sys.argv[1]=="full" else D[:2]
    for code,addr in [(A,0x600090),(B,0x700030),(C,0x700030)]:
        v=vex(code,addr,dom)
        emit(vex=v)
        tr=[other(code,addr,*ij) for ij in dom]
        emit(triton=tr,code=code)
        assert not v["errors"] and not v["pending"]
        assert [r[:2]+r[3:] for r in v["rows"]]==[r[:2]+r[3:] for r in tr]
    fault=vex(A,0x900000,dom,False)
    emit(unmapped=fault)
    assert fault["errors"] and not fault["rows"]
    for z in [17,18]:
        e=win(z)
        emit(event=e)
        assert e[1][1]==z
if __name__=="__main__": main()
