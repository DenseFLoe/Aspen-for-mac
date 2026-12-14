"""Bounded frame evidence and section-target diagnostics. Read only fresh raw-object tuples."""
from pathlib import Path
import sys
sys.path.insert(0,str(Path(__file__).resolve().parent.with_name('R13-v0.3')))
from inspect13 import parse_obj, section, dis, check, CS_OP_MEM
from capstone import CS_AC_READ, CS_AC_WRITE
import struct

def _frame(data,bits,unit,nodes):
    seq=list(dis(data,bits))
    enc=[bytes(i.bytes) for i in seq]
    check(b''.join(enc)==data and len(seq)>=5,'encoding')
    # Canonical single prologue / single epilogue. x64 is for diagnosis only.
    x86=bits==32
    bp,sp=('ebp','esp') if x86 else ('rbp','rsp')
    lo,hi=2,len(seq)-2
    check(enc[0]==b'\x55' and enc[-2:]==[b'\x5d',b'\xc3'],'frame boundary')
    size=0
    if x86:
        check(enc[1] in (b'\x89\xe5',b'\x8b\xec'),'frame origin')
        if enc[2][:2]==b'\x83\xec' and len(enc[2])==3:
            size=enc[2][2]
            check(0<size<128 and size%4==0 and enc[-3]==b'\x83\xc4'+bytes([size]),'allocation')
            lo+=1
            hi-=1
    else:
        check(enc[1][:3]==b'\x48\x83\xec' and len(enc[1])==4,'x64 allocation')
        size=enc[1][3]
        check(32<=size<128 and size%16==0 and enc[2]==b'\x48\x8d\x6c\x24'+bytes([size])
              and enc[-3]==b'\x48\x83\xc4'+bytes([size]),'x64 frame')
        lo+=1
        hi-=1
    check(lo<hi,'empty body')
    calls=[]
    slots=[]
    start,exit_at=seq[lo].address,seq[hi].address
    reachable={start}
    transfers={e[0]:e for e in unit['edges']}
    for i in seq[lo:hi]:
        at=unit['id']+':'+str(i.address)
        check(i.address in reachable and i.addr_size==bits//8 and not any(i.prefix),'path or prefix '+at)
        flow=nodes[at]['flow']
        reads,writes=([i.reg_name(x) for x in regs] for regs in i.regs_access())
        if flow=='call':
            # REL32 only. Closure over the referenced functions is checked per object.
            target=transfers[i.address][-1]
            check(bytes(i.bytes)==b'\xe8'+bytes(4) and size>=bits//8,'call form')
            if x86:check(target and target.startswith('@'),'callee')
            calls.append(target)
        else:
            check(not set(writes)&{bp,sp,'bp','sp','bpl','spl'},'frame write '+at)
            check(flow in ('next','cond','jump'),'unexpected exit')
            if flow!='next':
                dst=transfers[i.address][-1]
                check(dst and dst.startswith('+') and i.address<int(dst[1:])<=exit_at,'branch extent')
                reachable.add(int(dst[1:]))
        if flow!='jump':
            reachable.add(i.address+i.size)
        for op in i.operands:
            if op.type!=CS_OP_MEM:
                if op.type==1:check(i.reg_name(op.reg) not in {bp,sp,'bp','sp'},'frame escape')
                continue
            m=op.mem
            base=i.reg_name(m.base)
            check(base in (bp,sp) and not m.index and not m.segment and i.mnemonic!='lea'
                  and op.access in (CS_AC_READ,CS_AC_WRITE,CS_AC_READ|CS_AC_WRITE) and 0<op.size<=4,'address '+at)
            offset=m.disp-(size if base==sp else 0)
            if -size<=offset and offset+op.size<=0:
                kind='local/outgoing'
            else:
                check(x86 and 8<=offset and offset+op.size<=12 and op.access==CS_AC_READ,'outside slot '+at)
                kind='first argument'
            slots.append(dict(at=at,base=base,relative_bp=offset,width=op.size,access=op.access,kind=kind))
    check(exit_at in reachable and reachable=={i.address for i in seq[lo:hi+1]},'unaccounted boundary')
    return dict(bytes_reserved=size,body=[start,exit_at],calls=calls,slots=slots)

def analyze(args,side):
    f,raw,t,p,g=args
    obj=parse_obj(raw)
    frames={}
    targets=[]
    tails=[]
    units={u['id']:u for u in side['units']}
    for rid,u in units.items():
        k=int(rid[1:])
        s=obj['sections'][k-1]
        data=section(raw,obj,k)
        syms=[z for z in obj['symbols'] if z['section']==k]
        if len(syms)!=2 or not all(z['offset']==0 for z in syms) or not u['name']:
            frames[rid]=dict(stop='symbol coverage')
        else:
            try:
                frames[rid]=_frame(data,f['bits'],u,g['nodes'])
            except (ValueError,KeyError,IndexError) as exc:
                frames[rid]=dict(stop=str(exc))
        # The COFF aux record and trailing 90 bytes are a clue, never a proof of unreachability.
        for z in syms:
            if z['name']==s['name'] and z['storage']==3 and len(z['aux'])==36:
                length,nrefs=struct.unpack_from('<IH',bytes.fromhex(z['aux']))
                if 0<length<len(data):
                    tails.append(dict(id=rid,aux_length=length,size=len(data),refs=nrefs,
                                      suffix=data[length:].hex(),all90=all(b==144 for b in data[length:])))
        for rel in s['reloc']:
            dst='s'+str(rel['target_section'])
            if dst not in units or not units[dst]['name']:continue
            dest=obj['sections'][rel['target_section']-1]
            symbols=[z for z in obj['symbols'] if z['section']==dest['id']]
            sec=[z for z in symbols if z['storage']==3 and z['index']==rel['index'] and z['type']==0
                 and z['name']==dest['name'] and len(z['aux'])==36]
            root=[z for z in symbols if z['type']==32 and z['storage']==2 and z['name']==units[dst]['name']]
            off=rel['offset']-1
            if (f['bits']==64 and rel['kind']==4 and len(sec)==len(root)==1 and len(symbols)==2
                and not any(z['offset'] for z in symbols) and off>=0
                and data[off:off+5] in (b'\xe8'+bytes(4),b'\xe9'+bytes(4))
                and any(e[0]==off and e[1] in ('jump','call') for e in u['edges'])):
                targets.append(dict(at=rid+':'+str(off),relocation_file=rel['file'],via=sec[0]['name'],
                                    section=dst,candidate=root[0]['name']))
    return dict(frames=frames,section_targets=targets,tails=tails,flags=obj['flags'],
                scope='diagnostic except checked i386 frame slots',authority='none')

def proven_i386(side,analysis):
    if side['bits']!=32 or not side['units'] or side['orphans'] or side['events']:return False
    if not side['unknown'] or any(reason!='non-stack memory' for at,reason in side['unknown']):return False
    frames=analysis['frames']
    if any('stop' in f for f in frames.values()):return False
    names={'@'+u['name'] for u in side['units']}
    if any(c not in names for f in frames.values() for c in f['calls']):return False
    bp=[s['at'] for f in frames.values() for s in f['slots'] if s['base']=='ebp']
    return sorted(bp)==sorted(at for at,_ in side['unknown'])

