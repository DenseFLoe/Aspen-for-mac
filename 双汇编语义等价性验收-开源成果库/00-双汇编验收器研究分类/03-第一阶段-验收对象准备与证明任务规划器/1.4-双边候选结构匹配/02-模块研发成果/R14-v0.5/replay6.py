"""Score raw objects only. Recompute the old answer for every row before reporting."""
import gate6, gate5, gzip, csv, sys
from lab import P, OUT14, table, digest, parse, sha, objid, put, canon, read
from collections import Counter

archive = OUT14.with_name('20261214-R14-r5')
def load_input(work,suite,r):
    if suite == 'prior':
        root = OUT14/('build' if r['suite']=='main' else 'holdout/build')
        raw = [(root/k/'u.obj').read_bytes() for k in r['pair'].split('_')]
        assert list(map(sha,raw)) == [r['A'],r['B']]
        return r['suite']+'-'+r['pair'], raw, None, None, None, r['r5_packet']
    blind = suite=='blind'
    base = work/('blind/out' if blind else 'formal')
    name = r['id' if blind else 'case']
    folder = base/'jobs'/name
    raw = [(folder/k/'unit.obj').read_bytes() for k in 'AB']
    detail = base/'details'/(name+'.json.gz')
    q = parse(gzip.decompress(detail.read_bytes()))
    rep = None
    if blind:
        assert digest(detail)==r['detail'] and list(map(sha,raw))==q['input_sha']
        if q['replay']:
            rep = [dict(t,object=(folder/('repeat'+s)/'unit.obj').read_bytes()) for s,t in zip('AB',q['replay'],strict=True)]
            assert [sha(t['object']) for t in rep]==[t['object'] for t in q['replay']]
        return name,raw,q['trust'],q['submitted'],rep,objid(q['r5'])
    assert list(map(sha,raw))==[r['A'],r['B']]
    if q['replay']:
        rep = []
        for s,t in zip('AB',q['recipe'],strict=True):
            rec = t['trust']
            rep.append(dict(object=(folder/('verify'+s)/'unit.obj').read_bytes(),source=rec['source'],recipe=rec['recipe']))
        if q['variants']=='replay_bad':
            rep[1]['object']=rep[0]['object']
        assert [sha(t['object']) for t in rep]==q['replay']
    del q['trials']
    for k in list(q['result']):
        if k.endswith(('_peak','_us')):
            del q['result'][k]
    assert objid(q)==r['old_observations']
    return name,raw,q['custodian'],q['records'],rep,None

def main(work,out,pilot):
    out.mkdir(parents=True,exist_ok=False)
    assert gate6.inspect_pair(b'bad',b'')['route']=='HOLD'
    for suite,n in [('pairs',66),('blind',44),('prior',168)]:
        rows = []
        with (archive/(suite+'.csv')).open(encoding='utf-8-sig') as fp:
            for i,r in enumerate(csv.DictReader(fp)):
                if pilot and i>=7:
                    break
                name,raw,tr,claim,rep,expected = load_input(work,suite,r)
                args = [*raw,tr,None if claim is None else claim.encode(),rep]
                p = gate6.inspect_pair(*args)
                old = gate5.inspect_pair(*args)
                if expected is None:
                    assert sha(gzip.compress(canon(old),mtime=0))==r['packet'],name
                else:
                    assert objid(old)==expected,name
                assert old['route']==p['prior_route']==r.get('r5',r.get('route'))
                assert p['blocked']==old['blocked'] and p['whole_pair'] and p['to15']==[]
                assert p['semantic']=='UNDECIDED' and p['authority']=='none'
                assert p['to16']['active']==(p['route']=='NEXT')
                assert p['differences'][:len(old['differences'])]==old['differences']
                for k in ('all_ranges','original_graphs'):
                    assert p['to16'][k]==old['to16'][k]
                closed = 0
                for a,b,data in zip(old['sides'],p['sides'],raw,strict=True):
                    assert a['resolved']+a['unknown']==b['resolved']+b['unknown']
                    assert all(b[k]==v for k,v in a.items() if k not in ('schema','resolved','unknown'))
                    assert b['sha256']==sha(data) and sum(t['size'] for t in b['all_ranges'])==len(data)
                    closed += len(b['resolved'])-len(a['resolved'])
                if suite=='blind':
                    assert p['route'] in {'NEXT':['NEXT'],'SAFE':['NEXT','HOLD'],'BLOCK':['RETURN','HOLD'],'HOLD':['HOLD']}[r['goal']]
                else:
                    assert p['route']==old['route']
                if p['route']=='NEXT':
                    assert not p['blocked'] and not p['differences'] and p['custody_bound'] and not any(s['unknown'] for s in p['sides'])
                rows.append(dict(case=name,group=r.get('family',r.get('group',suite)),r5=old['route'],r6=p['route'],
                    newly_resolved=closed,sites=len(p['binding_review']),orphans=sum(len(s['orphans']) for s in p['sides']),
                    A=sha(raw[0]),B=sha(raw[1]),old=objid(old),packet=objid(p)))
                if suite!='prior':
                    item=dict(case=name,route=p['route'],review=p['binding_review'],
                              sides=[dict(graph=s['graph'],remaining=s['unknown'],structure=s['structure']) for s in p['sides']])
                    with (out/'structure.jsonl').open('ab') as log:
                        log.write(canon(item)+b'\n')
                if len(rows)%8==0:
                    table(out/(suite+'.csv'),rows)
        assert len(rows)==(7 if pilot else n)
        table(out/(suite+'.csv'),rows)
        print(suite,len(rows),Counter(r['r6'] for r in rows),[(r['case'],r['newly_resolved']) for r in rows if r['r5']!=r['r6']])
if __name__=='__main__':
    if not __debug__:
        raise SystemExit('assertions required')
    main(P(sys.argv[1]),P(sys.argv[2]),'pilot' in sys.argv)
