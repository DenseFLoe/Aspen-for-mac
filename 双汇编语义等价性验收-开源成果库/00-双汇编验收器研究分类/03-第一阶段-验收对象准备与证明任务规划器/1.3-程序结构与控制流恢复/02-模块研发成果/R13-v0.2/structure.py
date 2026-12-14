"""R13/0.2. Optional refinement of R13.graph/1. No source labels, debug maps or test answers.
Input limited to laboratory COFF / PE x64 and x86 little endian. No binary execution.
"""
from capstone import Cs,CS_ARCH_X86,CS_MODE_32,CS_MODE_64,CS_OP_MEM,CS_OP_REG,CS_OP_IMM
from coff_fixture import parse_obj,section
from lab import check,objid,sha,canon
from recovery import recover,replay
from copy import deepcopy
from collections import defaultdict
import struct,pefile,lief

def dis(data,bits,ip=0):
    cs=Cs(CS_ARCH_X86,CS_MODE_64 if bits==64 else CS_MODE_32);cs.detail=True
    return list(cs.disasm(data,ip))

def full(r):
    if r.startswith('e'):return 'r'+r[1:]
    return r[:-1] if r.startswith('r') and r.endswith('d') else r

def guarded(seq,bits):
    """Backward slice through a contiguous unsigned upper guard, accounting for a spill or a copy."""
    jump=seq[-1]
    check(jump.mnemonic=='jmp' and jump.operands[0].type!=CS_OP_IMM,'not indirect')
    def reg(i,k):
        o=i.operands[k];check(o.type==CS_OP_REG,'missing register')
        return i.reg_name(o.reg)
    if bits==64:
        load,add=seq[-3:-1]
        dst=reg(jump,0);check(load.mnemonic=='movsxd' and reg(load,0)==dst and add.mnemonic=='add'
            and reg(add,0)==dst and dst!=reg(add,1),'relative table add')
        addr=reg(add,1);op=load.operands[1]
        check(op.type==CS_OP_MEM and op.size==4 and load.reg_name(op.mem.base)==addr and not op.mem.disp,'table load')
        lea=[k for k,i in enumerate(seq[:-3]) if i.mnemonic=='lea' and reg(i,0)==addr][-1]
        anchor=seq[lea];mem=anchor.operands[1].mem
        check(anchor.reg_name(mem.base)=='rip' and not mem.index and not mem.segment,'not IP relative')
        stop=len(seq)-3
    else:
        if jump.operands[0].type==CS_OP_REG:
            load=seq[-2];check(load.mnemonic=='mov' and reg(load,0)==reg(jump,0),'wrong jump register')
            op=load.operands[1];stop=len(seq)-2
        else:load=jump;op=jump.operands[0];stop=len(seq)-1
        check(op.type==CS_OP_MEM and op.size==4 and not op.mem.base,'absolute table')
        anchor=load;lea=stop
    check(op.mem.index and op.mem.scale==4 and not op.mem.segment,'index or stride')
    idx=load.reg_name(op.mem.index)
    check((bits==32 or (idx!=addr and not idx.startswith('e'))) and anchor.disp_size==4,'address mode')
    g=max(k for k in range(1,stop) if seq[k].mnemonic=='ja')
    cmp=seq[g-1];check(cmp.mnemonic in ('cmp','sub') and cmp.operands[1].type==CS_OP_IMM
        and 0<=cmp.operands[1].imm<4096 and g<lea,'need bounded guard')
    src=reg(cmp,0);n=cmp.operands[1].imm+1
    moves=[i for i in seq[g+1:stop] if i is not anchor]
    # Permit only an independent stack reservation, never across spill/reload or when SP itself is live.
    if bits==64 and moves and moves[0].mnemonic=='sub':
        sp=moves.pop(0)
        check(reg(sp,0)=='rsp' and sp.operands[1].type==CS_OP_IMM and
              'rsp' not in (idx,addr,full(src)) and cmp.mnemonic=='cmp' and
              all(i.mnemonic=='mov' and i.operands[1].type==CS_OP_REG for i in moves),'stack alias')
    if not moves:
        prior=seq[g-2] if g>=2 else None
        clear=(bits==64 and prior is not None and prior.mnemonic=='mov' and
               prior.operands[0].type==CS_OP_REG and reg(prior,0)==src and prior.operands[0].size==4
               and full(src)==idx)
        check(cmp.mnemonic=='cmp' and (idx==src or clear),'index not bounded at full width')
    else:
        check(len(moves)==1 and moves[0].mnemonic=='mov','unexpected guard-to-load instruction')
        m=moves[0]
        check(full(reg(m,0))==full(idx) and m.operands[0].size>=4,'unrelated copy')
        if bits==64:
            check((m.address<anchor.address or full(src)!=addr) and full(reg(m,0))!=addr,'clobbered index or base')
        if m.operands[1].type==CS_OP_REG:
            check(cmp.mnemonic=='cmp' and full(reg(m,1))==full(src) and
                  m.operands[1].size<=cmp.operands[0].size,'wrong source width')
        else:
            save=seq[g-2]
            def local(i,k):
                o=i.operands[k];check(o.type==CS_OP_MEM and not o.mem.index and not o.mem.segment and
                    i.reg_name(o.mem.base) in ('esp','ebp','rsp','rbp'),'stack slot')
                return (o.size,o.mem.base,o.mem.disp)
            check(save.mnemonic=='mov' and reg(save,1)==src and local(save,0)==local(m,1)
                  and full(src) not in ('rsp','rbp'),'spill not restored')
            if bits==64:check(addr not in ('rsp','rbp'),'stack base overwritten')
    return anchor,n,seq[g].operands[0].imm,seq[g].address

def single(items):
    item,=items
    return item

def coff_tables(b,g):
    obj=parse_obj(b);bits=obj['bits'];secs={q['id']:q for q in obj['sections']}
    for s in secs.values():
        if not s['execute'] or not s['stored']:continue
        rid='s'+str(s['id']);seq=[]
        for j in dis(section(b,obj,s['id']),bits):
            seq.append(j)
            if j.mnemonic!='jmp' or not j.operands or j.operands[0].type==CS_OP_IMM:continue
            at=rid+':'+str(j.address);hit=dict(at=at,slots=[],status='unknown')
            try:
                anchor,n,dflt,guard=guarded(seq[-16:],bits)
                off=anchor.address+anchor.disp_offset
                x=single(t for t in s['reloc'] if t['offset']==off)
                want=4 if bits==64 else 6
                check(x['kind']==want and x['target_section'] in secs,'unknown table relocation')
                p=secs[x['target_section']];start=x['target_offset']+anchor.disp
                check(p['read'] and not p['write'] and not p['execute'] and 0<=start<=p['stored']-4*n,'table bounds or rights')
                check(g['nodes'][at]['flow']=='ijump' and rid+':'+str(dflt) in g['nodes'],'default or site absent')
                index=next(k for k,v in enumerate(seq) if v.address==guard)
                for ins in seq[max(0,index-2):]:
                    check(g['nodes'][rid+':'+str(ins.address)]['hex']==ins.bytes.hex(),'inconsistent row')
                data=section(b,obj,p['id']);slots=[]
                for i in range(n):
                    k=start+4*i
                    rec=single(t for t in p['reloc'] if k-4<t['offset']<k+4)
                    check(rec['kind']==want and rec['offset']==k and rec['target_section']==s['id'],'table fixup')
                    delta=struct.unpack_from('<i',data,k)[0]
                    dest=rec['target_offset']+delta-(4*(i+1) if bits==64 else 0)
                    target=rid+':'+str(dest);check(target in g['nodes'],'target not at accepted row')
                    slots.append(dict(index=i,target=target,field=p['file']+k,reloc=rec['file'],word=delta))
                hit.update(slots=slots,guard=guard,default=rid+':'+str(dflt),table=p['file']+start,
                           status='conditional',premises=['stable stack and table','normal entry through guard',
                           'ordinary section relocation','external entries and remaining targets open'])
            except (IndexError,ValueError,KeyError,StopIteration,TypeError) as ex:hit['why']=str(ex)
            yield hit

def refine(args):
    f,b,t,p,g=args
    check(replay(f,b,t,p,g) and g['quality']=='OPEN','base graph')
    tables=list(coff_tables(b,g)) if f['format']=='coff' else []
    updated=deepcopy(t)
    for q in tables:
        if q['slots']:
            updated['hints'].append(dict(at=q['at'],targets=[s['target'] for s in q['slots']],source='coff-slice:'+objid(q)))
    new=recover(f,b,updated,p);check(new['quality']=='OPEN','refinement rejected')
    def residual(x):
        return [(u['at'],u['kind'],u['target']) for u in x['edges'] if u['state']!='candidate']
    check(residual(g)==residual(new),'lost open exit')
    # Remain addressable even when inserting a target changes the atom numbering.
    report=dict(schema='R13.refinement/2',base=objid(g),refined=objid(new),tables=tables,
       before_orphan=g['orphan_rows'],after_orphan=new['orphan_rows'],open_exits=residual(new),
       unclassified=[a for a in new['atoms'] if a['kind'] in ('gap','opaque')],
       whole_side=True,authority='none')
    return (f,b,updated,p,new),report

def pe_tables(b):
    """Linked x64. Section coordinates only. No preselected entry, table address or count."""
    pe=pefile.PE(data=b,fast_load=True)
    check(pe.FILE_HEADER.Machine==0x8664,'architecture')
    result=[]
    for s in pe.sections:
        if s.Characteristics & 0xa0000000 !=0x20000000:continue
        seq=dis(s.get_data()[:s.Misc_VirtualSize],64,s.VirtualAddress)
        starts={i.address for i in seq}
        for k,j in enumerate(seq):
            if j.mnemonic!='jmp' or j.operands[0].type==CS_OP_IMM:continue
            out=dict(site=j.address,targets=[],status='unknown')
            try:
                anchor,n,default,guard=guarded(seq[max(0,k-15):k+1],64)
                base=anchor.address+anchor.size+anchor.disp
                tbl=pe.get_section_by_rva(base)
                check(tbl and tbl.Characteristics & 0xe0000000==0x40000000 and
                      base+4*n<=tbl.VirtualAddress+min(tbl.Misc_VirtualSize,tbl.SizeOfRawData),'untrusted mapping')
                targets=[base+x for x, in struct.iter_unpack('<i',pe.get_data(base,n*4))]
                check(len(targets)==n and set(targets+[default])<=starts,'destination boundary')
                out.update(guard=guard,table=base,default=default,targets=targets,status='conditional')
            except (IndexError,ValueError,KeyError,StopIteration,TypeError) as ex:out['why']=str(ex)
            result.append(out)
    return dict(image=sha(b),branches=result,whole_side=True,residual='all indirect sites and undiscovered bytes',authority='none')

