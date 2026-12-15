"""Offline replay of all published comparisons. Does not need an installed solver."""
import json, lzma, sys, csv, io, statistics
from pathlib import Path
from run import BASE,write,sha,view
from measure import baseline,metrics,bounds
from collections import Counter

files=['B.txt','build.json','coff.json','mc21ad.f90','metrics.json']
paths=['runs/%02d/%s'%(i,f) for i in range(1,78) for f in files]
bundle=BASE/'runs.json.xz'
def pack():
    data={p:(BASE/p).read_bytes().decode() for p in paths}
    write(bundle,lzma.compress(json.dumps(data,separators=(',',':')).encode(),preset=5))

def audit(extract=None):
    data=json.loads(lzma.decompress(bundle.read_bytes()))
    assert sorted(data)==sorted(paths)
    table=io.StringIO()
    w=csv.writer(table,lineterminator='\n')
    w.writerow(['run','flags','seconds','object_bytes','text_relocs',
        *[k+'_'+j for k in ['AD','BD','whole'] for j in ['bytes','ins','db','di','same']],
        'rel_AD','rel_BD','all_relocations','symbols','original_equal','accepted_equal','source_sha256','text_sha256','obj_sha256'])
    a,meta=baseline()
    assert sha((BASE/'A/mc21ad.s').read_bytes())==meta['assembly_sha']
    assert sha(a)==meta['rebuilt']['secs'][0]['sha']
    assert meta['original']['rels']==meta['rebuilt']['rels']
    seconds=[]
    codes=set()
    if extract: extract.mkdir(parents=True,exist_ok=False)
    for i in range(1,78):
        root='runs/%02d/'%i
        def get(name): return data[root+name]
        def load(name): return json.loads(get(name+'.json'))
        for name in files:
            p=BASE/root/name
            if p.exists() or i in [72,76]: assert p.read_bytes()==get(name).encode()
            if extract:
                (extract/root).mkdir(parents=True,exist_ok=True)
                write(extract/root/name,get(name))
        lines=get('B.txt').splitlines()
        b=bytes.fromhex(''.join(x.split()[1] for x in lines if x.startswith('  ')))
        assert view(b)[0]==lines
        c,m,h=load('coff'),load('metrics'),load('build')
        assert h['exit']==0 and h['source']==sha(get('mc21ad.f90').encode())
        assert h['script']==sha((BASE/'tools/run.py').read_bytes())
        assert c['secs'][0]['sha']==sha(b)
        assert m==metrics(b,c)
        if i==76:
            for name in ('mc21ad.f90','B.txt'): assert get(name).encode()==(BASE/name).read_bytes()
        assert not any(m[k]['equal'] for k in ('AD','BD','whole'))
        codes.add(sha(b))
        seconds.append(h['compiler_seconds'])
        w.writerow(['%02d'%i,' '.join(h['command'][3:-1]),seconds[-1],c['len'],len(c['rels']['.text']),
            *[m[k][j] for k in ['AD','BD','whole'] for j in ['bytes','ins','db','di','same']],
            *[m[k] for k in ['rel_AD','rel_BD','all_relocations','symbols','original_equal','accepted_equal']],
            h['source'],sha(b),c['sha']])
    print(len(seconds),'builds',len(codes),'distinct .text',sum(seconds),'s, median',statistics.median(seconds))
    return table.getvalue().encode()

if __name__=='__main__':
    if not __debug__: raise RuntimeError('assertions required')
    if sys.argv[1:]==['pack']:
        pack()
        write(BASE/'results.csv',audit())
    else:
        for line in (BASE/'SHA256SUMS').read_text(encoding='utf8').splitlines():
            h,p=line.split('  ',1)
            assert sha((BASE/p).read_bytes())==h,p
        assert audit(Path(sys.argv[1]) if len(sys.argv)>1 else None)==(BASE/'results.csv').read_bytes()
        print('verified')
