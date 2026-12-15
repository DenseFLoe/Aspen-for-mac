"""Positive control using the separately archived MC22AD source, not MC21AD."""
from compile import *
from run import view
from measure import split, distance

def main(dst):
    src=HERE/'control/mc22ad.f90'
    assert sha(src.read_bytes())=='9273a7e5bb7a5f03a3bbd2b7e932f06ae9210a10751a564ea443dccd822c8475'
    lib=Path(r'C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Lib\aos_base.lib').read_bytes()
    assert sha(lib)=='c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1'
    orig=lib[0x22b92:0x22b92+1932]
    assert sha(orig)=='a7297559fc784feaa9422b215344e2f4b4bdcc90b926ae0a8177bdaada3c34b3'
    code,ac=split(orig)
    data=dict(archive=sha(lib),member=sha(orig),source=sha(src.read_bytes()),original=ac,runs={})
    for patch in '01':
        name='C'+patch
        wd=dst/name
        wd.mkdir(parents=True,exist_ok=False)
        env=environment('solver','2024.2.'+patch).copy()
        env['TMP']=env['TEMP']=short(wd)
        write(wd/src.name,src.read_bytes())
        exe=Path(env['AB_INTEL'])/'bin/ifort.exe'
        cmd=[str(exe),'/nologo','/c','/MD','/O2','/winapp',src.name]
        t=time.perf_counter()
        r=invoke(cmd,env,wd)
        elapsed=time.perf_counter()-t
        assert r.returncode==0
        obj=(wd/'mc22ad.obj').read_bytes()
        b,c=split(obj)
        ia,ib=view(code)[1],view(b)[1]
        rec=dict(command=cmd,driver=file_hash(exe),exit=r.returncode,seconds=elapsed,
                 stdout=r.stdout.decode('mbcs'),stderr=r.stderr.decode('mbcs'),coff=c,
                 text_equal=code==b,db=distance(code,b),di=distance(ia,ib),ins=len(ib),
                 symbols_equal=ac['syms']==c['syms'],relocations_equal=ac['rels']==c['rels'],
                 raw_equal=obj==orig,diff=[i for i in range(max(len(obj),len(orig))) if obj[i:i+1]!=orig[i:i+1]])
        data['runs'][name]=rec
        print(name,len(b),len(ib),rec['db'],rec['di'],rec['diff'][:20])
        write(wd/'B.txt','\n'.join(view(b)[0])+'\n')
    dump(dst/'control.json',data)

if __name__=='__main__':
    if not __debug__: raise RuntimeError('use assertions')
    main(Path(sys.argv[1]).resolve())
