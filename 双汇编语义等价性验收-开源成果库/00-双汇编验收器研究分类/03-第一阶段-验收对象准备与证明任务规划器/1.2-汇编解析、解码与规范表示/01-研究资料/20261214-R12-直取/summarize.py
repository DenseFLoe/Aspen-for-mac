"""Offline verification of released measurements. Never called by the reader."""
import csv, hashlib, json
from pathlib import Path
from collections import Counter

D=Path(__file__).resolve().parent
def lines(name):
    with (D/name).open(encoding='utf-8-sig') as f:
        yield from map(json.loads,f)

def need(ok):
    if not ok:
        raise ValueError('inconsistent published results')

def main():
    with (D/'locations.csv').open(encoding='utf-8-sig',newline='') as f:
        locations=list(csv.DictReader(f))
    old={r['original']:r for r in locations}
    need(len(locations)==len(set(x['row'] for x in locations)) and
         all(x['prior']=='match' and x['old_receipts']=='0' and
             x['package_hash']==x['actual_zip'] for x in locations))
    first={v['original']:v for v in lines('checks.jsonl')}
    results=list(lines('final.jsonl'))
    good=[v for v in results if 'counts' in v]
    need(len(first)==len(results)==len(set(r['original'] for r in results)) and
         set(first)==set(r['original'] for r in results))
    for v in results:
        k=v['original']
        need(v['semantics']=='HOLD' and old[k]['format']=='x64-jsonl')
        if v in good:
            need(v['prior_rows']==v['counts']['instructions'] and
                 v['state']=='checked rows' and v['package']==old[k]['actual_zip'] and
                 v['report']==old[k]['receipt_sha'] and v['rows_sha256'] and
                 not any(t.startswith('mismatch') or t=='pair_difference' for t in v['counts']))
            if first[k]['state']=='checked rows':
                need(first[k]['rows_sha256']==v['rows_sha256'])
        else:
            need(v['state']=='HOLD' and v['reason'])
    total={k:round(sum(v[k] for v in good),3) for k in (
        'original_size','zip_size','source_size','prior_rows','previous_compared','A_ms','B_ms','parse_ms')}
    total.update({k:sum(v['counts'].get(k,0) for v in good) for k in (
        'rip','dispatch_offsets','alignment_zero','compact_commas')})
    print(json.dumps(dict(locations=len(locations),unique=len(old),survey=len(results),
                 status=Counter(v.get('reason',v['state']) for v in results),totals=total,
                 first=Counter(v['state'] for v in first.values())),indent=2))

if __name__=='__main__':
    main()
