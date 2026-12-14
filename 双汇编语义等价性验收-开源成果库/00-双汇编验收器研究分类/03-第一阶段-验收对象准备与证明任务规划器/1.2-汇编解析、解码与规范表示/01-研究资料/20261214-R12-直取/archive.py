"""Read existing Aspen ledgers. Never load research output as acceptance input."""
import csv, hashlib, io, json, sys, zipfile
from pathlib import Path
from collections import Counter
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent / '20261214-R12-继承'))
import guard, members
P = HERE.parents[5]
LEDGER = P/'工程台账/current/2A-需要逆向.csv'
INDEX = P/'逐文件逆向成果（2A）/源码包核对表.csv'
FORMAL = P/'逆向成果/静态验收通过源码包核对表.csv'
KEY = '原件SHA256'
PASS = '静态验收通过'
sha = members.sha

def require(ok, msg):
    if not ok:
        raise ValueError(msg)

def digest(b):
    return hashlib.sha256(b).hexdigest()

def unique(pairs):
    pairs = list(pairs)
    row = dict(pairs)
    require(len(row) == len(pairs), 'duplicate')
    return row

def parse(b):
    return json.loads(b, object_pairs_hook=unique)

def rows(path):
    with path.open(encoding='utf-8-sig', newline='') as f:
        reader = csv.DictReader(f)
        require(len(reader.fieldnames) == len(set(reader.fieldnames)), 'header')
        for r in reader:
            require(None not in r and None not in r.values(), 'row')
            yield r

def tables():
    return tuple(unique((r[KEY],r) for r in rows(t)) for t in (INDEX, FORMAL))

def bounded(path, limit=32<<20):
    with path.open('rb') as f:
        b = f.read(limit+1)
    require(len(b)<=limit, 'size')
    return b

def family(names):
    # Inventory hints only. A ZIP can contain several source formats.
    tests = [('native-asm',lambda n:n.startswith('native-asm/') or n.endswith('.ix')),
             ('x64-jsonl',lambda n:n.endswith('.x64.asm.jsonl')),
             ('x64-tsv',lambda n:n.endswith('.x64.tsv')),
             ('asm',lambda n:n.endswith(('.asm','.s')) and not n.endswith(('.dos.asm','.version.s'))),
             ('IL',lambda n:n.endswith('.il')), ('CS',lambda n:n.endswith('.cs'))]
    return '+'.join(k for k,pred in tests if any(pred(n.lower()) for n in names)) or 'other'

def audit(limit=0):
    guard.start()
    idx, formal = tables()
    sources = {t.name:sha(t) for t in (LEDGER, INDEX, FORMAL, HERE.parent/'20261214-R12-继承/objects.csv')}
    old = {int(r['row']):r for r in rows(HERE.parent/'20261214-R12-继承/objects.csv')}
    hits=HERE.parent/'20261214-R12-继承/matches.jsonl'
    sources[hits.name]=sha(hits)
    with hits.open(encoding='utf8') as f:
        receipts=Counter(z['original'] for z in map(json.loads,f) if 'original' in z)
    seen, stats, details = set(), Counter(), Counter()
    w=csv.writer(sys.stdout,lineterminator='\n')
    w.writerow('row original layer prior source location name index_status package_status package_hash actual_zip format reason record receipt_sha archive_probe old_receipts'.split())
    for no,r in enumerate(rows(LEDGER),2):
        if r['状态']!=PASS:
            continue
        k=r[KEY]
        original=sha(Path(r['本机完整路径'])) if r['层级']=='独立文件' else members.check(r)
        require(original==k==old[no]['expected']==old[no]['observed'] and old[no]['result']=='match','original')
        x=idx[k]
        kind, actual, report, pin, probe = '-', '', '', '', 'no-index'
        pkg=x['源码包SHA256']
        if x['当前源码包']:
            file=P/x['当前源码包']
            actual=sha(file)
            require(actual==pkg,'ZIP identity')
            with zipfile.ZipFile(file) as z:
                kind=family(z.namelist())
            probe='incomplete'
        if k in formal:
            y=formal[k]
            require(x['2A静态状态']==PASS and x['源码包状态']=='完整包' and actual and
                    all(y[f]==x[f] for f in ('文件名','产品','原相对路径','当前源码包','源码包SHA256','源码包状态')), 'indexes')
            probe='formal-index'
            proof=file.parent/'源码包核验记录.json'
            if proof.is_file():
                j=parse(bounded(proof))
                report=j.get('当前空目录验收报告',j.get('report',''))
                pin=j.get('当前空目录验收报告SHA256',j.get('report_sha',''))
                probe='record'
                if report and pin and (P/report).is_file() and sha(P/report)==pin:
                    probe='report-hash'
                    if report.endswith('.json') and kind.startswith('x64-jsonl'):
                        v=parse(bounded(P/report))
                        if v.get('static_verdict')=='pass':
                            probe=v.get('record',{}).get('整件验收',{}).get('scope','static-pass')
            elif x['补充证据']:
                report=x['补充证据']
                if (P/report).is_file():
                    pin=sha(P/report)
                    probe='supplement'
        obj='exact' if (r['产品'],r['原路径'])==(x['产品'],x['原相对路径']) else 'alias'
        src=r['状态来源'].split('·')[0]
        if report and (not isinstance(report,str) or ':' in report or '\\' in report):
            report='[local]'
        w.writerow([no,k,r['层级'],'match',src,obj,x['文件名'],x['2A静态状态'],x['源码包状态'],pkg,actual,kind,
                    x['验收依据或缺口'],report,pin,probe,receipts[k]])
        sys.stdout.flush()
        def count(c):
            for a,b in [('layer',r['层级']),('status',x['源码包状态']),('source',src),('index',x['2A静态状态']),
                        ('kind',kind),('probe',probe),('path',obj),('old_receipts',str(receipts[k]))]:
                c[a+'/'+b]+=1
        count(stats)
        if k not in seen:
            count(details)
        seen.add(k)
        if limit and len(seen)>=limit:
            break
    if not limit:
        require(len(old)==sum(v for k,v in stats.items() if k.startswith('layer/')) and
                seen.intersection(formal)==set(formal),'coverage')
        require(all(sha(t)==sources[t.name] for t in (LEDGER,INDEX,FORMAL)), 'changed')
    print(json.dumps(dict(inputs=sources,prior_receipts=sum(receipts.values()),prior_objects=len(receipts),locations=stats,distinct=details,resources=guard.usage()),
                     ensure_ascii=False,indent=2),file=sys.stderr)

if __name__=='__main__':
    audit(int(sys.argv[1]) if len(sys.argv)>1 else 0)
