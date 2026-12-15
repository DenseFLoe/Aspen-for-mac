"""Reconstruct and verify the distributed Windows SQLite catalog."""
import argparse
import gzip
import hashlib
import json
from pathlib import Path
import re
import tempfile

BLOCK=1024*1024

def stream_copy(src,destination,digest):
    size=0
    while block:=src.read(BLOCK):
        destination.write(block)
        digest.update(block)
        size+=len(block)
    return size

def unpack(root,output):
    index=json.loads((root/'数据库分卷.json').read_text('utf-8-sig'))
    if output.exists():
        raise FileExistsError(output)
    with tempfile.TemporaryFile(dir=output.parent) as combined:
        combined_sha=hashlib.sha256()
        for num,entry in enumerate(index['parts'],1):
            name=entry['file']
            if name!=f'windows-kb.sqlite.gz.{num:03d}' or not re.fullmatch(r'[0-9a-f]{64}',entry['sha256']):
                raise ValueError('invalid catalog part descriptor')
            part_sha=hashlib.sha256()
            size=0
            with (root/name).open('rb') as part:
                while block:=part.read(BLOCK):
                    combined.write(block)
                    combined_sha.update(block)
                    part_sha.update(block)
                    size+=len(block)
            if size!=entry['bytes'] or part_sha.hexdigest()!=entry['sha256']:
                raise ValueError(f'Catalog part fingerprint mismatch: {name}')
        expected=index['database']
        if combined.tell()!=expected['gzip_bytes'] or combined_sha.hexdigest()!=expected['gzip_sha256']:
            raise ValueError('Combined archive fingerprint mismatch')
        combined.seek(0)
        with tempfile.NamedTemporaryFile(dir=output.parent,delete=False) as staging:
            temp=Path(staging.name)
            try:
                sha=hashlib.sha256()
                with gzip.GzipFile(fileobj=combined,mode='rb') as db:
                    size=stream_copy(db,staging,sha)
                staging.close()
                if size!=expected['bytes'] or sha.hexdigest()!=expected['sha256']:
                    raise ValueError('Database fingerprint mismatch')
                temp.rename(output)
            finally:
                staging.close()
                temp.unlink(missing_ok=True)

if __name__=='__main__':
    parser=argparse.ArgumentParser()
    parser.add_argument('output',type=Path,nargs='?',default=Path('windows-kb.sqlite'))
    args=parser.parse_args()
    unpack(Path(__file__).resolve().parent,args.output)
