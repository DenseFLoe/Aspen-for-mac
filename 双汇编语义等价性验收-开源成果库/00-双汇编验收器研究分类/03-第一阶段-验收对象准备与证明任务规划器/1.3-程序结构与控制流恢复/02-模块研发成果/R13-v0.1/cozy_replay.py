"""Read only R2 public bytes and R3 self-written cases. Session runs in a fresh child, cwd is output."""
from lab import *
def child():
    sys.path.insert(0,str(H2/'env/cozy'))
    import angr, claripy as c, pyvex, z3, cozy
    from cozy.project import Project
    from cozy.analysis import Comparison,ComparisonOptions
    z3.set_param('parallel.enable',False); z3.set_param('smt.threads',1)
    modules=[stamp(P(m.__file__)) for m in [angr,c,pyvex,cozy,z3]]
    print('files',modules)
    def sat(formula):
        solver=c.Solver(timeout=12000)
        return solver.satisfiable(extra_constraints=(formula,))
    def exp(n,switch):
        public=n.startswith('P')
        q=({'out':['rax' if n=='P352' else 'rdx']} if public else load(H3/'cases'/n/'task.json'))
        folder=H2/'inputs'/n[1:] if public else H3/'cases'/n
        arch=q.get('arch','amd64'); is64=arch=='amd64'; bits=64 if is64 else 32
        regs=('rax rbx rcx rdx rsi rdi rbp r8 r9 r10 r11 r12 r13 r14 r15' if is64 else 'eax ebx ecx edx esi edi ebp').split()
        names={k:c.BVS('entry_'+k,bits,explicit_name=True) for k in regs}
        flags=c.BVS('flags',bits,explicit_name=True)
        x=c.BVS('x',32,explicit_name=True)
        domain=c.Or(*[x==v for v in q['domain']]) if 'domain' in q else c.BoolV(True)
        sides={};results=[]; all_normal=[]
        print('\ncase',n,'exception option',switch,'domain',domain,flush=True)
        for side in 'AB':
            f=folder/(side+'.bin')
            base=0x400000
            pr=Project(str(f),fun_prototypes={base:'void foo(void)' if is64 else 'int foo(int)'},auto_load_libs=False,
                       main_opts=dict(backend='blob',arch=arch,base_addr=base,entry_point=base))
            print(side,stamp(f),f.read_bytes().hex(),pr.angr_proj.factory.block(base).vex)
            ss=pr.session(base); state=ss.state
            if switch: state.options.add(angr.options.PRODUCE_ZERODIV_SUCCESSORS)
            check((angr.options.PRODUCE_ZERODIV_SUCCESSORS in state.options)==switch,'unexpected default')
            for r,v in names.items():setattr(state.regs,r,v)
            state.regs.cc_op=0;state.regs.cc_dep1=flags&0x8d5;state.regs.cc_dep2=0;state.regs.cc_ndep=0
            if is64 and not public: state.regs.rcx=c.ZeroExt(32,x)
            state.solver.add(domain)
            events=[];stashes={}
            def on_exit(st):
                if str(st.inspect.exit_jumpkind).startswith('Ijk_Sig'):
                    events.append([str(st.inspect.exit_jumpkind),str(st.inspect.exit_guard)])
            state.inspect.b('exit',when=angr.BP_BEFORE,action=on_exit)
            def observe(frame,event,arg):
                if event=='call' and frame.f_code.co_name=='_run_result' and frame.f_locals.get('self') is ss:
                    stashes.update({k:len(v) for k,v in frame.f_locals['simgr'].stashes.items() if v})
            sys.setprofile(observe)
            try:
                rr=ss.run([] if is64 else [x],cache_intermediate_info=False,loop_bound=None if public else q.get('bound',8))
            finally:
                sys.setprofile(None)
            results.append(rr)
            counts={k:len(getattr(rr,k)) for k in ('deadended','errored','spinning','asserts_failed','assume_warnings','postconditions_failed')}
            conditions=[c.And(*st.state.solver.constraints) for st in rr.deadended]
            normal=c.Or(*conditions) if conditions else c.BoolV(False)
            missing=domain & ~normal
            all_normal.append(normal)
            expected=None
            if n=='P352': expected=names['rax'][7:0].ULT(8)
            if n=='P398': expected=names['rdx'][31:0]==0
            if n in ['D2','D3']: expected=x==0
            if n in ['D1','D4','O4']: expected=c.BoolV(False)
            if side=='B' and n!='D3':expected=c.BoolV(n in ('K3','S3'))
            tests=None if expected is None else sat(domain & (missing!=expected))
            item=dict(source=stamp(f),counts=counts,stashes=stashes,exits=events,errors=[repr(e.error) for e in rr.errored],
                      normal=list(map(str,conditions)),gap=sat(missing),gap_formula=str(missing),different_from_expected_gap=tests)
            print(side,item)
            sides[side]=item
        compare=all(i['counts']['deadended'] and sum(i['counts'].values())==i['counts']['deadended'] for i in sides.values())
        native=None; pairs=None; orphans=None; paired_gap=None
        if compare:
            cp=Comparison(*results,comparisons=ComparisonOptions(0))
            pairs=len(cp.pairs);orphans=[len(cp.orphans_left),len(cp.orphans_right)]
            def equal(pair):
                a,b=pair.state_left.state,pair.state_right.state
                obs=q['out']+([] if public else ['rsp' if is64 else 'esp'])
                return c.And(*[getattr(a.regs,r)==getattr(b.regs,r) for r in obs])
            native=len(cp.verify(equal))
            joint=[c.And(*(p.state_left.state.solver.constraints+p.state_right.state.solver.constraints)) for p in cp.pairs.values()]
            paired_gap=sat(domain & ~c.Or(*joint)) if joint else sat(domain)
        report=dict(id=n,zerodiv=switch,domain=str(domain),sides=sides,failures=native,pairs=pairs,orphans=orphans,
                    paired_gap=paired_gap,normal_intersection_gap=sat(domain & ~c.And(*all_normal)))
        print('RESULT',report,flush=True)
        dump(P(n+('-on' if switch else '-off')+'.json'),report)
        return report
    reports=[]
    for n in ['P352','P398','D1','D2','D3','D4','O4','L1','L2','L3','K3','S3']:
        for flag in ([False,True] if n[0] in 'PDO' else [True]):
            reports.append(exp(n,flag))
    brief=[]
    for r in reports:
        a,b=r['sides'].values()
        brief.append(dict(id=r['id'],switch=r['zerodiv'],a_normal=a['counts']['deadended'],b_normal=b['counts']['deadended'],
            a_error=a['counts']['errored'],b_error=b['counts']['errored'],a_gap=a['gap'],b_gap=b['gap'],
            a_stash=repr(a['stashes']),b_stash=repr(b['stashes']),pairs=r['pairs'],failures=r['failures'],paired_gap=r['paired_gap']))
    table(P('summary.csv'),brief)
    for r in reports:
        for s in r['sides'].values():
            check(s['different_from_expected_gap'] is not True,r['id'])
        if r['id'] in ['P352','P398','D2']:
            check(r['normal_intersection_gap'] and r['sides']['A']['counts']['errored']==int(r['zerodiv']),'division')
            if not r['zerodiv']: check(r['failures']==0 and r['paired_gap'],'default false pass')
        if r['id']=='O4':check(r['failures']==0 and not r['paired_gap'],'O4 model')
        if r['id'] in ['K3','S3']:
            check(r['sides']['B']['stashes']=={'unconstrained':1} and r['sides']['B']['gap'],'stash')
        if r['id']=='L3':check(r['sides']['A']['counts']['spinning'] and r['sides']['A']['gap'],'bound')
        if r['id']=='D3':check(all(x['gap'] for x in r['sides'].values()),'shared gap')
        if r['id']=='D1':check(r['failures']==0 and not r['paired_gap'],'control E')
        if r['id']=='D4':check(r['failures'] and not r['paired_gap'],'control N')
    dump(P('completed.json'),dict(runs=len(reports),modules=modules,ok=True))
if __name__=='__main__':
    if sys.argv[1]=='child':child()
    else:
        target=P(sys.argv[1])/'cozy-ok'
        r,_,_=run(target,'replay',[VP,'-B','-X','utf8',P(__file__).resolve(),'child'],timeout=180)
        print(r['status'], read(target/'completed.json')['runs'])
