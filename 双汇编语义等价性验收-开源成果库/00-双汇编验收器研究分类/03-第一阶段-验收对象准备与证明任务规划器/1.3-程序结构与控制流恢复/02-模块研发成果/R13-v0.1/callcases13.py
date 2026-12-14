"""Owned miniature language. Instruction numbers (not byte offsets) and expected outcomes are fixed by hand.
First character: ZF=0. Second character: ZF=1. R top-level RET, F UD2, ? unresolved call,
L loop with bounded stack, G unbounded growing call chain under ideal assumptions.
"""
from lab import check,objid
from input13 import freeze,entry,synthetic_table
from recovery import recover
from transfer13 import identity,deliver
from independent13 import check_raw
CASES={
 'plain':('R',{0:'RR'}),
 'trap':('F',{0:'FF'}),
 'direct':('C2 R R',{0:'RR'}),
 'stop_before_resume':('C2 R F',{0:'FF'}),
 'loop_callee':('C2 R J2',{0:'LL'}),
 'unfounded':('C0 R',{0:'GG'}),
 'cycle_pair':('C2 R C0 F',{0:'GG',2:'GG'}),
 'base_zero':('Z2 C0 R',{0:'GR'}),
 'base_one':('N2 C0 R',{0:'RG'}),
 'nonrecursive_zero':('Z2 J1 R',{0:'LR'}),
 'select_trap':('Z2 R F',{0:'RF'}),
 'select_return':('N2 R F',{0:'FR'}),
 'shared_ret':('C4 R C4 F R',{0:'RR',2:'FF'}),
 'separate_ret':('C4 R C5 F R R',{0:'RR',2:'FF'}),
 'swap_resume':('C4 F C4 R R',{0:'FF',2:'RR'}),
 'tail':('J1 J2 R',{0:'RR',1:'RR'}),
 'nested':('C2 R C4 R C6 R R',{0:'RR'}),
 'nested_stop':('C2 R C4 R F',{0:'FF'}),
 'unknown':('U R',{0:'??'}),
 'unknown_in_call':('C2 F U R',{0:'??'}),
 'unknown_arm':('Z2 C4 R F U R',{0:'?R'}),
 'unknown_arm_swap':('N2 C4 R F U R',{0:'R?'}),
 'ret_then_loop':('C2 J0 R',{0:'LL'}),
 'two_uses':('C3 C3 R R',{0:'RR'}),
 'two_return_sites':('C2 R Z4 R R',{0:'RR'}),
 'dead_arm':('C4 R F F Z6 R N2 R',{0:'RR'}),
 'branch_correlation':('C3 Z5 R Z5 F R',{0:'FR'}),
 'mutual_guard':('Z2 C3 R N5 C0 R',{0:'RR',3:'RR'}),
 'mutual_growth':('Z2 C3 R Z5 C0 R',{0:'GR',3:'GR'}),
 'loop_or_rec':('Z2 J1 C0 R',{0:'LG'}),
 'after_trap':('F C1 R',{0:'FF'}),
 'after_exit':('R C1 R',{0:'RR'}),
}
ASSUMPTIONS=['ideal unbounded private stack with matched returns','only initial entry with named ZF',
    'stable code and ZF in this tiny grammar','no other interrupts, implicit faults or external events in summary',
    'explicit trap and unresolved call stop only the local model','all real machine obligations remain']
def assemble(text):
    tokens=text.split()
    off=[];cur=0
    for x in tokens:
        off.append(cur);cur+=dict(R=1,F=2,J=2,N=2,Z=2,U=2,C=5)[x[0]]
    b=bytearray()
    for i,x in enumerate(tokens):
        check(off[i]==len(b),'offset')
        if x in ('R','F','U'):b+=bytes.fromhex(dict(R='c3',F='0f0b',U='ffd0')[x]);continue
        if x[0]=='C':b+=b'\xe8'+(off[int(x[1:])]-off[i]-5).to_bytes(4,'little',signed=True)
        else:b+=bytes([dict(J=235,N=117,Z=116)[x[0]]])+(off[int(x[1:])]-off[i]-2).to_bytes(1,'little',signed=True)
    return bytes(b),off
def sample(name,bits,side):
    text,gold=CASES[name];b,off=assemble(text)
    f=freeze(b,side,name,bits,entries=[entry('c:'+str(off[k]),'entry'+str(j)) for j,k in enumerate(gold)],
        environment=list(ASSUMPTIONS),contract='R13-call-study/1')
    t=synthetic_table(f,b);arg=f,b,t,objid(f),recover(f,b,t,objid(f))
    check(deliver(side,arg,identity(arg))['state']=='PENDING','base graph')
    check([x['at'] for x in check_raw(bits,b)]==off,'second decoding')
    return arg,{off[k]:v for k,v in gold.items()}

def simulate(raw,pc,z,max_steps=160,max_depth=80):
    """Replay raw bytes. Never follow external code, dereference memory, or invoke these fragments."""
    trace=[];stack=[];kind='LIMIT';returned=None
    for _ in range(max_steps):
        if len(stack)>max_depth:break
        state=(pc,list(stack))
        if state in trace:kind='L';break
        # Revisit the same PC while always staying in the earlier frame or deeper:
        # deterministic ZF and no stack reads except RET allow the nonempty suffix to repeat.
        if any(old==pc and len(stack)>len(st) and all(len(t)>=len(st) for _,t in trace[i:])
               and stack[:len(st)]==st for i,(old,st) in enumerate(trace)):
            kind='G';break
        trace.append(state);op=raw[pc]
        if op==0xc3:
            if not stack:kind='R';returned=pc;break
            pc=stack.pop()
        elif raw[pc:pc+2]==b'\x0f\x0b':kind='F';break
        elif raw[pc:pc+2]==b'\xff\xd0':kind='?';break
        elif op==232:
            stack.append(pc+5);pc+=5+int.from_bytes(raw[pc+1:pc+5],'little',signed=True)
        else:
            check(op in [235,116,117],'grammar')
            take=(op==235 or op==116 and z==1 or op==117 and z==0)
            pc+=2+(int.from_bytes(raw[pc+1:pc+2],'little',signed=True) if take else 0)
    return dict(outcome=kind,return_site=returned,trace=trace,stop=(pc,stack),visited=sorted({a for a,b in trace}))
