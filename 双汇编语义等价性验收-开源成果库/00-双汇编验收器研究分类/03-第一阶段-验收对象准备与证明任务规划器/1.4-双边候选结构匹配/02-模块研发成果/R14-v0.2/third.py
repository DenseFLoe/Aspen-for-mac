"""Run angr's graph matcher on r2's five small authored DLLs; no loading or application of matches."""
from pathlib import Path as P
import sys
root=P(__file__).resolve().parents[3]
sys.path.insert(0,str(next(root.glob('1.3-*'))/'02-模块研发成果/R13-v0.1'))
from lab import *
def child(dest):
    import angr
    import angr.analyses.bindiff as bd
    from collections import Counter
    projects={};cfg={};labels={};rows=[];matches=[]
    for n in ('L2','L0','R2','Fold','G3'):
        q=OUT14/'linked'/(n+'.dll');info=load(q.with_name(n+'-symbols.json'))
        check(digest(q)==info['image']['sha256'],'study object')
        p=angr.Project(str(q),auto_load_libs=False,main_opts=dict(entry_point=int(info['base'],16)+info['exports']['simple']))
        # These five freestanding fixtures import nothing. No PLT entries can contribute.
        check(not p.loader.main_object.imports,'imports need a separate PE adapter')
        if not hasattr(p.loader.main_object,'plt'):p.loader.main_object.plt={}
        projects[n]=p;cfg[n]=p.analyses.CFGFast(normalize=True,resolve_indirect_jumps=True)
        labels[n]={k+p.loader.main_object.mapped_base:v for v,k in info['exports'].items()}
    for n in ('L0','R2','Fold','G3'):
        diff=projects[n].analyses.BinDiff(projects['L2'],cfg_a=cfg[n],cfg_b=cfg['L2'])
        a,b=labels[n],labels['L2']
        gold={(r,r) for r in set(a.values())&set(b.values()) if not r.startswith('uncertain')}
        if n=='R2':gold.add(('new_title','old_title'))
        seen=set();cnt=Counter()
        for i,j in sorted(diff.function_matches):
            x,y=a.get(i),b.get(j)
            if None in (x,y) or x.startswith('uncertain') or y.startswith('uncertain'):tag='unscored'
            elif (x,y) in gold:tag='correct';seen.add((x,y))
            else:tag='wrong'
            cnt[tag]+=1;matches.append(dict(left=n,right='L2',a=hex(i),b=hex(j),x=x,y=y,tag=tag))
        rows.append(dict(left=n,expected=len(gold),correct=len(seen),missing=len(gold-seen),wrong=cnt['wrong'],
                    unscored=cnt['unscored'],unmatched_a=len(diff.unmatched_functions[0]),unmatched_b=len(diff.unmatched_functions[1])))
    table(dest/'angr.csv',rows);table(dest/'angr-pairs.csv',matches)
    dump(dest/'angr-source.json',dict(version=angr.__version__,source=stamp(P(bd.__file__))))
if __name__=='__main__':
    dest=P(sys.argv[1]).resolve()
    if len(sys.argv)>2:child(dest)
    else:run(dest,'tool',[VP,'-B','-X','utf8',P(__file__).resolve(),dest,'child'],timeout=240,env={'PYTHONPATH':''})

