"""Local replay of the independent fourth-round review set, separately from the new blind exam."""
import gate5
from lab import *
from unwind4 import scopes
from collections import Counter
def replay(base,out,pilot):
    meta=read(base/'meta.json')
    assert digest(base.parent/'plan.md')==meta['plan'] and digest(base.parent/'suite.py')==meta['runner']
    rows=[]
    for record in read(base/'results.json'):
        i=record['id']
        if pilot and i not in (1,19,35,42):continue
        d=base/f'case{i:02}'
        for key,v in record['hashes'].items():assert digest(d/key)==v
        q=load(d/'input.json')
        raw=[(d/(s+'.bin')).read_bytes() for s in 'AB']
        assert q['objects']==list(map(sha,raw))
        if 'proofs' in q:
            p=scopes(*raw,q['proofs'])
            assert canon(p)==canon(read(d/'output.json'))
        else:
            claim=(d/'record.json').read_bytes() if q['submitted'] else None
            if claim:assert sha(claim)==q['submitted']
            rep=q['replay']
            for s,r in zip('AB',rep or []):
                b=(d/('replay'+s+'.obj')).read_bytes()
                assert sha(b)==r['object']
                r['object']=b
            p=gate5.inspect_pair(*raw,q['trusted'],claim,rep)
            assert p.get('differences')==read(d/'output.json').get('differences')
        assert p['whole_pair'] and p['semantic']=='UNDECIDED' and p['authority']=='none' and not p['to15']
        assert p['to16']['active']==(p['route']=='NEXT') and record['expect']==record['actual']==p['route']
        rows.append(dict(id=i,expected=record['expect'],r5=p['route'],A=sha(raw[0]),B=sha(raw[1]),
                         input=digest(d/'input.json'),r4=digest(d/'output.json'),r5_canonical=objid(p)))
        table(out,rows)
    assert len(rows)==(4 if pilot else 48)
    print(Counter(x['r5'] for x in rows))
if __name__=='__main__':
    assert __debug__
    replay(P(sys.argv[1]),P(sys.argv[2]),'pilot' in sys.argv)

