"""Bounded x64 exception scopes and finite address sets. No handler execution."""
import struct
from collections import defaultdict,deque
import pefile,lief
from lab import check,sha
from structure import dis,full
from capstone import CS_OP_REG,CS_OP_IMM,CS_OP_MEM,CS_GRP_JUMP,CS_GRP_CALL,CS_GRP_RET

def exceptions(b,personalities):
    """Require external C personality RVAs. Never guess language from byte shape."""
    pe=pefile.PE(data=b)
    cfg=lief.PE.ParserConfig();cfg.parse_exceptions=True
    lib=lief.PE.parse(b,cfg)
    d=pe.OPTIONAL_HEADER.DATA_DIRECTORY[3]
    def raw(at,n,exec_flag=False):
        owners=[s for s in pe.sections if s.VirtualAddress<=at and
                at+n<=s.VirtualAddress+min(s.SizeOfRawData,s.Misc_VirtualSize)]
        check(len(owners)==1,'unbacked or overlapping RVA')
        s=owners[0];check(not s.Characteristics&0x80000000 and bool(s.Characteristics&0x20000000)==exec_flag,'section rights')
        off=s.PointerToRawData+at-s.VirtualAddress
        check(off+n<=len(b),'truncated file')
        return b[off:off+n]
    check(pe.FILE_HEADER.Machine==0x8664 and 0<d.Size<=12*65536 and d.Size%12==0,'x64 directory')
    rows=list(struct.iter_unpack('<III',raw(d.VirtualAddress,d.Size)))
    left=[(x.rva_start,x.rva_end,x.unwind_rva) for x in lib.exceptions]
    right=[(x.struct.BeginAddress,x.struct.EndAddress,x.struct.UnwindData) for x in pe.DIRECTORY_ENTRY_EXCEPTION]
    result=dict(image=sha(b),directory=rows,lief_count=len(left),pefile_count=len(right),agreement=rows==left==right,
        roots=[],scopes=[],sites=[],unknown=[],whole_side=True,authority='none',
        residual=['filter result','actual unwind order','exception propagation and external entries'])
    seen=set()
    for lo,hi,u in rows:
        try:
            check(lo<hi and hi-lo<=1<<20 and not u%4 and (lo,hi,u) in left and (lo,hi,u) in right,'directory disagreement')
            h=raw(u,4);flag=h[0]>>3
            check(h[0]&7==1 and not flag&~3,'chained or unhandled unwind')
            if not flag:continue
            tail=u+4+((h[2]+1)&~1)*2
            handler,count=struct.unpack('<II',raw(tail,8))
            check(handler in personalities,'unverified personality')
            check(0<count<=256,'scope budget or empty')
            code=dis(raw(lo,hi-lo,True),64,lo)
            check(code and code[-1].address+code[-1].size==hi,'incomplete code')
            starts={i.address for i in code}
            scopes=[];roots=set();sites=[]
            for idx,(start,stop,fn,pad) in enumerate(struct.iter_unpack('<IIII',raw(tail+8,16*count))):
                check(lo<=start<stop<=hi and start in starts,'protected extent')
                if pad:check(pad in starts,'landing boundary')
                check(pad or fn>1,'missing cleanup')
                if fn>1:
                    raw(fn,1,True)
                    check(any(v[0]==fn for v in rows) or fn in starts,'unestablished filter or cleanup entry')
                    roots.add(fn)
                if pad:roots.add(pad)
                kind='except' if pad else 'finally'
                scopes.append(dict(owner=lo,ordinal=idx,begin=start,end=stop,end_boundary=stop in starts or stop==hi,
                              kind=kind,filter_or_cleanup=fn,pad=pad,field=tail+8+16*idx))
                for i in code:
                    if start<=i.address<stop and (i.group(CS_GRP_CALL) or i.mnemonic in ('div','idiv','ud2','int3')):
                        sites.append(dict(at=i.address,scope=idx,kind=kind,entry=fn if fn>1 else pad,
                                          conditional_landing=pad or None))
            for a in scopes:
                for c in scopes:
                    check(not a['begin']<c['begin']<a['end']<c['end'],'crossing scope')
            result['scopes']+=scopes;result['sites']+=sites;seen.update(roots)
        except (ValueError,IndexError,struct.error) as ex:result['unknown'].append([lo,hi,u,str(ex)])
    result['roots']=sorted(seen)
    return result

def indirect(data,entries,limit=4096):
    """Recursive disassembly over a small declared raw x64 interval.
    State is a set of complete LEA-derived register facts per path. Missing register = unknown.
    """
    q=deque((ip,()) for ip in entries);visited=set();owners={};edges=set();issues=set();targets=set()
    while q and len(visited)<limit:
        ip,state=q.popleft()
        if (ip,state) in visited:continue
        visited.add((ip,state));regs=dict(state)
        if not 0<=ip<len(data):
            issues.add((ip,'external'));continue
        seq=dis(data[ip:ip+15],64,ip)
        if not seq:issues.add((ip,'decode'));continue
        i=seq[0];after=ip+i.size
        for j in range(ip,after):
            if owners.setdefault(j,ip)!=ip:issues.add((ip,'overlap'))
        def edge(dst,what,next_state):
            edges.add((ip,what,dst))
            q.append((dst,tuple(sorted(next_state.items()))))
        if i.group(CS_GRP_RET) or i.mnemonic in ('ud2','int3','hlt'):
            issues.add((ip,'return or terminal context'));continue
        if i.group(CS_GRP_JUMP) or i.group(CS_GRP_CALL):
            call=i.group(CS_GRP_CALL);o=i.operands[0]
            if o.type==CS_OP_IMM:edge(o.imm,'direct',regs)
            else:
                issues.add((ip,'residual indirect'))
                dst=regs.get(i.reg_name(o.reg)) if o.type==CS_OP_REG else None
                if dst is not None and 0<=dst<len(data):
                    edge(dst,'call' if call else 'jump',regs);targets.add((ip,dst))
                else:issues.add((ip,'unknown register or memory'))
            if i.mnemonic!='jmp':edge(after,'conditional resume' if call else 'other',{} if call else regs)
            continue
        if i.mnemonic not in ('mov','lea','xor','test','cmp','nop','add','sub','dec','inc'):
            issues.add((ip,'unsupported'));continue
        _,writes=i.regs_access()
        keep={k:v for k,v in regs.items() if not any(full(i.reg_name(r))==k for r in writes)}
        if any(i.reg_name(r).endswith(('l','h','w')) or i.reg_name(r) in ('ax','bx','cx','dx','bp','sp','si','di') for r in writes):
            keep.clear()
        if i.mnemonic in ('lea','mov') and i.operands[0].type==CS_OP_REG and i.operands[0].size==8:
            a,b=i.operands;name=i.reg_name(a.reg)
            if i.mnemonic=='lea' and b.type==CS_OP_MEM and i.reg_name(b.mem.base)=='rip' and not b.mem.index:
                keep[name]=after+b.mem.disp
            if i.mnemonic=='mov' and b.type==CS_OP_REG and i.reg_name(b.reg) in regs:keep[name]=regs[i.reg_name(b.reg)]
        edge(after,'next',keep)
    if q:issues.add((-1,'budget: retain frontier and entire interval'))
    gaps=[];start=None
    for j in range(len(data)+1):
        if j<len(data) and j not in owners:
            if start is None:start=j
        elif start is not None:gaps.append([start,j]);start=None
    competing=sorted(targets) if any(msg=='overlap' for _,msg in issues) else []
    return dict(image=sha(data),targets=[] if competing else sorted(targets),competing=competing,edges=sorted(edges),unknown=sorted(issues),gaps=gaps,
                frontier=list(q),whole_side=True,authority='none')

def division(width,signed,high,low,operand):
    """Condition at the instruction boundary; the caller must establish register provenance."""
    check(width in (8,16,32,64),'width')
    if None in (operand,high,low):return 'unknown'
    m=1<<width
    check(all(type(v) is int and 0<=v<m for v in (high,low,operand)),'input bits')
    if not operand:return 'zero'
    a=high*m+low;b=operand
    if signed:
        if a>=m*m//2:a-=m*m
        if b>=m//2:b-=m
    q=abs(a)//abs(b)
    if (a<0)!=(b<0):q=-q
    ok=-m//2<=q<m//2 if signed else 0<=q<m
    return 'normal' if ok else 'overflow'

