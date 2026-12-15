import hashlib,json,sys
from pathlib import Path
directory=Path(sys.argv[1])
source=directory/'windows-kb.sqlite.gz'
expected=json.loads((directory/'覆盖统计.json').read_text(encoding='utf-8-sig'))['database']
rows=[]
combined=hashlib.sha256()
with source.open('rb') as f:
    while chunk:=f.read(4*2**20):
        part=source.with_name(source.name+f'.{len(rows)+1:03d}')
        part.write_bytes(chunk)
        combined.update(chunk)
        rows.append({'file':part.name,'bytes':len(chunk),'sha256':hashlib.sha256(chunk).hexdigest()})
if source.stat().st_size!=expected['gzip_bytes'] or combined.hexdigest()!=expected['gzip_sha256']:
    raise RuntimeError('archive mismatch')
(directory/'数据库分卷.json').write_text(json.dumps({'database':expected,'parts':rows},indent=2)+'\n',encoding='utf-8')
print(json.dumps({'parts':len(rows),'bytes':expected['gzip_bytes']}))
