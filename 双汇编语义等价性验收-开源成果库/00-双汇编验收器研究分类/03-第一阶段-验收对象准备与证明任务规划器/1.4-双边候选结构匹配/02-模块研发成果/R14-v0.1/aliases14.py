"""Read-only Ghidra alias evidence vs PE export names, ordinals and observed VT pairs."""
from gh_tools import *
from history13 import csvrows
from collections import Counter,defaultdict
import re,pefile,zipfile
def run_script(base):
    d=base/'gh-final';q=d/'aliases';q.mkdir(parents=True,exist_ok=True)
    put(d/'scratch/scripts/Aliases14.java',(SRC14/'Aliases14.java').read_bytes())
    rec,_,_=call(d,'Programs','aliasrun',['-process','Fold.dll','-noanalysis','-readOnly','-postScript','Aliases14.java',q])
    check(rec['rc']==0 and len(list(q.glob('*.aliases.tsv')))==5,'alias script did not end')
    return q
def compare(base,q):
    rows=[];maps={};entry={};src=[]
    archive=GH/'Ghidra/Features/VersionTracking/lib/VersionTracking-src.zip'
    if archive.exists():
        with zipfile.ZipFile(archive) as z:
            for name in z.namelist():
                if 'SymbolNameProgramCorrelator' not in name or not name.endswith('.java'):continue
                code=z.read(name)
                src.append(dict(path=name,sha256=sha(code),locations={str(i+1):t.strip()[:120] for i,t in enumerate(
                    code.decode('utf8').splitlines()) if 'SymbolMatcher' in t or 'matchSymbol' in t or 'matchSymbols' in t}))
        dump(q/'source.json',dict(archive=stamp(archive),selected=src))
    for name in ('L0','R2','L2','G3','Fold'):
        b=(base/'linked'/(name+'.dll')).read_bytes();pe=pefile.PE(data=b)
        use=defaultdict(dict)
        info=[line.split('\t') for line in (q/(name+'.dll.aliases.tsv')).read_text(encoding='utf8').splitlines()]
        check(info[0]==['image',name+'.dll',sha(b)] and info[-1]==['end',name+'.dll'],'identity')
        for r in info[1:-1]:
            check(r[0]=='alias' and len(r)==8,'alias')
            use[int(r[1],16)][r[2]]=r[3:]
        maps[name]=use;entry[name]={e.address:(e.name.decode(),e.ordinal) for e in pe.DIRECTORY_ENTRY_EXPORT.symbols}
        check(len(entry[name])==18,'public roles')
    for m in csvrows(base/'vt_scores/all.csv'):
        if not m['correlator'].startswith('SymbolName') or m['entry_role']=='unscored':continue
        (a,b),(u,v)=[(m['src'],m['dst']),(int(m['A'],16),int(m['B'],16))]
        na,oa=entry[a][u];nb,ob=entry[b][v]
        check(na==m['source_name'] and nb==m['destination_name'],'public identity')
        la=maps[a][u];lb=maps[b][v];joint=sorted(la.keys()&lb.keys())
        rows.append(dict(left=a,right=b,symbolA=na,symbolB=nb,ordinalA=oa,ordinalB=ob,score=m['entry_role'],
                         aliasesA=repr(sorted(la)),aliasesB=repr(sorted(lb)),shared=repr(joint),
                         only_ordinal=bool(joint) and all(re.fullmatch(r'Ordinal_\d+',z,re.I) for z in joint)))
    table(q/'scored.csv',rows)
    print(Counter((v['score'],v['only_ordinal'],v['ordinalA']==v['ordinalB']) for v in rows))
    print([v for v in rows if v['score']=='wrong'][:2])
if __name__=='__main__':
    root=P(sys.argv[1]).resolve()
    compare(root,run_script(root))
