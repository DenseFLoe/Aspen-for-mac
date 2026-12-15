"""Compare complete AMD64 objects. .bss has a size but no file data."""
from run import BASE,REF,view,parse,sha,write,dump
import json, pathlib, zipfile, csv

def split(data):
    c=parse(data)
    assert c['machine']==0x8664 and c['optsz']==0
    sections={s['name']:s for s in c['secs']}
    assert len(sections)==len(c['secs'])
    code=sections['.text']['bytes']
    for s in c['secs']:
        b=s.pop('bytes')
        if s['rawsize'] and not s['rawptr']:
            assert s['name']=='.bss'
            s['sha']=None
        elif s['name']!='.text':
            s['hex']=b.hex()
    return code,c

def freeze(project):
    p=project/'逐文件逆向成果（2A）/mc21ad.obj'
    lib=pathlib.Path(r'C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Lib\aos_base.lib')
    data=lib.read_bytes()
    assert sha(data)=='c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1'
    pos=8
    while pos<=0xd5228:
        h=data[pos:pos+60]
        assert h[58:]==bytes([96,10])
        size=int(h[48:58])
        if h.startswith(b'//'): names=data[pos+60:pos+60+size]
        if pos==0xd5228: break
        pos+=60+size+size%2
    assert pos==0xd5228 and size==5016
    name=names[int(h[1:16]):].split(b'\0')[0].decode()
    assert name==r'x64\Release\mc21ad.obj'
    original=data[pos+60:pos+60+size]
    assert sha(original)=='cdb23fa46393e96b3919df663a396bfc35c8c2e1c0b4c80e4c6c68cde34b14f6'
    with open(project/'工程台账/current/2A-需要逆向.csv',encoding='utf-8-sig') as f:
        row,=[r for r in csv.DictReader(f) if r['原件SHA256']==sha(original)]
    assert row['状态']=='静态验收通过' and row['外层 SHA-256']==sha(data)
    assert row['容器内位置']==name+' [归档偏移 0xD5228]'
    z,=p.glob('逆向成果/*.zip')
    assert sha(z.read_bytes())=='e2ca9178d4b794c1357112d6695c91c08e872f4725c636d692e43acab14592fd'
    asm=zipfile.ZipFile(z).read('mc21ad.s')
    obj,=p.glob('回编产物/*/mc21ad.obj')
    accepted=obj.read_bytes()
    assert sha(accepted)=='13c189c025e63c957cdc5ffc1c803fc39934b85c30b5510f835658f0a0da84de'
    a,ac=split(accepted)
    o,oc=split(original)
    assert a==o and ac['rels']==oc['rels']
    dump(REF/'provenance.json',dict(row=row,header=hex(pos),payload=hex(pos+60),
         name_field=h[:16].decode(),archive_size=len(data),decision='验收与交接记录/20261208-dsh-2200.md #101',
         source=str(z.relative_to(project)),zip_sha=sha(z.read_bytes()),assembly_sha=sha(asm),
         accepted=str(obj.relative_to(project)),original=oc,rebuilt=ac))
    write(REF/'mc21ad.s',asm)
    write(REF/'A.txt','\n'.join(view(a)[0])+'\n')

def distance(a,b):
    # Myers bit-vector Levenshtein, unit insertion, deletion and substitution
    masks={}
    for i,x in enumerate(a): masks[x]=masks.get(x,0)|(1<<i)
    n=len(a)
    if not n: return len(b)
    hi=1<<(n-1)
    p,m=-1,0
    for y in b:
        eq=masks.get(y,0)
        x=eq|m
        t=(((eq&p)+p)^p)|eq
        u=m|~(t|p)
        v=t&p
        n+=bool(u&hi)-bool(v&hi)
        u=(u<<1)|1
        p=(v<<1)|~(x|u)
        m=u&x
    return n

def baseline():
    meta=json.loads((REF/'provenance.json').read_bytes())
    lines=(REF/'A.txt').read_text().splitlines()
    a=bytes.fromhex(''.join(x.split()[1] for x in lines if x.startswith('  ')))
    assert view(a)[0]==lines and sha(a)==meta['original']['secs'][0]['sha']
    return a,meta

def bounds(c):
    d={s['name']:s['value'] for s in c['syms'] if s['class']==2 and s['sec']>0}
    assert d.keys()=={'MC21AD','MC21BD'} and d['MC21AD']==0
    return d['MC21BD']

def score(a,b):
    ia,ib=view(a)[1],view(b)[1]
    return dict(bytes=len(b),ins=len(ib),db=distance(a,b),di=distance(ia,ib),
                same=sum(x==y for x,y in zip(a,b)),equal=a==b)

def metrics(b,c):
    a,meta=baseline()
    o=meta['original']
    x,y=bounds(o),bounds(c)
    def rels(z,l,r):
        return [(t['va']-l,t['type'],t['sym'],t['value']) for t in z['rels'].get('.text',[]) if l<=t['va']<r]
    def sections(z):
        return {s['name']:(s['rawsize'],s['ch'],s['sha']) for s in z['secs']}
    so,sb=sections(o),sections(c)
    return dict(AD=score(a[:x],b[:y]),BD=score(a[x:],b[y:]),whole=score(a,b),
        rel_AD=rels(o,0,x)==rels(c,0,y),rel_BD=rels(o,x,len(a))==rels(c,y,len(b)),
        all_relocations=o['rels']==c['rels'],symbols=o['syms']==c['syms'],
        sections={k:so.get(k)==sb.get(k) for k in sorted(so.keys()|sb.keys())},
        original_equal=o['sha']==c['sha'],accepted_equal=meta['rebuilt']['sha']==c['sha'])

def compare(dst,obj):
    b,c=split(obj)
    dump(dst/'coff.json',c)
    write(dst/'B.txt','\n'.join(view(b)[0])+'\n')
    m=metrics(b,c)
    dump(dst/'metrics.json',m)
    print(dst.name,m['AD'],m['BD'],m['whole'],m['all_relocations'],m['symbols'])

if __name__=='__main__':
    assert __debug__
    freeze(BASE.parents[1])
