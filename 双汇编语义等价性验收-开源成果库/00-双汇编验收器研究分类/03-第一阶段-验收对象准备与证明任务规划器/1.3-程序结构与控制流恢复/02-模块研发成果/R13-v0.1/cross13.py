"""Second-classification test: independent secondary decode, LLVM relocation records and stored byte checks."""
from lab import *
from collections import Counter
import re
from history13 import csvrows
from independent13 import cs,x86,refenv
from boundary13 import inventory
from transfer13 import deliver,identity
sys.path.insert(0,str(SRC14))
from coff_to13 import fixture
def read_fixups(path):
    text=path.read_text(encoding='utf8')
    rel=text.split('Relocations [\n',1)[1].split('\n]',1)[0]
    records={}
    for line in rel.splitlines():
        q=re.search(r'Section \((\d+)\) ',line)
        if q:rid='s'+q[1]
        match=re.search(r'0x([0-9A-F]+) IMAGE_REL_(AMD64|I386)_(\w+) (\S+) \((\d+)\)',line,re.I)
        if match:
            k=rid+':'+str(int(match[1],16));check(k not in records,'repeated slot')
            records[k]=dict(kind=(match[2]+'.'+match[3]).lower(),symbol=match[4],index=int(match[5]))
    return records
def alt(f,b):
    decoder=cs.Cs(cs.CS_ARCH_X86,cs.CS_MODE_64 if f['bits']==64 else cs.CS_MODE_32)
    decoder.detail=True
    for r in f['ranges']:
        if r['role']!='code':continue
        v=b[r['file']:r['file']+r['size']];used=0
        for x in decoder.disasm(v,0):
            check(x.address==used,'gap');used+=x.size
            op=x.mnemonic;dest=None
            if x.group(cs.CS_GRP_RET):kind='return'
            elif x.group(cs.CS_GRP_CALL) or x.group(cs.CS_GRP_JUMP) or op.startswith('loop'):
                if x.group(cs.CS_GRP_CALL):kind='call'
                elif x.id==x86.X86_INS_JMP:kind='jump'
                else:kind='cond'
                if x.operands[0].type==x86.X86_OP_IMM:
                    y=x.operands[0].imm%(1<<f['bits'])
                    dest=(r['id']+':'+str(y)) if y<r['size'] else 'section'+str(r['section'])+':'+hex(y)
                else:kind='i'+kind
            elif op in ('int3','ud2','int'):kind='trap'
            else:kind='next'
            yield dict(at=r['id']+':'+str(x.address),hex=x.bytes.hex(),op=op,flow=kind,target=dest,
               explicit_memory=any(a.type==x86.X86_OP_MEM for a in x.operands),
               divide=x.id in (x86.X86_INS_IDIV,x86.X86_INS_DIV))
        check(used==len(v),'unread section')
def main(base,other):
    d=base/'cross-ok';items=[];different=[];skips=[];allfix=[];unresolved=Counter()
    dump(d/'reference.json',refenv())
    for r in csvrows(other/'build/matrix.csv'):
        n=r['build'];path=other/'build'/n;b=(path/'u.obj').read_bytes()
        check(sha(b)==r['sha256'],'source identity')
        args=fixture(b,'A',n,with_graph=True)
        f,_,t,p,g=args
        side=deliver('A',args,identity(args))
        view=inventory(args,side)
        cap=list(alt(f,b))
        check(len(g['nodes'])==len(cap),'decode coverage')
        reread=read_fixups(path/'headers.out')
        check(len(reread)==len(f['refs']),'fixup inventory')
        for z in f['refs']:
            ref=reread[z['at']]
            check(z['target'].split('|')[1]==ref['symbol'] and (z['kind']=='unhandled' or z['kind']==ref['kind']),'record conflict')
        delta=0
        for x in cap:
            y=g['nodes'].get(x['at'])
            if y is None or any(x[k]!=y[k] for k in ('hex','flow','target','divide')):
                different.append(dict(build=n,other=x,primary=y));delta+=1
            elif x['explicit_memory'] and not y['memory']:
                # LEA and memory-form NOP can have memory syntax without a data access.
                skips.append(dict(build=n,at=x['at'],op=x['op'],hex=x['hex']))
        roles=Counter(x['role'] for x in view['transfers'])
        ids=set(g['to16']['calls'])
        pending=set(g['to16']['open_exits']);graph={e['id']:e for e in g['edges']}
        for x in view['transfers']:
            regular=bool(set(x['edges'])&ids)
            check(regular==(x['role']=='call'),'call inventory')
            for ref in x['reference_view']:
                idx=ref['reference'];origin=f['refs'][idx];z=reread[origin['at']]
                k=next(graph[e]['kind'] for e in x['edges'] if graph[e]['kind'].startswith(('reloc.','unknown.i')))
                check(set(x['edges'])&pending,'placeholder unexpectedly resolved')
                allfix.append(dict(build=n,at=x['at'],kind=k,role=x['role'],listed_as_call=regular,
                     pending=True,fixup=origin['at'],source=origin['source'],symbol=z['symbol'],symbol_index=z['index'],
                     destination=ref.get('location',''),observed_entry=ref.get('declared_entry',False),
                     addend=ref.get('addend',''),condition=ref.get('condition',ref.get('reason'))))
        unresolved.update(e['kind'] for e in g['edges'] if e['state']!='candidate')
        put(d/'records'/(n+'.json'),canon(dict(secondary=cap,references=reread,view=view,side=side,origin=dict(obj=stamp(path/'u.obj'),llvm=stamp(path/'headers.out')))))
        items.append(dict(build=n,rows=len(cap),disagree=delta,explicit_transfers=len(view['transfers']),reads=len(reread),
                       ordinary=roles['call'],tail_or_other=roles['possible-tail-or-boundary'],indirect=roles['indirect-jump-or-tail'],
                       returns=roles['return-context'],local=roles['local-or-other-entry'],other=roles['unsupported']))
    table(d/'objects.csv',items);dump(d/'disagreements.json',different);table(d/'control_fixups.csv',allfix)
    if skips:table(d/'memory_syntax.csv',skips)
    stats=dict(objects=len(items),totals={k:sum(v[k] for v in items) for k in items[0] if k!='build'},
          unresolved=unresolved,syntax_only=Counter(r['op'] for r in skips),targets=Counter(x['kind'] for x in allfix),
          direct_not_at_entry=sum(not v['observed_entry'] for v in allfix if v['kind'].startswith('reloc.')))
    dump(d/'summary.json',stats);print(stats)
    check(not different and set(stats['syntax_only'])<={'lea','nop','nopw','nopl'},'classification disagreement')
if __name__=='__main__':main(P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve())
