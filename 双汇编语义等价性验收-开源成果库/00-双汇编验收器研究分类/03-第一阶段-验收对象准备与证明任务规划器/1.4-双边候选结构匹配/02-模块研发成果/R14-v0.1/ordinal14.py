"""Relink only the self-authored R2 variant with controlled PE export ordinals. No DLL execution."""
from gh_tools import *
import pefile
from collections import defaultdict,Counter
def analyze(p):
    b=p.read_bytes();pe=pefile.PE(data=b)
    exp={x.name.decode():dict(rva=x.address,ordinal=x.ordinal) for x in pe.DIRECTORY_ENTRY_EXPORT.symbols}
    check(len(exp)==18 and len({x['rva'] for x in exp.values()})==18,'exports')
    sec={s.Name.rstrip(bytes(1)).decode():dict(rva=s.VirtualAddress,size=s.Misc_VirtualSize,
        sha256=sha(s.get_data()),attr=s.Characteristics) for s in pe.sections}
    return dict(image=stamp(p),exports=exp,sections=sec,base=hex(pe.OPTIONAL_HEADER.ImageBase))
def generate(base,d):
    orig={n:analyze(base/'linked'/(n+'.dll')) for n in ('R2','L2')}
    ref=orig['R2'];u=base/'build/c6421/u.obj'
    check(digest(u)==load(base/'linked/R2-symbols.json')['source']['sha256'],'input')
    for n in ['X2','Y2']:
        # 2-character filenames preserve length. .rdata export metadata necessarily changes.
        target={k:(v['ordinal']+100 if n=='X2' else 19-v['ordinal']) for k,v in ref['exports'].items()}
        put(d/(n+'.def'),'EXPORTS\n'+''.join(f' {k} @{v}\n' for k,v in sorted(target.items())))
        run(d,n+'-link',[LLVM/'lld-link.exe','/dll','/noentry','/nodefaultlib','/machine:x64','/timestamp:0',
            '/out:'+n+'.dll','/map:'+n+'.map','/opt:noref,noicf','/def:'+n+'.def',u])
        run(d,n+'-exports',[LLVM/'llvm-readobj.exe','--coff-exports','--sections',n+'.dll'])
        z=analyze(d/(n+'.dll'))
        check(z['base']==ref['base'] and z['sections'].keys()==ref['sections'].keys(),'image drift')
        for k,v in ref['sections'].items():
            if k!='.rdata':check(v==z['sections'][k],'non-export section difference '+k)
        check(all(v['rva']==z['exports'][k]['rva'] and target[k]==z['exports'][k]['ordinal'] for k,v in ref['exports'].items()),'address drift')
        orig[n]=z
    dump(d/'identity.json',orig)
def gh(d,orig):
    check(not (d/'scratch/project/Ord.gpr').exists(),'fresh project needed')
    put(d/'scratch/scripts/Ordinal14.java',(SRC14/'Ordinal14.java').read_bytes())
    files=[(LIB/x['image']['file']).resolve() for x in orig.values()]
    check(all(digest(p)==x['image']['sha256'] for p,x in zip(files,orig.values())),'unbound file')
    rc,_,_=call(d,'Ord','open',['-import',*files,'-analysisTimeoutPerFile','45'])
    check(rc['rc']==0,'import')
    rc,_,_=call(d,'Ord','alias',['-process','R2.dll','-noanalysis','-readOnly','-postScript','Ordinal14.java',d])
    check(rc['rc']==0 and len(list(d.glob('*.test.tsv')))==3,'script results')
def rate(d,orig):
    dataset=[];audit=[];invariant={}
    for tag in ('R2','X2','Y2'):
        lines=[x.split('\t') for x in (d/(tag+'.dll.test.tsv')).read_text(encoding='utf8').splitlines()]
        check(lines[0]==['pair',tag+'.dll','L2.dll',orig[tag]['image']['sha256'],orig['L2']['image']['sha256']]
             and lines[-1]==['end',tag+'.dll'],'report identity')
        exp=[{v['rva']:(k,v['ordinal']) for k,v in orig[s]['exports'].items()} for s in (tag,'L2')]
        sym=defaultdict(set)
        for v in lines:
            if v[0]=='symbol':sym[v[1],int(v[2],16)].add(v[3])
        sizes={v[1]:int(v[2]) for v in lines if v[0]=='count'}
        check(len(sizes)==2,'factory missing')
        for mode,num in sizes.items():
            pairs=[v for v in lines if v[0]=='match' and v[1]==mode];check(num==len(pairs),'count mismatch')
            counts=Counter();selected=[]
            for r in pairs:
                check(r[5]=='AVAILABLE','markup status')
                i,j=int(r[2],16),int(r[3],16);(a,oa),(b,ob)=(v.get(k,('',-1)) for v,k in zip(exp,[i,j]))
                if not a or not b or 'uncertain' in (a+b):verdict='unscored'
                else:verdict='correct' if a==b or (a,b)==('new_title','old_title') else 'wrong'
                joint=sym[tag+'.dll',i]&sym['L2.dll',j]
                only=bool(joint) and all(z.startswith('Ordinal_') for z in joint)
                counts[verdict]+=1
                if only and verdict=='wrong':counts['ordwrong']+=1
                selected.append((i,j))
                audit.append(dict(sample=tag,mode=mode,A=hex(i),B=hex(j),left=a,right=b,ordA=oa,ordB=ob,
                        rating=verdict,common=repr(sorted(joint)),ordinal_only=only,similarity=r[4]))
            if mode.startswith('Exact'):invariant[tag]=sorted(selected)
            dataset.append(dict(sample=tag,mode=mode,proposals=num,correct=counts['correct'],wrong=counts['wrong'],
                         unscored=counts['unscored'],wrong_only_ordinal=counts['ordwrong']))
    table(d/'details.csv',audit);table(d/'summary.csv',dataset)
    print(dataset)
    check(len({tuple(r) for r in invariant.values()})==1,'byte comparison changes')
if __name__=='__main__':
    base=P(sys.argv[1]).resolve();d=base/'ordinal'
    generate(base,d);orig=load(d/'identity.json')
    gh(d,orig);rate(d,orig)
