"""Deliberately short normal-dispatch test of the self-built tiers images in the archived research environment.
No call to a target body. The numeric checks do not assign evidence to unspecified entries or exceptions.
"""
from lab import *
def child(base,compiled):
    import angr,claripy as c,z3,pyvex
    z3.set_param('parallel.enable',False);z3.set_param('smt.threads',1)
    refs=load(base/'linkedcheck/targets.json')
    results=[];stats=[]
    def sat(e):
        s=c.Solver(timeout=10000)
        return s.satisfiable(extra_constraints=(e,))
    for tag,v in refs.items():
        f=compiled/'linked'/(tag+'.dll')
        x,y=v['input'],v['result'];p=load(compiled/'linked'/(tag+'-symbols.json'))
        check(digest(f)==x['image']==p['image']['sha256'],'local image identity')
        entry=int(p['base'],16)+x['entry']
        pr=angr.Project(str(f),auto_load_libs=False,main_opts={'entry_point':entry})
        start=pr.loader.main_object.mapped_base
        check(pr.entry==entry and start==int(p['base'],16),'entry assumption')
        print(tag,'first\n',pr.factory.block(entry).vex,flush=True)
        print(tag,'second\n',pr.factory.block(start+y['fall']).vex,flush=True)
        val=c.BVS('rcx_' + tag,64,explicit_name=True);ix=val[31:0]
        expected={k['output']:ix==k['input'] for k in y['alternatives']};expected[y['otherwise']]=ix.UGT(7)
        check(len(expected)==9,'fixture distinct')
        def exercise(value=None):
            inp=val if value is None else c.BVV(value,64)
            s=pr.factory.blank_state(addr=entry)
            s.regs.rcx=inp;s.regs.rsp=0x7fff00001008
            frontier=[s];ends=[];mystery=[];raw=[]
            for step in (1,2):
                active=[]
                for curr in frontier:
                    result=pr.factory.successors(curr)
                    rec=dict(start=curr.addr-start,step=step,kind=result.sort,unconstrained=len(result.unconstrained_successors),
                             unsat=len(result.unsat_successors),states=[])
                    mystery.extend(result.unconstrained_successors)
                    for nxt in result.flat_successors:
                        pc=nxt.addr-start
                        cond=c.And(*nxt.solver.constraints)
                        rec['states'].append(dict(pc=pc,condition=str(cond)))
                        if pc==y['fall'] and step==1:active.append(nxt)
                        else:ends.append((pc,cond))
                    raw.append(rec)
                frontier=active
            check(not frontier,'dispatch boundary')
            details={}
            if value is None:
                for pc in set(expected)|{p for p,_ in ends}:
                    actual=[q for r,q in ends if pc==r];cond=c.Or(*actual) if actual else c.BoolV(False)
                    target=expected.get(pc,c.BoolV(False))
                    diff=cond!=target
                    details[str(pc)]=dict(observed=str(cond),expected=str(target),misclassified=sat(diff))
                missing=sat(~c.Or(*(v for p,v in ends))) if ends else True
                wrong=sum(d['misclassified'] for d in details.values())
            else:
                j=value & 0xffffffff
                ref=y['otherwise'] if j>=8 else y['alternatives'][j]['output']
                missing=not ends;wrong=int([p for p,t in ends]!=[ref])
            return dict(case=tag,input='symbolic u64' if value is None else hex(value),log=raw,by_address=details,
                 paths=len(ends),targets=len({n for n,q in ends}),unconstrained=len(mystery),wrong=wrong,gap=missing)
        for value in [None,*range(8),8,0xffffffff,0x1234ffff00000002,0xffffffffffffffff]:
            k=exercise(value)
            results.append(k);stats.append({t:w for t,w in k.items() if t not in ['log','by_address']})
            print('OBS',stats[-1],flush=True)
    dump(P('all.json'),results);table(P('summary.csv'),stats)
    dump(P('versions.json'),[stamp(P(x.__file__)) for x in [angr,c,pyvex,z3]])
    print('total',len(stats),'discrepancies',sum(bool(x['unconstrained'] or x['gap'] or x['wrong']) for x in stats))
if __name__=='__main__':
    if sys.argv[1]=='child':child(P(sys.argv[2]),P(sys.argv[3]))
    else:
        d=P(sys.argv[1]).resolve();other=P(sys.argv[2]).resolve()
        rec,stdout,err=run(d/'symbolic','angr',[VP,'-B','-X','utf8',P(__file__).resolve(),'child',d,other],timeout=180,ok=None)
        print(rec['status'],rec['rc'],stdout.decode('utf8','replace').splitlines()[-1:],err.decode('utf8','replace')[-300:])
        check(rec['rc']==0,'dispatch run failed')
