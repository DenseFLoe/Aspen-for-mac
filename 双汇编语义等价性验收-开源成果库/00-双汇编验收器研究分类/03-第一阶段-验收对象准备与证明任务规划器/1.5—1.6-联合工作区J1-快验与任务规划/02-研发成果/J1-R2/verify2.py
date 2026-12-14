"""Verify archived occurrences without importing the planner or the old toolchain."""
import gzip, hashlib, json, sys
from pathlib import Path
from itertools import zip_longest
from collections import Counter


def check(value):
    if not value:
        raise ValueError('archive mismatch')


def sha(b):
    return hashlib.sha256(b).hexdigest()


def records(path):
    with path.open('rb') as f:
        for line in f:
            yield json.loads(line)


def main(root):
    summary=json.loads((root/'archive.json').read_bytes())
    files=json.loads((root/'parts.json').read_bytes())
    source=root/'positions.jsonl'
    index=root/'index.jsonl'
    for path,key in [(index,'index'),(source,'reference')]:
        with path.open('rb') as f:
            check(hashlib.file_digest(f,'sha256').hexdigest()==summary[key])
    seen=set()
    count=Counter()
    offsets=0
    digest=hashlib.sha256()
    pairs=zip_longest(records(index),records(source))
    for i,part in enumerate(files):
        path=root/'ledger'/('%02d.gz'%i)
        check(part['start']==offsets and path.stat().st_size==part['bytes'] and
              sha(path.read_bytes())==part['sha256'])
        with path.open('rb') as f:
            for _ in range(part['members']):
                item,line=next(pairs)
                raw=f.read(item['size'])
                digest.update(raw)
                check(item['offset']==offsets and sha(raw)==item['packed'])
                offsets+=len(raw)
                body=gzip.decompress(raw)
                check(sha(body)==item['digest']==line['digest'])
                r=json.loads(body)
                k=tuple(item['position'])
                check(k not in seen and list(k)==r['slot'][:2] and r['slot']==line['slot'])
                seen.add(k)
                check(r['source']==line['source'] and r['semantic']=='UNDECIDED' and
                      r['authority']=='none' and r['state']==line['state']=='BLOCKED' and
                      r['route']==line['route']=='HOLD' and r['reasons'])
                nodes=r['nodes']
                check(Counter(t['state'] for t in nodes.values())==line['by_state'])
                check(all(t['owner'] and t['state'] in ('PENDING','BLOCKED','UNKNOWN') and
                          all(v in nodes for v in t['needs']) for t in nodes.values()))
                edges=sum(len(t['needs']) for t in nodes.values())
                check(edges==line['edges'] and len(nodes)==line['positions'])
                count.update(rows=1,nodes=len(nodes),edges=edges)
            check(not f.read(1))
    check(next(pairs,None) is None and offsets==summary['bytes'] and
          digest.hexdigest()==summary['archive'] and count==summary['counts'])
    print(summary['archive'],dict(count))


if __name__=='__main__':
    main(Path(sys.argv[1]))
