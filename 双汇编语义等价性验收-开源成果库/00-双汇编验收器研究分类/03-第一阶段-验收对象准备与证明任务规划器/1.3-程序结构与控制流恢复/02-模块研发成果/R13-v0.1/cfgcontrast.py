"""Observe CFGFast on L0 and L2 without changing angr code. Bounded ordinary compiler examples only."""
from lab import *
def child(base,compiled):
    import logging,angr
    src=SITE/'angr/analyses/cfg/indirect_jump_resolvers/jumptable.py'
    lines=src.read_text(encoding='utf8').splitlines()
    env=dict(source=stamp(src),cfg=stamp(SITE/'angr/analyses/cfg/cfg_fast.py'),version=angr.__version__)
    dump(P('source.json'),env)
    log=logging.getLogger('angr.analyses.cfg.indirect_jump_resolvers.jumptable')
    log.setLevel(logging.DEBUG);log.propagate=False
    results=[];details=[]
    for tag in ('L0','L2','G3'):
        ref=load(base/'pe/reference.json')[tag];f=compiled/'linked'/(tag+'.dll')
        check(digest(f)==ref['sha256'],'wrong program')
        sym=load(compiled/'linked'/(tag+'-symbols.json'))
        addr=int(sym['base'],16)
        start=addr+sym['exports']['tiers']
        for variant,entry,kwargs in [
                ('simple','simple',{}),('tiers','tiers',{}),
                ('explicit_roots','tiers',dict(function_starts=[start])),
                ('full_scan','tiers',dict(force_complete_scan=True,force_smart_scan=False)),
                ('limit8','tiers',dict(indirect_jump_target_limit=8)),
                ('limit4','tiers',dict(indirect_jump_target_limit=4)),
                ('disabled','tiers',dict(resolve_indirect_jumps=False))]:
            label=tag+'_'+variant
            fh=logging.FileHandler(label+'.log',encoding='utf8',mode='w')
            fh.setFormatter(logging.Formatter('%(lineno)d %(message)s'))
            log.addHandler(fh)
            pr=angr.Project(str(f),auto_load_libs=False,main_opts={'entry_point':addr+sym['exports'][entry]})
            calls=[]
            def trace(frame,event,value):
                if event!='return':return
                code=frame.f_code
                if not code.co_filename.endswith('jumptable.py'):return
                fn=code.co_name
                if fn not in ('resolve','_resolve','_find_load_statement','_jumptable_precheck','_try_resolve_targets_load',
                               '_resolve_targets_load','_resolve_targets_ite','_resolve_target','_resolve_targets'):return
                ln=frame.f_lineno
                calls.append(dict(fn=fn,line=ln,source=lines[ln-1].strip(),
                           node=str(frame.f_locals.get('addr')),result=str(value)[:180]))
            opts=dict(normalize=True,resolve_indirect_jumps=True);opts.update(kwargs)
            sys.setprofile(trace)
            try:cfg=pr.analyses.CFGFast(**opts)
            finally:
                sys.setprofile(None)
                log.removeHandler(fh);fh.close()
            site=addr+ref['site']
            actual={v.addr-addr for u,v,attr in cfg.graph.edges(data=True)
                    if attr.get('ins_addr')==site and pr.loader.main_object.contains_addr(v.addr)}
            expected=set(ref['targets'])
            raw=[dict(table=bool(t.jumptable),resolved=sorted(t.resolved_targets)) for t in cfg.indirect_jumps.values() if t.ins_addr==site]
            row=dict(case=tag,variant=variant,expected=len(expected),found=len(expected&actual),missing=len(expected-actual),
                    extra=len(actual-expected),traces=len(calls),resolvers=sum(x['fn']=='_resolve' for x in calls))
            results.append(row);details.append(dict(summary=row,params=opts,entry=entry,trace=calls,successors=sorted(actual),observed=raw))
            print(row,flush=True)
    table(P('summary.csv'),results);dump(P('traces.json'),details)
if __name__=='__main__':
    if sys.argv[1]=='child':child(P(sys.argv[2]),P(sys.argv[3]))
    else:
        d=P(sys.argv[1]).resolve();other=P(sys.argv[2]).resolve()
        rec,stdout,err=run(d/'cfgcontrast-ok','read',[VP,'-B','-X','utf8',P(__file__).resolve(),'child',d,other],timeout=180,ok=None)
        print(rec['status'],rec['rc'],stdout.decode('utf8','replace').splitlines()[-1:])
        check(rec['rc']==0,'CFGFast variant failed')
