"""Track positions even when the bytes and resulting obligations are identical."""
import csv
from pathlib import Path
from joint import require,canon,sha,load


def index(roster_files):
    rows=[]
    for path in roster_files:
        with path.open(encoding='utf-8-sig') as f:
            for line,r in enumerate(csv.DictReader(f),2):
                rows.append([path.stem,line,r['case'],r['A'],r['B']])
    require(rows and len({(r[0],r[2]) for r in rows})==len(rows),'duplicate expected key')
    return rows


def reconcile(expected, receipts):
    require(len(expected)==len(receipts) and len(expected)>0,'missing or surplus position')
    for slot,entry in zip(expected,receipts):
        require(slot==entry['slot'],'wrong position or raw pair')
        require(entry['seal']==sha(canon([slot,entry['P1']])),'invalid binding')
    return dict(count=len(expected),roster=sha(canon(expected)),
                bindings=sha(canon([e['seal'] for e in receipts])))


def controls(expected, receipts):
    import copy
    results={}
    for name in ('drop','duplicate','swap','substitute','collapse'):
        q=copy.deepcopy(receipts)
        if name=='drop':
            q.pop()
        elif name=='duplicate':
            q[1]=q[0]
        elif name=='swap':
            q[0],q[1]=q[1],q[0]
        elif name=='substitute':
            q[1]['P1']=q[0]['P1']
        else:
            q=list({r['P1']:r for r in q}.values())
        try:
            reconcile(expected,q)
        except ValueError as e:
            results[name]=str(e)
        else:
            raise AssertionError(name)
    return results


if __name__=='__main__':
    import sys
    import replay6
    root=replay6.archive.with_name('20261214-R14-r6')
    expected=index([root/(k+'.csv') for k in ('pairs','blind','prior')])
    with Path(sys.argv[1]).open('rb') as f:
        receipts=[load(line) for line in f]
    result=reconcile(expected,receipts)
    result['distinct']=len({e['P1'] for e in receipts})
    result['mutants']=controls(expected,receipts)
    print(canon(result).decode())
