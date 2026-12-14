"""Run sequentially via the R14 Windows guard. No input programs are executed."""
from pathlib import Path
from itertools import islice
from collections import Counter
import csv, sys, hashlib
import inventory as inv
from plan2 import ROOT, sha, canon, load, require, joint
import replay6, replay
J=ROOT.parents[1]
E=J/'01-研究资料/20261214-J1-R1'
LIB=joint.LIB
PUBLIC=LIB/'02-题库/HF-EquiBench/preprocess/STOKE/pairs_v2.jsonl'
PRODUCT=next(J.parent.glob('1.1-*/01-研究资料/20261214-职责复审/products.jsonl'))


def digest(path):
    with path.open('rb') as f:
        return hashlib.file_digest(f,'sha256').hexdigest()


def lines(path):
    with path.open('rb') as f:
        for line in f:
            yield load(line)


def sources(pilot):
    hashes=E/'SHA256SUMS.txt'
    require(digest(hashes)=='905fdbcaf7f37944da669693d517c0868f0bfbe086cc46a971eb98f2c88d6917','R1 index')
    for entry in hashes.read_text('utf8').splitlines():
        pin,path=entry.split('  ',1)
        require(digest(J/path)==pin,path)
    require(digest(PUBLIC)=='c73cfba4c395f021457645cbb72c332e4aaab51bdbca2384497b9af622f386fc','public pin')
    require(digest(PRODUCT)=='fad3b9175c454612b4aff3e2462ccf3b1269a871aff891fc8da51d4a3d8043d9','R11 pin')
    for i,row in enumerate(islice(lines(PUBLIC),3 if pilot else None),1):
        result=inv.public(i,row)
        expected=sum(len(row['program_'+s+'_code'].splitlines()) for s in '12')
        require(len(result['nodes'])==expected+2,'source count')
        yield result,dict(lines=expected)
    for i,row in enumerate(islice(lines(PRODUCT),3 if pilot else None),1):
        result=inv.product(i,row)
        stats=Counter()
        for side in 'AB':
            if side in row.get('scopes',{}):
                s=row['scopes'][side]
                stats.update(files=len(s['ranges']),virtual=len(s['sections']),size=s['size'],
                             outside=sum(v['end']-v['start'] for v in s['ranges']
                                         if v['region']=='outside-sections'))
            else:
                stats['absent']+=1
        require(stats['files']+stats['virtual']+2==len(result['nodes']),'product count')
        yield result,dict(stats)
    legacy=lines(E/'replay.jsonl')
    for suite in ('pairs','blind','prior'):
        with (replay6.archive/(suite+'.csv')).open(encoding='utf-8-sig') as f:
            for i,r in enumerate(csv.DictReader(f),2):
                ref=next(legacy)
                require(ref['slot'][:2]==[suite,i],'wrong row')
                if pilot and i>3:
                    continue
                name,raw,tr,claim,rep,_=replay6.load_input(LIB/'R5-work',suite,r)
                slot=[suite,i,name,*map(sha,raw)]
                require(slot==ref['slot'],'wrong pair')
                p=joint.coff(*raw,tr,None if claim is None else claim.encode(),rep)
                result=inv.coff(slot,p,*raw,ref['source'],ref['P1'])
                require(result['source']==ref['P1'] and p['route']==ref['route'],'R1 drift')
                require(p['nodes'].keys()<=result['nodes'].keys(),'lost P1 node')
                stats=Counter(P1=len(p['nodes']),unmatched=ref['unmatched'],calls=0)
                for k,t in result['nodes'].items():
                    if k not in p['nodes']:
                        stats[k.split('/')[-2]]+=1
                    else:
                        base=p['nodes'][k]
                        require(t['evidence']==sha(canon(base['evidence'])) and
                                t['needs'][:len(base['needs'])]==base['needs'],'lost premise')
                        if '/edge/' in k and base['evidence'][1]=='call':
                            stats['calls']+=1
                            if t['state']=='UNKNOWN':
                                stats['open_calls']+=1
                yield result,dict(stats,upstream_route=p['route'])
    require(next(legacy,None) is None,'truncated source')


def main(out,pilot):
    require(__debug__,'run without -O')
    out.mkdir(exist_ok=False)
    replay.byte_tests(out,pilot)
    if not pilot:
        require(digest(out/'runs.jsonl')==digest(E/'runs.jsonl'),'byte regression')
    counts=Counter()
    expected=[]
    totals={}
    for r,observations in sources(pilot):
        suite=r['slot'][0]
        counts[suite]+=1
        if counts[suite]==1 or suite=='R11' and counts[suite]==3:
            (out/(suite+str(counts[suite])+'.json')).write_bytes(canon(r))
        require(r['state']=='BLOCKED' and r['route']=='HOLD' and r['semantic']=='UNDECIDED'
                and not r['links']['missing'],'unsafe result')
        rec=dict(inv.summary(r),observations=observations)
        expected.append(rec)
        c=totals.setdefault(suite,Counter())
        c.update(rec['by_state'])
        c.update({k:v for k,v in {**observations,**rec}.items() if type(v) is int})
        replay.save(out/'positions.jsonl',rec)
    inv.reconcile(iter(expected),lines(out/'positions.jsonl'))
    require(counts==(dict(STOKE=3,R11=3,pairs=2,blind=2,prior=2) if pilot else
                     dict(STOKE=400,R11=32,pairs=66,blind=44,prior=168)),'batch size')
    result=dict(counts=counts,totals=totals,ledger=digest(out/'positions.jsonl'))
    (out/'totals.json').write_bytes(canon(result))
    print(result)


if __name__=='__main__':
    require(sys.argv[2] in ('pilot','full'),'pilot or full')
    main(Path(sys.argv[1]),sys.argv[2]=='pilot')
