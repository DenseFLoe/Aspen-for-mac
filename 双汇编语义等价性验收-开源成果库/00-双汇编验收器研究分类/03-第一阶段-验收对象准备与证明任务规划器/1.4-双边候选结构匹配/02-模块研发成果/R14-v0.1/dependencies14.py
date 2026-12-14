"""Post-reception obligations, independent of candidate scores. Include the raw field addend and target.
Only an advisory view of the named laboratory COFF records. No resolution by numeric similarity.
"""
import paths14
from lab import *
from boundary13 import inventory
from reaudit14 import restore
from history13 import csvrows
from collections import Counter
def fields(arg):
    f,b,t,p,g=arg
    parts={r['id']:r for r in f['ranges']};out=[]
    for j,k in enumerate(f['refs']):
        rid,off=k['at'].split(':');off=int(off);loc=parts[rid]['file']+off
        parts_id=k['target'].split('|')
        index=parts_id[0] if len(parts_id)==3 else None
        raw=b[loc:loc+k['width']] if k['width'] in (1,2,4,8) else b''
        info=dict(index=j,range=rid,file=loc,at=k['at'],source=k['source'],kind=k['kind'],width=k['width'],
              field=raw.hex() if raw else None,raw_reference=k['target'],target_range=index,
              target_label=parts[index]['name'] if index in parts else None,
              source_attribute=parts[rid]['attr'],target_attribute=parts[index]['attr'] if index in parts else None,
              interpretation='unresolved until binding and actual mapping are verified')
        out.append(info)
    return out
def bundle(ab,pack,received):
    check(received['canonical']==objid(pack) and received['state']=='PENDING','receipt')
    views={};proofs={}
    for s,arg in zip('AB',ab):
        side=received['direct'][s]
        f,raw,t,p,g=arg
        check(side['expected']==dict(manifest=objid(f),object=sha(raw),table=objid(t),graph=objid(g)) and
              f['side']==s and p==objid(f),'origin changed')
        views[s]=dict(transfers=inventory(arg,side),fields=fields(arg),identity=side['expected'],
             direct=objid(side),required=side['inventory'],events=side['events'],
             unknown=side['open_regions'],alternative_entry=side['alternative_entry_tasks'],loops=side['loops'])
        check(len(views[s]['fields'])==len(side['inventory']['references']),'field inventory')
        check(side['inventory']==pack['sources'][s]['direct16'],'direct obligations')
        proofs[s]=dict(atoms=pack['to16']['all_atoms'][s],unmatched=pack['to16']['unmatched_atoms'][s],
                       ambiguity=pack['to16']['ambiguous'][s])
    return dict(schema='R14.obligations/1',whole_pair=True,authority='none',status='PENDING',packet=objid(pack),
            receive=objid(received),views=views,proofs=proofs,
            pending=['entire pair including unmatched, outer environment and all alternative outcomes',
                     'transfer/return ownership, target set, addends, effective fields, permissions, aliases and effects',
                     'all base candidate conditions, search residuals and additional proposals supplied separately'],
            search_events=pack['to16']['events'],suggestions=received['to15'])
def run_all(base):
    d=base/'dependencies';cache={};allrows=[];stats=[]
    lab=load(base/'reference/labels.json');controls=load(base/'reference/pairs.json')
    outcomes={};views={}
    for t in csvrows(base/'native-ok/observed.csv'):
        if t['operation']!='tiers':outcomes[t['build'],t['operation']]=int(t['observed'])
    for pair in controls:
        k=pair['A']+'_'+pair['B']
        for s in 'AB':
            if (s,pair[s]) not in cache:cache[s,pair[s]]=restore(base,s,pair[s])
        ab=[cache[s,pair[s]] for s in 'AB']
        pack=load(base/'joint/pairs'/(k+'.json'));rec=load(base/'second/delivered'/(k+'.json'))
        z=bundle(ab,pack,rec)
        for s in 'AB':
            # Direct origin views are immutable and reused across comparisons.
            key=s+'-'+pair[s];y=z['views'][s]
            if key not in views:
                views[key]=objid(y)
                put(d/'origins'/(key+'.json'),canon(y))
            check(views[key]==objid(y),'candidate-specific change in side evidence')
            z['views'][s]=dict(origin=key,sha256=views[key],direct=y['direct'])
        put(d/'pairs'/(k+'.json'),canon(z))
        stats.append(dict(pair=k,sideA=z['views']['A']['sha256'],sideB=z['views']['B']['sha256'],full=objid(z)))
        for op in ('read_zone','read_base','apply_base'):
            facts=[]
            for s,arg in zip('AB',ab):
                code=lab[pair[s]][op]
                u=pack['units'][s][code]
                matched=[x for x in fields(arg) if x['range']==code]
                check(len(matched)==1 and u['refs']==[matched[0]['index']],'address dependency')
                row=matched[0]
                target=next(x for x,v in lab[pair[s]].items() if v==row['target_range'])
                field=int.from_bytes(bytes.fromhex(row['field']),'little',signed=True)
                flag=int(pair[s][-1]);expected=('south' if flag else 'north') if op=='read_zone' else 'rates'
                check(target==expected and field==(0 if op=='read_zone' else flag*4),'manual data role')
                source={r['id']:r for r in arg[0]['ranges']}[row['target_range']]
                pos=source['file']+field;initial=int.from_bytes(arg[1][pos:pos+4],'little')
                check(initial==(31 if op=='read_zone' else 13),'declared initializer')
                actual=outcomes[pair[s],{'read_zone':'zone_distinct','read_base':'base_initial','apply_base':'base_written'}[op]]
                facts.append((code,target,field,initial,actual,u))
            a,b=facts
            c=next(c for c in pack['candidates'] if c['A']==[a[0]] and c['B']==[b[0]])
            check('relocation-check' in c['review'] and not any(v['proposal']==c['id'] for v in rec['to15']),'premature fast suggestion')
            allrows.append(dict(pair=k,op=op,shape_changed=pair['A'][-1]!=pair['B'][-1],targetA=a[1],targetB=b[1],
                  offsetA=a[2],offsetB=b[2],file_initial_A=a[3],file_initial_B=b[3],observation_A=a[4],observation_B=b[4],
                  same_payload=(a[5]['sha256']==b[5]['sha256']),role_changed=a[1]!=b[1],
                  addend_changed=a[2]!=b[2],shallow_delta='reference-view-changed' in c['review'],review='|'.join(c['review'])))
    table(d/'cases.csv',allrows);table(d/'pins.csv',stats)
    results=[]
    for op in ('read_zone','read_base','apply_base'):
        for same in (True,False):
            cases=[v for v in allrows if v['op']==op and v['shape_changed']!=same]
            results.append(dict(op=op,same_shape=same,cases=len(cases),**{k:sum(v[k] for v in cases)
              for k in ('same_payload','role_changed','addend_changed','shallow_delta')},
              raw_delta_not_in_shallow=sum((v['role_changed'] or v['addend_changed']) and not v['shallow_delta'] for v in cases),
              observation_diff=sum(v['observation_A']!=v['observation_B'] for v in cases)))
    table(d/'summary.csv',results)
    print('views',len(views),'pairs',len(stats),'probes',len(allrows))
if __name__=='__main__':run_all(P(sys.argv[1]).resolve())
