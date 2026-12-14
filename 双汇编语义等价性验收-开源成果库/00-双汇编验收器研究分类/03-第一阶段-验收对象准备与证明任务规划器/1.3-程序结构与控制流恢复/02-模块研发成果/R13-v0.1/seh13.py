"""Reconcile only the Win64 v1 .pdata / C-specific one-scope example that we compiled in cpu_test.
An SEH record suggests a continuation. It does not establish that the OS or filter will take it.
"""
import re,struct,pefile
from lab import *
from input13 import freeze,mk_range,entry,synthetic_table,event
from independent13 import check_raw
from recovery import recover
from transfer13 import deliver,identity
from copy import deepcopy
sys.path.insert(0,str(SRC14))
from coff_fixture import parse_obj,section
def collect(d,cpu):
    for name,path in [('driver',cpu/'driver.obj'),('exe',cpu/'sample.exe'),('asm',cpu/'arith.obj')]:
        run(d,name+'-unwind',[LLVM/'llvm-readobj.exe','--unwind','--sections','--relocations',path])
        run(d,name+'-disasm',[LLVM/'llvm-objdump.exe','-dr','--x86-asm-syntax=intel',path])
        run(d,name+'-syms',[LLVM/'llvm-readobj.exe','--symbols',path])
def data(d,cpu):
    obj=(cpu/'driver.obj').read_bytes();exe=(cpu/'sample.exe').read_bytes()
    check(digest(cpu/'cpu.c')==digest(SRC/'cpu.c'),'driver source')
    pe=pefile.PE(data=exe);base=pe.OPTIONAL_HEADER.ImageBase
    r=pe.OPTIONAL_HEADER.DATA_DIRECTORY[3];pd=pe.get_data(r.VirtualAddress,r.Size)
    entries=list(struct.iter_unpack('<III',pd))
    check(entries==[(v.struct.BeginAddress,v.struct.EndAddress,v.struct.UnwindData) for v in pe.DIRECTORY_ENTRY_EXCEPTION],'raw function table')
    text=(d/'exe-unwind.out').read_text(encoding='utf8')
    starts={n:int(a,16)-base for n,a in re.findall(r'StartAddress: (\w+) \(0x([0-9a-fA-F]+)\)',text)}
    o=parse_obj(obj);secs={s['name']:s for s in o['sections']}
    p,x=[section(obj,o,secs[n]['id']) for n in ['.pdata','.xdata']]
    symbols={s['name']:s['offset'] for s in o['symbols'] if s['type']==32 and s['section']==1}
    check(set(symbols)=={'main','probe','__filt_probe','filter'},'source-defined symbols')
    main=starts['main']
    xbase=next(ind for beg,e,ind in entries if beg==main)
    pf=secs['.pdata']['reloc'];xf=secs['.xdata']['reloc']
    check(len(pf)==12 and all(v['offset']==i*4 and v['kind']==3 and v['target']==('.xdata' if i%3==2 else '.text')
            for i,v in enumerate(pf)),'pdata fixups')
    check([(r['offset'],r['target'],r['kind']) for r in xf]==[(24,'__C_specific_handler',3),(32,'.text',3),
          (36,'.text',3),(40,'__filt_probe',3),(44,'.text',3)],'fixture handler evidence')
    contrib=[]
    for i,(beg,end,unwind) in enumerate(struct.iter_unpack('<III',p)):
        a,b,t=main+beg,main+end,xbase+unwind
        role=next(k for k,v in symbols.items() if v==beg)
        check(starts[role]==a and (a,b,t) in entries,'unexpected contribution')
        contrib.append(dict(name=role,begin=a,end=b,unwind=t,record=pd.find(struct.pack('<III',a,b,t))))
    own=next(v for v in contrib if v['name']=='probe')
    for role in ['alcase','edxcase','ovcase']:check(any(a==starts[role] for a,b,t in entries),'wrapper function')
    xdata=pe.get_data(own['unwind'],36)
    check(xdata[:12]==x[12:24] and xdata[16:20]==x[28:32],'v1 record prefix')
    expected=struct.unpack_from('<4I',x,32)
    check(expected[2]==0,'filter addend')
    fix=[main+expected[0],main+expected[1],starts['__filt_probe'],main+expected[3]]
    # This check carries the LLVM field read and the raw local object relocations as independent projections.
    handlers={int(v,16)-base for v in re.findall(r'Handler: __C_specific_handler \(0x([A-Fa-f0-9]+)\)',text)}
    check(len(handlers)==1,'fixture handler alias')
    a=own['begin'];b=own['end']
    blob=pe.get_data(a,b-a)
    records=dict(fixture=stamp(cpu/'sample.exe'),object=stamp(cpu/'driver.obj'),source=stamp(SRC/'cpu.c'),
         base=hex(base),pdata_entries=len(entries),contribution=contrib,layout=own,expected_scope=fix,
         handler=next(iter(handlers)),origin_xdata=x[12:48].hex(),pdata_fixups=pf,xdata_fixups=xf,
         linked_xdata=xdata.hex(),raw_code=blob.hex(),all_starts={k:starts[k] for k in list(symbols)+['alcase','edxcase','ovcase']},
         scope_file=pe.get_offset_from_rva(own['unwind']),code_file=pe.get_offset_from_rva(a))
    return records
def inspect(r,blob):
    z=bytes.fromhex(blob);pre=r['layout'];lo,hi=pre['begin'],pre['end']
    check(len(z)==36 and (z[0]&7)==1 and (z[0]>>3)==3,'only v1 combined fixture flags')
    start=4+2*((z[2]+1)&~1)
    check(start==12 and z[:12]==bytes.fromhex(r['origin_xdata'])[:12],'unwind slots')
    handler,count=struct.unpack_from('<II',z,start)
    check(handler==r['handler'] and count==1,'handler identity or scope count')
    fields=list(struct.unpack_from('<4I',z,start+8))
    a,b,flt,landing=fields
    check(lo<=a<b<=hi and lo<=landing<hi,'bounded scope')
    check(fields==r['expected_scope'],'record does not match original fixups')
    other=check_raw(64,bytes.fromhex(r['raw_code']),lo)
    boundaries={x['at']+lo for x in other}
    check(a in boundaries and landing in boundaries and flt==r['all_starts']['__filt_probe'],'handler evidence')
    covered=[x['at']+lo for x in other if a<=x['at']+lo<b and x['name']=='call']
    check(len(covered)==2,'caller sites')
    return dict(guarded=[a,b],filter=flt,landing=landing,handler=handler,
        call_locations=covered,end_on_boundary=b in boundaries,record_start=r['scope_file']+start,
        obligation='candidate caller context only; filter outcome, prior frames, propagation, other handlers and re-entry pending')
def project(r,scope,include):
    raw=bytes.fromhex(r['raw_code']);start=r['layout']['begin']
    reg=mk_range(raw,address=int(r['base'],16)+start)
    roots=[entry('c:0','probe','LLVM and original object runtime entry')]
    events=[event('*','scope','single caller projection, full image and other frames remain pending')]
    if include:
        roots.append(entry('c:'+str(scope['landing']-start),'exception-path','SEH candidate '+objid(scope),'probe'))
        for addr in scope['call_locations']:
            events.append(event('c:'+str(addr-start),'SEH.caller','dispatch and filter outcome candidates '+objid(scope)))
    f=freeze(raw,'A','seh_probe',64,[reg],roots,basis='own caller image '+objid(r),environment=['stable bytes only; caller context open'])
    t=synthetic_table(f,raw,events=events);p=objid(f);g=recover(f,raw,t,p)
    args=(f,raw,t,p,g);result=deliver('A',args,identity(args))
    check(result['state']=='PENDING','handoff')
    return dict(freeze=f,table=t,graph=g,transfer=result)
def run_all(base,existing=False):
    cpu=base/'cpu-ok';d=base/'seh'
    if not existing:collect(d,cpu)
    r=data(d,cpu);dump(d/'raw.json',r)
    scope=inspect(r,r['linked_xdata']);dump(d/'scope.json',scope)
    results=[]
    for include in (False,True):
        record=project(r,scope,include);g=record['graph']
        check(any(e['kind']=='unknown.icall' for e in g['edges']) and sum(e['kind']=='callee.outcome' for e in g['edges'])==3,'erased calls')
        dump(d/('with.json' if include else 'without.json'),record)
        results.append(dict(with_landing=include,nodes=len(g['nodes']),blocks=len(g['blocks']),orphan=len(g['orphan_rows']),
                       open_exits=len(g['to16']['open_exits']),events=len(g['to16']['events']),calls=len(g['to16']['calls'])))
    table(d/'summary.csv',results)
    check(results[0]['orphan']>results[1]['orphan'] and results[0]['open_exits']==results[1]['open_exits'],'residual')
    changes=[]
    for offset in range(36):
        z=bytearray.fromhex(r['linked_xdata']);z[offset]^=1
        try:inspect(r,z.hex());reason=''
        except Exception as ex:reason=str(ex)
        changes.append(dict(offset=offset,changed=z.hex(),reason=reason))
    table(d/'mutations.csv',changes)
    check(all(z['reason'] for z in changes),'unbound field')
    print(scope,results)
if __name__=='__main__':run_all(P(sys.argv[1]).resolve(),'--existing' in sys.argv)
