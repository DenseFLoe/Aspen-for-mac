"""Profile body changes and direct placement evidence, independently of identifying a preferred candidate."""
import paths14
from lab import *
from history13 import csvrows
import re
from collections import Counter
def profile(base,other):
    d=base/'shapes'
    labels=load(base/'reference/labels.json');runs=load(base/'reference/pairs.json')
    slots={x['build']:x for x in load(other/'labels/slots.json')}
    functions=[];profiles={};keys=['series','reduce','choose_fee','tiers','invoice','rebate','pipeline','combine_job','divide_job']
    for n in labels:
        f=next((base/'joint/origins'/(s+'-'+n+'.json') for s in 'AB' if (base/'joint/origins'/(s+'-'+n+'.json')).is_file()))
        orig=load(f);g=orig['graph'];sites=labels[n]
        reports=base/'build'/n/('remarks.log' if n.startswith('g') else 'compile.err')
        remarks=reports.read_text(encoding='utf8',errors='replace') if reports.is_file() else ''
        for role in keys:
            rid=sites[role]
            def local(q):return q.split(':')[0]==rid
            entries=sorted([z for k,z in g['nodes'].items() if local(k)],key=lambda z:z['file'])
            blocks=[x for x in g['blocks'] if local(x['id'])]
            edges=[x for x in g['edges'] if local(x['at'])]
            count=Counter(v['kind'] for v in edges)
            nice=[w['mnemonic'] for w in entries if w['mnemonic'] not in ('nop','int3')]
            notes=[t.strip() for t in remarks.splitlines() if (role=='series' and re.search(r'u.c:52:',t)) or
                  (role=='reduce' and re.search(r'u.c:(58|60):',t)) or
                  (role in ['invoice','rebate'] and 'fold_digit' in t and role in t)]
            sequence=''
            if role=='tiers' and n in slots:
                sequence=' '.join(str(x['index']) for x in sorted(slots[n]['slots'],key=lambda r:r['offset']))
            cycles=sum(any(local(x) for x in group) for group in g['cycles'])
            row=dict(build=n,role=role,unit=rid,blocks=len(blocks),rows=len(entries),nonpadding_tokens=len(nice),
                 conditional=count['taken'],returns=count['return'],calls=count['reloc.call'],jumps=count['jump'],
                 tail_candidates=count['reloc.jump'],indirect=count['unknown.ijump'],cycles=cycles,shr=nice.count('shr'),
                 physical_case_order=sequence,remarks=' | '.join(notes),unrolled=any('unroll' in t.lower() for t in notes),
                 vectorized=any('vectorized' in t.lower() for t in notes),object=orig['freeze']['sha256'])
            functions.append(row);profiles[n,role]=row
    table(d/'function_profiles.csv',functions)
    pair_data=[]
    for p in runs:
        for role in keys:
            a,b=profiles[p['A'],role],profiles[p['B'],role]
            fields=['blocks','conditional','returns','calls','jumps','tail_candidates','indirect','cycles','shr']
            order='unknown' if not a['physical_case_order'] or not b['physical_case_order'] else (
                    'same' if a['physical_case_order']==b['physical_case_order'] else 'different')
            pair_data.append(dict(group=p['group'],pair=p['A']+'_'+p['B'],role=role,placement=order,**{k:int(a[k]!=b[k]) for k in fields}))
    table(d/'pairs.csv',pair_data)
    summary=[]
    for role in keys:
        body=[r for r in functions if r['role']==role]
        changes=[z for z in pair_data if z['role']==role]
        summary.append(dict(role=role,programs=len(body),blocks_min=min(r['blocks'] for r in body),blocks_max=max(r['blocks'] for r in body),
             remarks_unroll=sum(r['unrolled'] for r in body),remarks_vector=sum(r['vectorized'] for r in body),
             with_cycles=sum(bool(r['cycles']) for r in body),pairs=len(changes),order_changed=sum(r['placement']=='different' for r in changes),
             order_known=sum(r['placement']!='unknown' for r in changes),**{k:sum(r[k] for r in changes) for k in fields}))
    table(d/'summary.csv',summary)
    print('bodies',len(functions),'pairs of bodies',len(pair_data))
    print('series',Counter((r['cycles'],r['unrolled']) for r in functions if r['role']=='series'))
    print('switch orders',Counter(r['physical_case_order'] for r in functions if r['role']=='tiers'))
    print('fee',Counter((r['conditional'],r['shr']) for r in functions if r['role']=='choose_fee'))
if __name__=='__main__':profile(P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve())
