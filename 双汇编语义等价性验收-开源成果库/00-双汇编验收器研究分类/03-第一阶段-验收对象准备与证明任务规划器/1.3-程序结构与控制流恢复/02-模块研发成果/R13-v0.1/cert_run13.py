"""Ground Lean checks of ordered, multiplicity-preserving projections using the fixed handwritten names.
The generating script and source bytes are separately bound; Lean does not authenticate that translation.
"""
from lab import *
from manual13 import HAND,edges
from copy import deepcopy
from itertools import accumulate
def prove(d,label,text,success):
    path=d/(label+'.lean');put(path,text)
    rec,out,err=run(d,label,[LEAN,path.resolve()],timeout=120,ok=None)
    log=(out+err).decode('utf8','replace')
    print(label,rec['status'],rec['rc'],len(log),log.count('error:'),flush=True)
    if success:
        check(rec['rc']==0 and 'error:' not in log and 'sorry' not in log and 'trustCompiler' not in log
             and 'ofReduceBool' not in log,'kernel certificate')
    else:check(rec['rc']==1 and 'error:' in log and 'decide' in log,'unexpected rejection mode')
    return log
def block(c):
    def el(x):return '['+','.join('⟨%d,%d,%d⟩'%tuple(v) for v in sorted(x))+']'
    return ('exactInventory '+str(c['roots'])+' '+str(c['nodes'])+' '+el(c['expected'])+' '+el(c['observed'])+
           ' '+el(c['pending'])+' '+el(c['required_open']))
def main(base):
    d=base/'closure';source=(SRC/'Closure13.lean').read_text(encoding='utf8')+'\nopen Closure13\n'
    data=[];lines=[];inputs=[];fault=[];mut=[];table13={}
    for bits in (32,64):
        for n,raw,lens,_,truth in HAND:
            y=base/'manual/cases'/str(bits)/n
            orig=load(y/'freeze.json');g=load(y/'graph.json')
            preg=load(y/'receipt.json')
            check((y/'input.bin').read_bytes()==bytes.fromhex(raw) and objid(g)==preg['graph']
                and objid(orig)==preg['pin'] and objid(load(y/'rows.json'))==preg['table'],'manual binding')
            expected=edges(truth);actual=[(e['at'],e['kind'],e['target']) for e in g['edges']]
            symbols=sorted({v for a,k,b in expected+actual for v in [a,b] if v is not None}|set(g['nodes']))
            codes={v:i+1 for i,v in enumerate(symbols)}
            for a,k,b in expected+actual:
                table13.setdefault(k,1+len(table13))
            def triple(a,k,b):return (codes[a],table13[k],codes.get(b,0))
            points=['c:'+str(i) for i in list(accumulate([0,*lens]))[:-1]]
            check(set(points)==set(g['nodes']),'boundary drift')
            # Hand annotation, not g: the call target of call_ret is also an inferred callable start.
            roots={'many_entries':[0,1],'shared_tail':[0,2],'two_entry_cycle':[0,2],
                   'call_ret':[0,6],'no_entry':[]}.get(n,[0])
            roots=[codes['c:'+str(v)] for v in roots]
            check(set(roots)=={codes[e['at']] for fn in g['functions'] for e in fn['entries']},'entry annotation')
            body=dict(bits=bits,name=n,codes=codes,source=stamp(y/'graph.json'),roots=roots,
              nodes=[codes[v] for v in g['nodes']],expected=[triple(*row) for row in expected],
              observed=[triple(*row) for row in actual],
              pending=[triple(*row) for j,row in enumerate(actual) if g['edges'][j]['id'] in g['to16']['open_exits']],
              required_open=[triple(a,k,b) for a,k,b in expected if b not in points])
            index='case'+str(len(data));data.append(body)
            lines.append('theorem '+index+' : '+block(body)+' = true := by decide\n#print axioms '+index)
            if bits==64:
                for key,src,kind in [('missing_divisor_fault','division','de.zero'),('wrong_indirect','listed','unknown.ijump'),
                        ('dropped_return','leaf','return'),('dropped_polarity','same_dest','other'),
                        ('outside_silenced','outside_jump','jump'),('redirect','two_exit','taken')]:
                    if n!=src:continue
                    z=deepcopy(body);j=next(i for i,v in enumerate(z['observed']) if v[1]==table13[kind])
                    if key=='redirect':z['observed'][j]=(*z['observed'][j][:2],codes['c:2'])
                    elif key=='outside_silenced':
                        z['pending'].clear()
                    else:z['observed'].pop(j)
                    mut.append(key);fault.append('theorem '+key+' : '+block(z)+' = true := by decide')
    dump(d/'projections.json',dict(annotations=stamp(SRC/'manual13.py'),schema=stamp(SRC/'Closure13.lean'),
         events=table13,cases=data,mutations=mut))
    log=prove(d,'Cases',source+'\n'.join(lines)+'\n',True)
    neg=prove(d,'Dropped',source+'\n'.join(fault)+'\n',False)
    check(log.count("'case")==56 and neg.count('error:')==len(mut)==6,'instance count')
    print('edges',sum(len(v['expected']) for v in data),'required open',sum(len(v['required_open']) for v in data))
if __name__=='__main__':main(P(sys.argv[1]).resolve())
