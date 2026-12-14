"""Read-only CFGFast extraction solely on locally built tiny DLLs and R13 raw table fixtures."""
from lab import *
def child(inputs,dispatch_root):
    import angr
    from collections import Counter
    env=dict(angr=angr.__version__,sources=[stamp(p) for p in [
        SITE/'angr/analyses/cfg/cfg_fast.py',SITE/'angr/analyses/cfg/cfg_base.py',
        SITE/'angr/analyses/cfg/indirect_jump_resolvers/jumptable.py']])
    dump(P('environment.json'),env)
    for name in ['L0','L2','R2','Fold','G3']:
        f=inputs/(name+'.dll')
        meta=load(inputs/(name+'-symbols.json'))
        check(digest(f)==meta['image']['sha256'],'not frozen laboratory object')
        entry=int(meta['base'],16)+meta['exports']['simple']
        pr=angr.Project(str(f),auto_load_libs=False,main_opts={'entry_point':entry})
        check(pr.entry==entry,'custom entry inconsistent '+hex(pr.entry))
        base=pr.loader.main_object.mapped_base
        cfg=pr.analyses.CFGFast(normalize=True,resolve_indirect_jumps=True)
        functions=[]
        for addr,fn in cfg.kb.functions.items():
            if not pr.loader.main_object.contains_addr(addr):continue
            functions.append(dict(rva=addr-base,name=fn.name,returning=fn.returning,
              blocks=sorted(x-base for x in fn.block_addrs_set)))
        def rva(addr):
            return addr-base if pr.loader.main_object.contains_addr(addr) else 'nonimage:'+hex(addr)
        edges=[dict(block=rva(s.addr),target=rva(t.addr),kind=attrs.get('jumpkind'),
                  ins=rva(attrs['ins_addr']) if attrs.get('ins_addr') is not None else None)
               for s,t,attrs in cfg.graph.edges(data=True) if pr.loader.main_object.contains_addr(s.addr)]
        indirect=[]
        for j in cfg.indirect_jumps.values():
            indirect.append(dict(site=rva(j.ins_addr),targets=sorted([rva(n) for n in j.resolved_targets],key=str),table=bool(j.jumptable)))
        dump(P(name+'.json'),dict(image=stamp(f),base=hex(base),entry=hex(pr.entry),entry_basis='simple export for analysis only',functions=functions,edges=edges,indirect=indirect))
        print(name,len(functions),len(edges),len(indirect),flush=True)
    rows=[]
    for bits in (32,64):
        for form in ['guard','mask']:
            for layout in ['ordered','duplicate']:
                name='t'+str(bits)+'_'+form+'_4_'+layout
                d=dispatch_root/'cases'/name
                f=load(d/'freeze.json'); b=(d/'input.bin').read_bytes()
                check(sha(b)==f['sha256'],'table identity')
                # Explicitly map the two separated raw regions at their fixture addresses. No entry inference.
                from io import BytesIO
                size=f['ranges'][0]['size'];raw=b[:size]+bytes(4096-size)+b[size:]
                pr=angr.Project(BytesIO(raw),auto_load_libs=False,
                     main_opts={'backend':'blob','arch':'amd64' if bits==64 else 'x86',
                                'entry_point':0x400000,'base_addr':0x400000})
                cfg=pr.analyses.CFGFast(function_starts=[0x400000],force_complete_scan=False,
                         normalize=True,resolve_indirect_jumps=True,regions=[(0x400000,0x400000+size)])
                c=load(d/'local.json')
                site=0x400000+int(c['site'].split(':')[1])
                target={0x400000+int(t.split(':')[1]) for t in c['targets']}
                actual={v.addr for u,v,attr in cfg.graph.edges(data=True) if attr.get('ins_addr')==site}
                known={p for p in actual if 0x400000<=p<0x400000+size}
                rows.append(dict(case=name,fixture=sha(b),mapped_for_angr=sha(raw),expected=repr(sorted(target)),
                      observed=repr(sorted(actual)),matched=len(target&known),missed=len(target-known),
                      extra=len(known-target),outside_or_summary=len(actual-known)))
    table(P('dispatch.csv'),rows)
    print('table fixtures',len(rows))
if __name__=='__main__':
    if sys.argv[1]=='child':child(P(sys.argv[2]),P(sys.argv[3]))
    else:
        d=P(sys.argv[1]).resolve()
        rec,_,_=run(d/'angr-explicit','cfg',[VP,'-B','-X','utf8',P(__file__).resolve(),'child',
            P(sys.argv[2]).resolve()/'linked',d/'dispatch'],timeout=180,ok=None)
        print('angr CFGFast',rec['status'],rec['rc'])
        check(rec['rc']==0,'CFGFast failed')
