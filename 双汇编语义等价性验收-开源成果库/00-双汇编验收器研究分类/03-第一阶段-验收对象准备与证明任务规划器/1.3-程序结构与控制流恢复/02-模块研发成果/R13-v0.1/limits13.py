"""Actual budget boundary in the nominal graph builder. No source file outside this batch is executed."""
from lab import *
from input13 import freeze,synthetic_table,entry,MAX_ROWS
from recovery import recover
from transfer13 import identity,deliver
from collections import Counter
def bounded(n,first,side='A'):
    raw=b'\x90'*999+b'\xc3\xc3'
    anchors=[entry('c:0','name'+str(i),group='g'+str(i)) for i in range(n)]
    last=entry('c:1000','alternate',group='last')
    f=freeze(raw,side,'stress',entries=[last,*anchors] if first else [*anchors,last])
    t=synthetic_table(f,raw);p=objid(f)
    return f,raw,t,p,recover(f,raw,t,p)
def main(d):
    results=[]
    for name,n,q in [('below',999,False),('exhausted',1000,False),('reversed',1000,True)]:
        args=bounded(n,q)
        f,raw,t,p,g=args
        direct=deliver('A',args,identity(args))
        watch=[u for u in g['issues'] if u['kind']=='resource']
        unresolved=[fn['group'] for fn in g['functions'] if fn['state']=='unknown']
        check(direct['state']=='PENDING' and len(g['nodes'])==1001 and len(g['functions'])==n+1,'graph accounting')
        check(len(watch)==len(unresolved)==int(n==1000),'budget indicator')
        check(all(u['id'] in direct['inventory']['issues'] and
              any(r['issue']==u['id'] for r in direct['alternative_entry_tasks']) for u in watch),'lost limit event')
        check(g['orphan_rows']==(['c:1000'] if name=='exhausted' else []),'frontier conservation')
        put(d/(name+'.json'),canon(dict(freeze=f,hex=raw.hex(),table=t,graph=g,direct=direct)))
        results.append(dict(label=name,roots=n+1,orphans=len(g['orphan_rows']),unresolved=repr(unresolved),
                         truncated=len(watch),rows=len(g['nodes']),exits=len(direct['inventory']['open_exits'])))
    raw=b'\xc3';f=freeze(raw,'A','oversize');p=objid(f)
    t=synthetic_table(f,raw);t['rows']*=MAX_ROWS+1
    g=recover(f,raw,t,p)
    a=(f,raw,t,p,g)
    q=deliver('A',a,identity(a))
    check(g['quality']==q['state']=='HOLD_ALL' and q['whole_side'],'oversize absence')
    dump(d/'oversize.json',dict(freeze=f,repeat=MAX_ROWS+1,prototype=t['rows'][0],table=objid(t),graph=g,direct=q))
    table(d/'summary.csv',results);print(results,flush=True)
if __name__=='__main__':main(P(sys.argv[1]).resolve()/'limits')
