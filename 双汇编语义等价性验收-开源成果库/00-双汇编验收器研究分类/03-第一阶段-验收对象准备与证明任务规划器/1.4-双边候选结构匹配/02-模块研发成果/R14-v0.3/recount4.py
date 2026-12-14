"""Stream the sealed results. Recompute totals and address checks without rerunning either matcher."""
from pathlib import Path
from collections import Counter,defaultdict
import gzip,csv,json,sys,hashlib,statistics

def read(p):
    return list(csv.DictReader(p.open(encoding='utf8')))
def totals(rows,keys):
    return {key:sum(int(r[key]) for r in rows) for key in keys.split()}
def summarize(now,prior):
    rows=read(now/'pairs.csv')
    batch=read(prior/'prior.csv')
    check=Counter()
    unique=set()
    issues=Counter()
    observed=[]
    for r in rows:
        detail=json.loads(gzip.decompress((now/'details'/(r['case']+'.json.gz')).read_bytes()))
        packet=detail['new']
        assert all(str(v)==r[k] for k,v in detail['result'].items())
        assert packet['authority']=='none' and packet['semantic']=='UNDECIDED' and not packet['to15']
        assert packet['route']==r['route'] and packet['whole_pair']
        assert (packet['route']=='NEXT')==packet['to16']['active']
        if packet['route']=='NEXT':
            assert packet['custody_bound'] and not any(packet[k] for k in ['differences','blocked','ambiguous'])
            assert all(not s['unknown'] for s in packet['sides'])
        if r['family'] in ('major','erased','behavior','opaque','record'):
            assert r['route']!='NEXT'
        for i,side in enumerate(packet['sides']):
            g=detail['graphs'][i]
            raw=json.dumps(g,ensure_ascii=False,separators=(',',':'),sort_keys=True).encode()
            assert side['graph']==hashlib.sha256(raw).hexdigest() and side['obligations']==g['issues']
            assert packet['to16']['all_ranges'][i]==side['all_ranges']
            assert side['sha256']==detail['recipe'][i]['trust']['sha256']
            unique.add(side['sha256'])
            issues.update(k for at,k in side['unknown'])
            for k in ('roots','rows','transfer'):
                for j,v in enumerate(detail['reference'][i][k]):check[k+str(j)]+=v
            check['blocks']+=len(g['blocks'])
            check['orphans']+=len(g['orphan_rows'])
        if detail['observed']:
            a,b=[o['outputs'] for o in detail['observed']]
            assert len(a)==len(b)==256 and sum(x!=y for x,y in zip(a,b))==int(r['mismatch'])
            if a==b:observed.append(r['case'])
        for expected in detail['expected']:
            kind,name=expected.split(':')
            hits=[d for d in packet['differences'] if d['kind']==kind and d['function']==name]
            assert len(hits)==1,(r['case'],expected)
            if kind in ('call','branch'):
                for i,s in enumerate('AB'):
                    rid,start,items=hits[0][s]
                    if not items:continue
                    valid={(offset,'call' if ins.startswith('call') else 'branch')
                           for label,offset,data,ins in detail['recipe'][i]['rows']
                           if label==next(q['name'] for q in packet['sides'][i]['all_ranges'] if q['id']==rid)
                           and ins.startswith(('call','j'))}
                    assert all((off,kind) in valid for off,*_ in items)
                    check['event_positions']+=len(items)
    print('sides',len(rows)*2,len(unique),'distinct raw SHA');print(dict(check))
    print('unknown',issues.most_common(8))
    print('matched returns',observed)
    for fam in ['all']+list(dict.fromkeys(r['family'] for r in rows)):
        group=[r for r in rows if r['family']==fam or fam=='all']
        print(fam,len(group),dict(Counter(x['route'] for x in group)),totals(group,
              'cover3 functions flagged3 flagged4 targets located pairs3 pairs4 suggestions3'))
    for typ in ('common','scaling','all'):
        g=[x for x in rows if (x['family']=='scaling')==(typ=='scaling') or typ=='all']
        print(typ,totals(g,'common_us r3_us r4_us pairs3 pairs4'),
              [statistics.median(int(x[k]) for x in g) for k in ('r3_us','r4_us','r3_peak','r4_peak')])
        if typ=='scaling':
            for x in g:print(x['case'],[x[k] for k in ('pairs3','pairs4','common_us','r3_us','r4_us','r3_peak','r4_peak')])
    for typ in ('main','normal'):
        group=[r for r in batch if r['suite']==typ]
        print(typ,len(group),dict(Counter(x['route'] for x in group)),totals(group,
          ' '.join(k for k in group[0] if k.startswith(('r3_','r4_')) or k in ('units','expected'))))
    assert len(batch)==168
if __name__=='__main__':
    assert __debug__
    summarize(*(Path(p) for p in sys.argv[1:]))
