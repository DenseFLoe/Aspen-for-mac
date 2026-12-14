"""Second pass. Stream expanded rows to a local, deterministic, indexed gzip archive."""
import gzip, sys
from pathlib import Path
from itertools import zip_longest
from collections import Counter
from run2 import sources, lines, digest, canon, sha, require, inv
from replay import save


def main(folder,reference,pilot):
    folder.mkdir(exist_ok=False)
    archive=folder/'ledger.gz'
    ref=reference/'positions.jsonl'
    count=Counter()
    with archive.open('xb') as f:
        for pair,line in zip_longest(sources(pilot),lines(ref)):
            require(pair and line,'row loss')
            graph,obs=pair
            require(canon(dict(inv.summary(graph),observations=obs))==canon(line),'pass disagreement')
            # One member for each occurrence, with independent offsets. No bulk decompression.
            raw=canon(graph)
            packed=gzip.compress(raw,compresslevel=6,mtime=0)
            index=dict(position=graph['slot'][:2],offset=f.tell(),size=len(packed),
                       digest=sha(raw),packed=sha(packed))
            f.write(packed)
            save(folder/'index.jsonl',index)
            count.update(rows=1,nodes=len(graph['nodes']),edges=line['edges'])
    with archive.open('rb') as f:
        for index,line in zip_longest(lines(folder/'index.jsonl'),lines(ref)):
            require(index and line and f.tell()==index['offset'] and
                    line['slot'][:2]==index['position'],'index')
            packed=f.read(index['size'])
            require(sha(packed)==index['packed'] and
                    sha(gzip.decompress(packed))==index['digest']==line['digest'],'archive')
        require(not f.read(1),'trailing data')
    result=dict(counts=count,bytes=archive.stat().st_size,archive=digest(archive),
                index=digest(folder/'index.jsonl'),reference=digest(ref))
    (folder/'archive.json').write_bytes(canon(result))
    print(result)


if __name__=='__main__':
    main(Path(sys.argv[1]),Path(sys.argv[2]),sys.argv[3]=='pilot')
