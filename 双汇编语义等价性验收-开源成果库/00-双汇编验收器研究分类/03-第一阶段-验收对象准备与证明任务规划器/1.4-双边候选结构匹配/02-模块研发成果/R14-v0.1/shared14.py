"""Syntactic successors vs a normal-only shortcut, using only the joint handwritten snippets.
The selector may be an input fixed between both sides, or a hidden environment choice.
Observe only at the local final RET, UD2 or self-loop boundary; no machine equivalence claim.
"""
import paths14
from lab import *
from block_gold import P as PROGRAM
def child(base):
    from io import BytesIO
    import angr,claripy as c
    def sat(q):
        return c.Solver(timeout=12000).satisfiable(extra_constraints=(q,))
    reports=[];out=[]
    for bits in (32,64):
        value=c.BVS('value',32,explicit_name=True)
        selector=c.BVS('selector',32,explicit_name=True)
        zero=selector==0;nonzero=selector!=0
        tags={'loop_choice':'self-loop','return_choice':'return','fault_choice':'trap','outside':'unknown'}
        check(PROGRAM['return_only'][0]=='c3','single return')
        normal={'return_only':c.BoolV(True)}
        for name,tag in tags.items():
            raw=bytes.fromhex(PROGRAM[name][0])
            ip=0x400000
            args=dict(backend='blob',arch='amd64' if bits==64 else 'x86',base_addr=ip,entry_point=ip)
            pr=angr.Project(BytesIO(raw),auto_load_libs=False,main_opts=args)
            state=pr.factory.blank_state(addr=ip)
            if bits==64:
                state.regs.rcx=c.Concat(c.BVS('upper_selector',32,explicit_name=True),selector)
                state.regs.rax=c.Concat(c.BVS('upper_value',32,explicit_name=True),value)
            else:
                state.regs.ecx=selector;state.regs.eax=value
            print(name,bits,pr.factory.block(ip).vex,flush=True)
            succ=pr.factory.successors(state)
            check(len(succ.flat_successors)==2 and not succ.unconstrained_successors,'conditional split')
            paths=[];arms=[]
            for end in succ.flat_successors:
                pos=end.addr-ip;predicate=c.And(*end.solver.constraints)
                check(pos in (4,5) and not sat(predicate!=(zero if pos==5 else nonzero)),'misrouted entry')
                check(not sat(predicate&(end.regs.eax!=value)),'return register changed before boundary')
                terminal='return' if pos==4 else tag
                if terminal=='return':arms.append(predicate)
                check(raw[pos:].startswith({'return':b'\xc3','self-loop':b'\xeb\xfe','trap':b'\x0f\x0b','unknown':b'\xff\xe0'}[terminal]),'terminal')
                if terminal=='self-loop':
                    once=pr.factory.successors(end)
                    check(len(once.flat_successors)==1 and once.flat_successors[0].addr==ip+pos,'self loop')
                paths.append(dict(offset=pos,condition=str(predicate),outcome=terminal))
            normal[name]=c.Or(*arms)
            reports.append(dict(name=name,bits=bits,paths=paths,raw=raw.hex()))
        # Compare both projections. With selector excluded from the common input, choosing one
        # shared selector value suffices to make the normal intersection cover every value x.
        for role in ('possible_divergence','possible_fault','unknown_exit','new_divergence'):
            pair=load(base/'blocks/pairs'/(role+str(bits)+'F.json'))
            for s,name in zip('AB',[pair['A'],pair['B']]):
                w=load(base/'blocks/inputs'/(s+str(bits)+name+'.json'))
                check(w['hex']==bytes.fromhex(PROGRAM[name][0]).hex(),'bound bytes')
                direct=pair['delivery']['direct'][s]
                check(direct['expected']['graph']==objid(w['graph']) and pair['extension']['direct'][s]==objid(direct),'handoff reference')
                if name=='loop_choice':check(direct['loops']==[['c:5']],'loop obligation')
                if name in ('fault_choice','outside'):
                    expected='trap' if name=='fault_choice' else 'unknown.ijump'
                    e=next(t for t in w['graph']['edges'] if t['kind']==expected)
                    check(e['id'] in direct['inventory']['open_exits'],'non-normal outcome disappeared')
            intersection=c.And(normal[pair['A']],normal[pair['B']])
            check(not sat((selector==1)&~intersection) and not sat(zero&intersection)
                  and not sat(intersection!=nonzero),'normal coverage distinction')
            result='unresolved' if role=='unknown_exit' else 'different boundary sets under explicit toy premises'
            out.append(dict(case=role,bits=bits,A=pair['A'],B=pair['B'],common_return_for_every_value_if_selector_hidden=True,
                same_selector_at_common_return=1,omitted_selector_if_input=0,other_outcomes=result,
                correct_candidates=sum(y[1]=='correct' for y in pair['scores']['groups']['labels']),
                missed=len(pair['scores']['groups']['missed']),authority=pair['extension']['authority']))
    table(P('summary.csv'),out);dump(P('paths.json'),reports)
    print('source comparisons',len(out))
if __name__=='__main__':
    if sys.argv[1]=='child':child(P(sys.argv[2]))
    else:
        d=P(sys.argv[1]).resolve()
        rec,stdout,err=run(d/'choice-ok','steps',[VP,'-B','-X','utf8',P(__file__).resolve(),'child',d],timeout=60,ok=None)
        print(rec['rc'],stdout.decode('utf8','replace').splitlines()[-1:])
        check(rec['rc']==0,'branch projection')
