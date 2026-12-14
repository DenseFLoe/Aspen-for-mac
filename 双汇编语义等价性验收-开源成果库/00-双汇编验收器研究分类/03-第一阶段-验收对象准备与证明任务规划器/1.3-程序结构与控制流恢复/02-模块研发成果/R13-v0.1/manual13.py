"""Independent hand tables. Edge tokens are start/kind/destination. '-' means unknown.
The expected values here are entered explicitly, never copied from graph outputs.
Boundaries for these tiny raw fixtures use 0x400000 plus a decimal byte offset.
"""
from input13 import freeze,synthetic_table,event,entry,objid,mk_range
HAND=[
# Stable name, bytes, instruction lengths, block starts, expected explicit+selected implicit edges.
('leaf','89c890c3',[2,1,1],[0],'0 next 2;2 next 3;3 return -;3 memory.fault -'),
('two_exit','7401c3c3',[2,1,1],[0,2,3],'0 taken 3;0 other 2;2 return -;2 memory.fault -;3 return -;3 memory.fault -'),
('same_dest','7500c3',[2,1],[0,2],'0 taken 2;0 other 2;2 return -;2 memory.fault -'),
('loop','ffc975fcc3',[2,2,1],[0,4],'0 next 2;2 taken 0;2 other 4;4 return -;4 memory.fault -'),
('loop_op','e2fec3',[2,1],[0,2],'0 taken 0;0 other 2;2 return -;2 memory.fault -'),
('spin','ebfe',[2],[0],'0 jump 0'),
('island','eb0190c3',[2,1,1],[0,2,3],'0 jump 3;2 next 3;3 return -;3 memory.fault -'),
('shared_tail','eb029090c3',[2,1,1,1],[0,2,4],'0 jump 4;2 next 3;3 next 4;4 return -;4 memory.fault -'),
('many_entries','9090c3',[1,1,1],[0,1],'0 next 1;1 next 2;2 return -;2 memory.fault -'),
('call_ret','e801000000c3c3',[5,1,1],[0,5,6],'0 call 6;0 resume 5;0 callee.outcome -;0 memory.fault -;5 return -;5 memory.fault -;6 return -;6 memory.fault -'),
('outside_call','e803000000c3',[5,1],[0,5],'0 call va:0x400008;0 resume 5;0 callee.outcome -;0 memory.fault -;5 return -;5 memory.fault -'),
('recurse','e8fbffffffc3',[5,1],[0,5],'0 call 0;0 resume 5;0 callee.outcome -;0 memory.fault -;5 return -;5 memory.fault -'),
('ijump','ffe0',[2],[0],'0 unknown.ijump -'),
('indirect_call','ffd0c3',[2,1],[0,2],'0 unknown.icall -;0 resume 2;0 callee.outcome -;0 memory.fault -;2 return -;2 memory.fault -'),
('listed','ffe0c3c3',[2,1,1],[0,2,3],'0 hint.jump 2;0 hint.jump 3;0 unknown.ijump -;2 return -;2 memory.fault -;3 return -;3 memory.fault -'),
('trap','0f0b',[2],[0],'0 trap -'),
('load','8b01c3',[2,1],[0,2],'0 next 2;0 memory.fault -;2 return -;2 memory.fault -'),
('division','31d2f7f1c3',[2,2,1],[0,4],'0 next 2;2 next 4;2 de.zero -;2 de.overflow -;4 return -;4 memory.fault -'),
('idiv','99f7f9c3',[1,2,1],[0,3],'0 next 1;1 next 3;1 de.zero -;1 de.overflow -;3 return -;3 memory.fault -'),
('fall_off','90',[1],[0],'0 next va:0x400001'),
('middle','eb01b834120000c3',[2,5,1],[0,2],'0 jump 3;2 next 7;7 return -;7 memory.fault -'),
('no_entry','90c3',[1,1],[0],'0 next 1;1 return -;1 memory.fault -'),
('ret_imm','c20400',[3],[0],'0 return -;0 memory.fault -'),
('nonlinear','740390ebfb90c3',[2,1,2,1,1],[0,2,5],'0 taken 5;0 other 2;2 next 3;3 jump 0;5 next 6;6 return -;6 memory.fault -'),
('two_entry_cycle','7402eb00ebfc',[2,2,2],[0,2,4],'0 taken 4;0 other 2;2 jump 4;4 jump 2'),
('outside_jump','ebfb',[2],[0],'0 jump va:0x3ffffd'),
('near_jcc','0f840100000090c3',[6,1,1],[0,6,7],'0 taken 7;0 other 6;6 next 7;7 return -;7 memory.fault -'),
('addrmode','e301c3c3',[2,1,1],[0,2,3],'0 taken 3;0 other 2;2 return -;2 memory.fault -;3 return -;3 memory.fault -')]
LOOPS={'loop','loop_op','spin','nonlinear','two_entry_cycle'}
def edges(text):
    out=[]
    for tri in text.split(';'):
        start,k,to=tri.split()
        out.append(('c:'+start,k,None if to=='-' else 'c:'+to if to.isnumeric() else to))
    return out
def manual(n,bits=64,side='A'):
    name,raw,lens,blocks,expect=next(v for v in HAND if v[0]==n)
    b=bytes.fromhex(raw)
    entries=[entry('c:0')]
    if n=='many_entries':entries.append(entry('c:1','alternate',group='start'))
    if n=='shared_tail':entries.append(entry('c:2','second'))
    if n=='two_entry_cycle':entries.append(entry('c:2','entry2',group='start'))
    if n=='no_entry':entries=[]
    hints=[dict(at='c:0',targets=['c:2','c:3'],source='two observed destinations')] if n=='listed' else []
    f=freeze(b,side,n,bits,entries=entries)
    spans=[(sum(lens[:i]),x) for i,x in enumerate(lens)]
    t=synthetic_table(f,b,starts={'c':spans},hints=hints)
    return f,b,t,objid(f)
