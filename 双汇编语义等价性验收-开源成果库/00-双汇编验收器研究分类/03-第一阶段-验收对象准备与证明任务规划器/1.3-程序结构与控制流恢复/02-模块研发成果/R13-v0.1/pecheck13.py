"""Read-only study checks: independent physical/virtual ledgers and competing issue reasons."""
from peview13 import *
from test13 import rejection
def verify(v,arg,x,expected):
    f,b,t,p,g=arg;ctx=x['context'];dr=x['direct']
    check(objid(v)==expected==ctx['source'] and x['pin']==identity(arg) and sha(b)==v['root'],'out-of-band')
    check(f['basis']=='R12 fixed PE physical projection '+objid(ctx) and ctx['actual_mapping']=='UNKNOWN','binding')
    check(canon(dr)==canon(deliver(f['side'],arg,x['pin'])) and dr['input_state']=='HOLD','events')
    check(canon(f['ranges'])==canon(ctx['physical']),'physical projection')
    cursor=0
    for a in g['atoms']:
        check(a['file']==cursor and a['bytes_sha256']==sha(b[cursor:cursor+a['hi']-a['lo']]),'file partition')
        cursor+=a['hi']-a['lo']
    check(cursor==len(b),'suffix')
    cursor=0
    for z in ctx['image']:
        check(z['start']==cursor<z['end'],'virtual interval')
        cursor=z['end']
    check(cursor==ctx['virtual_size'],'virtual suffix')
    gap=[a for a in g['atoms'] if a['kind']=='gap']
    check([(a['id'],a['file'],a['hi']-a['lo']) for a in gap]==[(r['id'],r['file'],r['size']) for r in x['work']],'gap tasks')
    check(dr['inventory']['calls']==[r['original'] for r in x['calls']],'call tasks')
    for c in x['calls']:
        dest=v['fields'][0]['mapped_symbol']
        check(c['encoded_preferred']==dest['va'] and c['target_file']==dest['at'] and c['unknown'] is True and
              any(r['file']<=c['target_file']<r['file']+r['size'] and r['id']==c['scope'] for r in x['work']),'lost target')
    expected_events=Counter()
    for a,raw in zip(v['fields'],ctx['raw_fields'],strict=True):
        reasons=[]
        if (a['field'] or {}).get('conflicts'):reasons.append('decoder')
        if a.get('intent_match') is False:reasons.append('intent')
        check(raw['conflicts']==reasons and raw['sha256']==objid(a),'lost coexisting reasons')
        expected_events.update(reasons)
        if a.get('base_record'):expected_events.update(['base-record'])
    check(Counter(z['kind'] for z in dr['events'] if z['kind'] in {'decoder','intent','base-record'})==expected_events,'events')
def main(base):
    d=base/'pe-scope';group=inputs();log=[];neg=[];pins={};manifest=[]
    for n,v in group.items():
        sides=[v['original_side']] if v['scope'] else ['A','B']
        put(d/'source'/(n+'.json'),canon(v));pins[n]=dict(source=objid(v),cases={})
        for s in sides:
            for rule in ['strict','candidate']:
                arg,x=build(n,v,s,rule);f,b,t,p,g=arg
                verify(v,arg,x,pins[n]['source'])
                data=dict(f=f,t=t,g=g,x=x);key=s+'-'+rule;fn=n+'-'+key
                put(d/'views'/(fn+'.json'),canon(data))
                pins[n]['cases'][key]=dict(input=identity(arg),out=objid(data))
                starts=sum(a['kind']=='entry-unresolved' for a in g['issues'])
                check(starts==int(bool(v['scope']) and s=='B'),'lost entry state')
                log.append(dict(case=n,side=s,mode=rule,bytes=len(b),image=x['context']['virtual_size'],
                    fields=len(f['refs']),inputs=len(t['rows']),nodes=len(g['nodes']),entries_unknown=starts,
                    open_calls=len(x['calls']),gaps=sum(w['size'] for w in x['work']),events=len(t['events']),
                    **{tag:x['context']['counts'].get(tag,0) for tag in ['decoder','intent','dual','base']}))
                for q in ['physical','virtual','upgrade','work','wrong_source','events']+(['call','target'] if not v['scope'] else []):
                    y=deepcopy(x);e=deepcopy(v)
                    if q=='physical':y['context']['physical'].pop()
                    if q=='virtual':y['context']['image'].pop()
                    if q=='upgrade':y['context']['actual_mapping']=hex(v['preferred'])
                    if q=='work':y['work'].pop()
                    if q=='call':y['calls'].pop()
                    if q=='target':y['calls'][0]['target_file']+=1
                    if q=='wrong_source':e['rows'][0][0]+=5
                    if q=='events':y['direct']['events'].pop()
                    reason=rejection(lambda:verify(e,arg,y,pins[n]['source']))
                    neg.append(dict(case=fn,type=q,reason=reason))
    table(d/'cases.csv',log);table(d/'negative.csv',neg);dump(d/'pins.json',pins)
    samples=[next(r for r in log if r['case']==n and r['mode']=='strict') for n in group]
    sums={k:sum(r[k] for r in samples) for k,v in samples[0].items() if type(v)==int}
    summary=dict(unique_inputs=len(samples),views=len(log),strict_one_per_source=sums,
           negatives=len(neg),missed=sum(not v['reason'] for v in neg),pins=digest(d/'pins.json'))
    print(summary);dump(d/'summary.json',summary)
    check((sums['fields'],sums['dual'],sums['decoder'],sums['intent'],sums['entries_unknown'])==(204,4,32,12,2)
          and not summary['missed'],'source totals')
if __name__=='__main__':main(P(sys.argv[1]).resolve())
