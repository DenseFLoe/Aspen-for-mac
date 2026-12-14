"""Replay raw objects; compare sealed observations only after deciding each pair."""
import gate5, gzip, zipfile
from lab import *
from collections import Counter
import exams

prev=OUT14.with_name('20261214-R14-r4')
def check_packet(p,raw):
    assert p['semantic']=='UNDECIDED' and not p['to15'] and p['authority']=='none'
    assert p['whole_pair'] and p['to16']['active']==(p['route']=='NEXT')
    for side,b,ranges in zip(p['sides'],raw,p['to16']['all_ranges'],strict=True):
        assert sha(b)==side['sha256'] and side['all_ranges']==ranges and sum(r['size'] for r in ranges)==len(b)
    if p['route']=='NEXT':
        assert p['custody_bound'] and not p['differences'] and not p['blocked']
        assert not any(s['unknown'] for s in p['sides'])
def restore(q):
    return parse(gzip.decompress(q))
def run_main(base,out,pilot):
    folder=base/'formal'
    assert read(folder/'environment.json')==read(prev/'environment.json')
    assert digest(base/'eh/boundary.json')==digest(OUT.with_name('20261214-R13-r4')/'boundary.json')
    assert gate5.inspect_pair(b'bad',b'')['route']=='HOLD'
    rows=[]
    with zipfile.ZipFile(prev/'COFF明细.zip') as z:
        for r in csv.DictReader((folder/'pairs.csv').open(encoding='utf8')):
            name=r['case']
            if pilot and name not in ('clean','same_c320','same_g640','record_replay_bad','opt32','wrong_target'):continue
            key='details/'+name+'.json.gz'
            q=restore((folder/key).read_bytes())
            path=folder/'jobs'/name
            raw=[(path/k/'unit.obj').read_bytes() for k in 'AB']
            rep=None
            if q['replay']:
                rep=[]
                for k,rec in zip('AB',q['recipe']):
                    t=rec['trust']
                    rep.append(dict(object=(path/('verify'+k)/'unit.obj').read_bytes(),source=t['source'],recipe=t['recipe']))
                if q['variants']=='replay_bad':rep[1]['object']=rep[0]['object']
                assert [sha(x['object']) for x in rep]==q['replay']
            claim=q['records'].encode() if q['records'] is not None else None
            result=gate5.inspect_pair(*raw,q['custodian'],claim,rep)
            check_packet(result,raw)
            old=restore(z.read(key))
            for t in [q,old]:
                del t['trials']
                for k in list(t['result']):
                    if k.endswith(('_peak','_us')):del t['result'][k]
            assert old==q,name
            assert result['initial_route']==q['new']['route']==r['route']
            assert result['differences']==q['new']['differences'] and not r['missing']
            for new,prior in zip(result['sides'],q['new']['sides']):
                assert new['resolved']+new['unknown']==prior['unknown']
                assert all(new[k]==v for k,v in prior.items() if k not in ('schema','unknown'))
            if r['family'] not in ('faithful','public-rebuild','scaling'):assert result['route']!='NEXT'
            details=gzip.compress(canon(result),mtime=0)
            put(out/key,details)
            rows.append(dict(case=name,family=r['family'],r4=r['route'],r5=result['route'],
                before=r['unknown'],after=sum(len(s['unknown']) for s in result['sides']),
                located=r['located'],expected=r['targets'],returns_changed=r['mismatch'],
                A=sha(raw[0]),B=sha(raw[1]),old_observations=objid(q),packet=sha(details)))
            table(out/'pairs.csv',rows)
    assert len(rows)==(6 if pilot else 66)
    print('routes',Counter(x['r5'] for x in rows),'changed',[(x['case'],x['r5']) for x in rows if x['r4']!=x['r5']])
def history(base,out,pilot):
    src=base/('histtest' if pilot else 'hist')
    old={(r['suite'],r['pair']):r for r in csv.DictReader((prev/'prior.csv').open(encoding='utf8'))}
    rows=[]
    for r in csv.DictReader((src/'prior.csv').open(encoding='utf8')):
        suite=r['suite']
        folder=OUT14/('build' if suite=='main' else 'holdout/build')
        raw=[(folder/k/'u.obj').read_bytes() for k in r['pair'].split('_')]
        p=gate5.inspect_pair(*raw)
        check_packet(p,raw)
        assert [sha(x) for x in raw]==[r['A'],r['B']]
        assert p['route']=='HOLD' and not p['custody_bound'] and old.pop((suite,r['pair']))==r
        assert len(p['hypotheses'])==int(r['r4_links'])
        rows.append(dict(suite=suite,pair=r['pair'],A=r['A'],B=r['B'],r4_packet=r['new'],r5_packet=objid(p),
                         route=p['route'],blocked='|'.join(p['blocked']),links=len(p['hypotheses'])))
        if len(rows)%10==0:table(out/'prior.csv',rows)
    table(out/'prior.csv',rows)
    assert len(rows)==(2 if pilot else 168) and (pilot or not old)
    print('prior',len(rows))
if __name__=='__main__':
    assert __debug__
    base,out=map(P,sys.argv[1:3])
    pilot='pilot' in sys.argv
    run_main(base,out,pilot)
    history(base,out,pilot)

