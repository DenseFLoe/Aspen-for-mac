"""Compare actual linked code. Never load the A image."""
import sys, subprocess, pefile, time, json, struct
from pathlib import Path
from run import BASE, dump, write, inventory, sha, short, Decoder, F

def read(path):
    return json.loads(path.read_bytes())

def link(zig, builds, out, ids):
    assert __debug__ and '38' in ids and 'A' not in ids
    out.mkdir(parents=True)
    start=time.perf_counter()
    digest=sha(zig.read_bytes())
    assert digest=='2e44af5bbf7a72ef8cbdae370284687c95d65a19affa469d2ad0364d905b8e84'
    write(out/'support.c',(BASE/'tools/support.c').read_bytes())
    cc=['cc','-target','x86_64-windows-gnu','-ffreestanding','-c','support.c','-o','support.obj']
    ld=['lld-link','/dll','/noentry','/nodefaultlib','/noimplib','/export:MC34AD',
        '/export:_intel_fast_memset','/export:_intel_fast_memcpy',
        '/export:fills,DATA','/export:copies,DATA','/export:last_count,DATA',
        '/out:probe.dll','mc34ad.obj','../support.obj']
    def call(folder,args):
        subprocess.run([zig,*args],cwd=short(folder),check=True,timeout=45)
    call(out,cc)
    result={}
    for rid in ['A',*ids]:
        folder=out/rid
        folder.mkdir()
        if rid=='A':
            ref=BASE/'A'
            obj=(BASE.parents[1]/read(ref/'provenance.json')['accepted']).read_bytes()
        else:
            ref=BASE/'runs'/rid
            obj=(builds/rid/'mc34ad.obj').read_bytes()
        raw,meta=inventory(obj)
        frozen=read(ref/'coff.json')
        # A repeated compilation can differ in the COFF timestamp.
        assert all(meta[k]==v for k,v in frozen.items() if k not in ('sha','ts'))
        if rid=='A': assert meta==frozen
        write(folder/'mc34ad.obj',obj)
        call(folder,ld)
        image=(folder/'probe.dll').read_bytes()
        pe=pefile.PE(data=image)
        exports={s.name.decode():s.address for s in pe.DIRECTORY_ENTRY_EXPORT.symbols}
        entry=exports['MC34AD']
        code=pe.get_data(entry,len(raw))
        assert len(code)==len(raw)
        calls=[i for i in Decoder(64,code,ip=entry) if i.flow_control==F.CALL]
        rel=meta['rels'].get('.text',[])
        assert len(calls)==len(rel)
        for i,r in zip(calls,rel):
            assert i.ip+1==entry+r['va'] and r['type']==4 and r['value']==0
            assert i.near_branch_target==exports[r['sym']]
        sec=next(s for s in pe.sections if s.Name.rstrip(b'\0')==b'.text')
        result[rid]=dict(obj=sha(obj),image=sha(image),exports=exports,linked_function=sha(code),
             function_length=len(code),calls=[(i.ip,i.near_branch_target) for i in calls],
             text_raw_sha=sha(sec.get_data()),text_raw_length=len(sec.get_data()),
             changed_offsets=[k for k,(x,y) in enumerate(zip(raw,code)) if x!=y])
        if rid in ('A','38'):
            if rid=='A': a=code,sec.get_data(),entry,image
            else:
                equal=[x==y for x,y in zip(a,(code,sec.get_data(),entry,image))]
                assert all(equal[:3])
            write(out/('linked-'+rid+'.txt'),''.join('%08x  %-24s %s\n' % (i.ip,code[i.ip-entry:i.next_ip-entry].hex(),i)
                 for i in Decoder(64,code,ip=entry)))
    dump(out/'link.json',dict(zig=digest,pefile=pefile.__version__,cc=cc,ld=ld,
         support=sha((out/'support.obj').read_bytes()),seconds=time.perf_counter()-start,
         A_vs_38=dict(zip(['function','raw_text','entry','image'],equal)),results=result))

if __name__=='__main__':
    link(*(Path(s).resolve() for s in sys.argv[1:4]),sys.argv[4:])
