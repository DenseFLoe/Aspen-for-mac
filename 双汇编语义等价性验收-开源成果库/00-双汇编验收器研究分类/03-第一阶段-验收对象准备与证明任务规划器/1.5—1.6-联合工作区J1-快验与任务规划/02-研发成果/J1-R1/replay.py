"""Replay prior lab inputs only. No compiler, execution or historical verdict as a premise."""
import sys,csv,json
from pathlib import Path
from collections import Counter
from itertools import zip_longest
from joint import sha,canon,load,LIB,intervals,coff,require
from audit import coverage,review
import replay6
from inspect13 import parse_obj


def save(path,row):
    with path.open('ab') as f:
        f.write(canon(row)+b'\n')


def byte_tests(out, pilot):
    lab=LIB.parent/'第一阶段机器码静态一致性验收器研究'
    cases=json.loads((lab/'results/pairs.json').read_text('utf-8-sig'))
    require(len(cases)==59,'matrix size')
    for r in cases[:2 if pilot else 59]:
        a,b=[(lab/'artifacts'/r[k]).read_bytes() for k in ('lhs','rhs')]
        require((sha(a),sha(b))==(r['shaA'],r['shaB']),'legacy input')
        spans=intervals(a,b)
        coverage(a,b,spans)
        changed=[i for i,(x,y) in enumerate(zip_longest(a,b)) if x!=y]
        require(len(changed)==r['changed'] and (hex(changed[0]) if changed else '')==r['first'],'old count')
        attr=[]
        if r['format'].startswith('obj'):
            l,t=[parse_obj(raw)['sections'] for raw in (a,b)]
            for s,u in zip(l,t):
                if s['attributes']!=u['attributes']:
                    attr.append([s['name'],s['attributes'],u['attributes'],s['write'],u['write']])
        save(out/'runs.jsonl',dict(case=r['case'],A=sha(a),B=sha(b),runs=spans,
                                  changed=len(changed),attributes=attr))


def replay(out,pilot):
    for suite,n in (('pairs',66),('blind',44),('prior',168)):
        def rows(folder):
            with (folder/(suite+'.csv')).open(encoding='utf-8-sig') as f:
                return list(csv.DictReader(f))
        src=rows(replay6.archive)
        ref=rows(replay6.archive.with_name('20261214-R14-r6'))
        require(len(src)==len(ref)==n,'inventory length')
        require(len({t['case'] for t in ref})==n,'duplicate case')
        counts=Counter()
        for i,(r,t) in enumerate(zip(src,ref)):
            if pilot and i>=2:
                break
            name,raw,custody,claim,rep,_=replay6.load_input(LIB/'R5-work',suite,r)
            require(name==t['case'] and list(map(sha,raw))==[t['A'],t['B']],'raw')
            p=coff(*raw,custody,None if claim is None else claim.encode(),rep)
            require(sha(canon(p['upstream']))==t['packet'] and p['route']==t['r6'],'R14 replay')
            review(p,*raw,t['packet'])
            counts[p['route']]+=1
            nodes=p['nodes']
            slot=[suite,i+2,name,sha(raw[0]),sha(raw[1])]
            identity=sha(canon(p))
            save(out/'replay.jsonl',dict(suite=suite,case=name,source=t['packet'],P1=identity,
                 slot=slot,seal=sha(canon([slot,identity])),
                 route=p['route'],tasks=len(nodes),cycles=len(p['cycles']),
                 gaps=sum(k.startswith('gap/') for k in nodes),runs=len(p['spans']),
                 unmatched=sum(map(len,p['upstream']['unmatched'].values())),
                 edges=sum('/edge/' in k for k in nodes),refs=sum('/references/' in k for k in nodes),
                 unresolved=sum('/unknown/' in k for k in nodes),orphans=sum('/orphans/' in k for k in nodes)))
            if not i:
                (out/(suite+'-sample.json')).write_bytes(canon(p))
        print(suite,counts)


if __name__=='__main__':
    require(__debug__,'assertions required by historical utilities')
    dest=Path(sys.argv[1])
    dest.mkdir(exist_ok=False)
    small=sys.argv[2]=='pilot'
    byte_tests(dest,small)
    replay(dest,small)
