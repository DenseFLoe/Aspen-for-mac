"""Ground checks for all hand-assembled return summaries. Independent relation is defined in Returns13.lean."""
from lab import *
from cert_run13 import prove
from copy import deepcopy
def expressions(code,ranks):
    ret=[];moves=[];calls=[]
    for p,(op,*args) in code.items():
        at=int(p)
        if op=='R':ret.append(at)
        elif op=='J':moves.extend((at,k) for k in args)
        elif op=='C':calls.append((at,*args))
        else:check(op in ['F','?'],'grammar')
    rel='⟨'+','.join(map(str,[ret,moves,calls]))+'⟩'
    layers=str([[tuple(x) for x in row] for row in ranks])
    return rel+' '+layers
def run_cert(base):
    d=base/'return-cert';data=base/'calls'
    lines=[(SRC/'Returns13.lean').read_text(encoding='utf8'),'open Returns13',
        'set_option maxHeartbeats 3000000','set_option maxRecDepth 4096']
    cases=[];negative=[];index=load(data/'pins.json')
    for name,ids in index.items():
        source=data/'cases'/(name+'.json')
        z=load(source)
        check(z['pins']==ids==dict(object=sha(bytes.fromhex(z['raw'])),manifest=objid(z['freeze']),
                  table=objid(z['table']),graph=objid(z['graph'])),'origin')
        for model,m in z['models'].items():
            code,ranks=m['grammar'],m['layers']
            known=sorted((int(k),r) for k,rs in m['allows'].items() for r in rs)
            check(known==sorted(tuple(pair) for layer in ranks for pair in layer),'claim projection')
            i=len(cases);expr=expressions(code,ranks)
            cases.append(dict(id=i,name=name,mode=model,origin=digest(source),members=len(known),
                   levels=len(ranks),expression=sha(expr.encode())))
            lines+=['theorem check%d : accepts '%i+expr+' = true := by decide','#print axioms check%d'%i]
            if name in ('unfounded64','direct64','nested64','two_return_sites64') and model=='any':
                if name=='unfounded64':negative.append(('self_recursion',code,ranks+[[[0,5]]]))
                if name=='direct64':negative.append(('drop_parent',code,ranks[:1]))
                if name=='nested64':negative.append(('reversed',code,ranks[::-1]))
                if name=='two_return_sites64':
                    bad=deepcopy(ranks);bad[0].pop()
                    negative.append(('one_return_missing',code,bad))
    table(d/'cases.csv',cases)
    for k,code,ranks in negative:
        lines+=['theorem reject_'+k+' : accepts '+expressions(code,ranks)+' = false := by decide']
    check(len(cases)==192 and len(negative)==4,'call models')
    log=prove(d,'checked','\n'.join(lines)+'\n',True)
    check(log.count("'check")==len(cases),'instances')
    dump(d/'summary.json',dict(models=len(cases),positives=sum(r['members'] for r in cases),
        faults=[k for k,_,_ in negative],axioms=log.splitlines()[0],source=stamp(SRC/'Returns13.lean')))
if __name__=='__main__':run_cert(P(sys.argv[1]).resolve())
