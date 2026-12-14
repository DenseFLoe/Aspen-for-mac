"""Concrete complement audit of both versions of each hand-labelled atom graph.
The role table provides independent boundary IDs. This projection does not check the truth of any candidate.
"""
import paths14
from lab import *
from block_gold import P as PROGRAM
from cert_run13 import prove
from copy import deepcopy
def proposition(x):
    return 'packed '+' '.join(str(x[k]) for k in ('expected','sent','used','unmatched'))
def run_all(out):
    d=out/'census';folder=out/'blocks'
    cases=[];lines=[];neg=[]
    source=(SRC14/'Census14.lean').read_text(encoding='utf8')+'\nopen Census14\n'
    def declare(label,item):return 'theorem '+label+' : '+proposition(item)+' = true := by decide\n'
    for path in sorted((folder/'pairs').glob('*.json')):
        pair=load(path)
        for method in ('base','extension'):
            packet=pair[method]
            cs=packet.get('candidates',packet.get('hypotheses'))
            groups=packet.get('to16',packet)
            for side in 'AB':
                exp=PROGRAM[pair[side]][1]
                def number(s):
                    a,b=s.split(':');check(a=='c' and b==str(int(b)),'identifier')
                    return int(b)
                ex=dict(pair=path.stem,origin=digest(path),method=method,side=side,expected=exp,
                        sent=list(map(number,groups['all_atoms'][side])),
                        used=[number(t) for c in cs for t in c[side]],
                        unmatched=list(map(number,groups['unmatched_atoms'][side])))
                name='case'+str(len(cases));cases.append(ex)
                lines.append(declare(name,ex)+'#print axioms '+name+'\n')
    changes=[]
    for tag,op in [('discarded_unit',lambda x:x['sent'].pop()),
                   ('repeated_unit',lambda x:x['sent'].append(x['sent'][0])),
                   ('invented_endpoint',lambda x:x['used'].append(9999)),
                   ('deleted_unmatched',lambda x:x['unmatched'].pop()),
                   ('extra_unmatched',lambda x:x['unmatched'].append(9999)),
                   ('hidden_orphan',lambda x:x['used'].append(x['unmatched'][0]))]:
        q=deepcopy(next(v for v in cases if v['method']=='extension' and v['unmatched']))
        op(q);neg.append(declare(tag,q));changes.append(dict(mutation=tag,record=q))
    # Show a boundary: losing a redundant candidate can leave this property unchanged.
    p=deepcopy(next(v for v in cases if len(v['used'])>len(set(v['used']))))
    j=next(i for i in p['used'] if p['used'].count(i)>1);p['used'].remove(j)
    lines.append(declare('remaining_duplicate_not_detected',p)+'#print axioms remaining_duplicate_not_detected\n')
    changes.append(dict(mutation='loss with identical support (passes this limited predicate)',record=p))
    dump(d/'entries.json',dict(units=stamp(SRC14/'block_gold.py'),kernel=stamp(SRC14/'Census14.lean'),projections=cases,changes=changes))
    ok=prove(d,'CensusCases',source+''.join(lines),True)
    bad=prove(d,'CensusBad',source+''.join(neg),False)
    check(len(cases)==272 and ok.count("'case")==272 and bad.count("Tactic "+chr(96)+"decide"+chr(96)+" proved")==6,'concrete cases')
    print('instances',len(cases),'negative',len(neg),'intentionally undetected redundant occurrence',1)
if __name__=='__main__':run_all(P(sys.argv[1]).resolve())
