"""Independent scoring by authored roles and compiler/assembler provenance. Never imported by match14."""
from itertools import product
from collections import Counter
from functools import lru_cache
import paths14
from lab import *
from history13 import csvrows
GOLD=load(SRC14/'gold14.json')
def plans():
    # Reused objects; identities and sample strata explicit. Not i.i.d.
    for bits in ('32','64'):
        for cc in 'gc':
            for level in '0123sN':
                yield 'source',cc+bits+level+'0',cc+bits+level+'1'
            for w in '01':
                for level in '123sN':
                    yield 'opt',cc+bits+'0'+w,cc+bits+level+w
                yield 'inline',cc+bits+'N'+w,cc+bits+'2'+w
        for level in '0123sN':
            for w in '01':yield 'compiler','g'+bits+level+w,'c'+bits+level+w
        for cc,dd in ('gc','cg'):
            for level in '023':
                yield 'mixed',cc+bits+'00',dd+bits+level+'1'
                yield 'mixed-reverse',dd+bits+level+'1',cc+bits+'00'
def key(left,right):
    return (tuple(sorted(left)),tuple(sorted(right)))
def manual_label(base,name,traces):
    import re
    root=base/'build'/name
    obj=load(root/'fields.json')
    check(digest(root/'u.obj')==obj['sha256'],'input')
    check(digest(root/'u.c')==digest(SRC14/'programs.c'),'authored source')
    symbols={};locator=[]
    asm=(root/'u.s').read_text(encoding='utf8').splitlines()
    for x in obj['symbols']:
        if x['section']<=0 or x['offset']!=0:continue
        s=obj['sections'][x['section']-1]
        if not s['stored'] or '$' not in s['name']:continue
        if not (x['type']==32 or x['storage']==2):continue
        role=x['name'][1:] if obj['bits']==32 and x['name'].startswith('_') else x['name']
        check(role==s['name'].split('$',1)[1] and role not in symbols,'symbol/section disagreement '+role)
        label=next((i for i,line in enumerate(asm,1) if line.startswith(x['name']+':')),None)
        check(label is not None,'no asm mark '+role)
        symbols[role]='s'+str(x['section'])
        locator.append(dict(build=name,role=role,symbol_index=x['index'],asm_line=label,section=x['section'],
                           file=s['file'],bytes=s['size'],sha256=s['sha256']))
    trace=traces[name]
    check(trace['classified']=='True' and trace['projection_equal']=='True','missing trace')
    check(('fold_digit' in symbols)==(trace['emitted']=='True'),'emission')
    check(('choose_fee.constprop.0' in symbols)==(trace['clone']=='True'),'specialization')
    if trace['clone']=='True':check(trace['clone_cause']=='specialized','unsupported clone annotation')
    return symbols,locator
def oracle(left,right,labels,extended=False):
    names=[labels[left],labels[right]]
    pairs=[];excluded=[[],[]];singles=[[],[]]
    def add(a,b):pairs.append(key([names[0][x] for x in a],[names[1][x] for x in b]))
    for k in GOLD['both_shapes']:
        if k=='choose_fee' and extended:
            add(*[[k]+([k+'.constprop.0'] if k+'.constprop.0' in n else []) for n in names])
        else:add([k],[k])
    a=int(left[-1]);b=int(right[-1])
    for vs in GOLD['cross_shape_groups']:
        if a==b:
            for k in vs[a]:add([k],[k])
        else:add(vs[a],vs[b])
    for k in GOLD['shape_zero_only' if a==0 else 'shape_one_only']:
        if a==b:add([k],[k])
        else:singles[0].append(names[0][k])
    if a!=b:
        for k in GOLD['shape_zero_only' if b==0 else 'shape_one_only']:singles[1].append(names[1][k])
    presence=['fold_digit' in n for n in names]
    if presence[0]==presence[1]:
        for k in GOLD['inline']['if_both_have_fold' if presence[0] else 'if_neither_has_fold']:add([k],[k])
    else:add(*[GOLD['inline']['split'][int(not v)] for v in presence])
    check(len(set(pairs))==len(pairs),'duplicate reference')
    unknown=[]
    for i in (0,1):
        used=[x for p in pairs for x in p[i]]+singles[i]
        check(len(set(used))==len(used),'overlapping reference')
        outside=[n for n,k in names[i].items() if k not in used]
        check(set(outside)<=set(GOLD['unscored_by_design']+([] if extended else ['choose_fee.constprop.0'])),'unexpected reference gaps')
        unknown.append([names[i][n] for n in outside])
    return dict(positive=sorted(pairs),unpaired=singles,withheld_names=unknown,extended=extended)
def register(base):
    traces={r['build']:r for r in csvrows(base/'trace/summary.csv')}
    check(len(traces)==48,'traces')
    labels={};marks=[]
    for n in traces:
        labels[n],rows=manual_label(base,n,traces);marks.extend(rows)
    d=base/'reference';table(d/'labels.csv',marks)
    plan=list(plans());check(len({(a,b) for _,a,b in plan})==len(plan),'duplicate directional pair')
    out=[]
    for group,a,b in plan:
        item=dict(group=group,A=a,B=b,primary=oracle(a,b,labels),family=oracle(a,b,labels,True))
        out.append(item)
    dump(d/'pairs.json',out)
    dump(d/'labels.json',labels)
    print('pairs',len(out),Counter(x['group'] for x in out),'named sections',len(marks))
def score(pack,gold):
    positives={key(*p) for p in gold['positive']}
    endpoints=[{x for p in positives for x in p[j]} for j in (0,1)]
    known=[endpoints[j]|set(gold['unpaired'][j]) for j in (0,1)]
    found=set();labels=[];types=Counter();correct_kind=Counter();ideal_kind=Counter()
    def shape(p):
        return ('1' if len(p[0])==1 else 'm')+'_'+('1' if len(p[1])==1 else 'm')
    for p in positives:ideal_kind[shape(p)]+=1
    for c in pack['candidates']:
        k=key(c['A'],c['B'])
        if k in positives:
            tag='correct';found.add(k);correct_kind[shape(k)]+=1
        elif any(set(k[j])-known[j] for j in range(2)):tag='unscored'
        elif any(all(set(k[j])<=set(p[j]) for j in range(2)) for p in positives):tag='partial'
        else:tag='wrong'
        labels.append([c['id'],tag])
        types[tag]+=1
    U=pack['units'];task=pack['to16']
    def total(fn):return sum(fn(j,s) for j,s in enumerate('AB'))
    row={k:types[k] for k in ('correct','wrong','partial','unscored')}
    row.update(expected=len(positives),missing=len(positives-found),proposed=len(labels),evaluable=len(labels)-types['unscored'],
      units=total(lambda j,s:len(U[s])),named_positive=sum(map(len,endpoints)),known_units=sum(map(len,known)),
      known_unpaired=sum(map(len,gold['unpaired'])),unscored_units=total(lambda j,s:len(set(U[s])-known[j])),
      ambiguous=total(lambda j,s:len(task['ambiguous'][s])),unmatched=total(lambda j,s:len(task['unmatched'][s])),
      unmatched_atoms=total(lambda j,s:len(task['unmatched_atoms'][s])),
      missed_units=total(lambda j,s:len(endpoints[j]&set(task['unmatched'][s]))),
      spurious_on_single=total(lambda j,s:len(set(gold['unpaired'][j])-set(task['unmatched'][s]))),
      fast=len(pack['to15']))
    for form in ('1_1','1_m','m_1','m_m'):
        row['truth_'+form]=ideal_kind[form];row['hit_'+form]=correct_kind[form]
    check(row['correct']+row['partial']+row['wrong']+row['unscored']==len(labels),'scoring dimensions')
    return row,dict(labels=labels,missed=sorted(positives-found))
if __name__=='__main__':register(P(sys.argv[1]))
