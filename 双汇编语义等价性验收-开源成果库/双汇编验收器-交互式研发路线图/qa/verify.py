"""按原档清单检查浏览器数据的引用，验证关键数值。"""
from pathlib import Path
from urllib.parse import unquote
import csv,json,hashlib
root=Path(__file__).resolve().parents[1]
def read(p):return p.read_text('utf-8-sig')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
data=json.loads(read(root/'data/roadmap.js').strip().removeprefix('window.ROADMAP=').removesuffix(';'))
paths={e['id']:(root/unquote(e['url'])).resolve() for e in data['evidence']}
out=[]
for e in data['evidence']:
    p=paths[e['id']]
    digest=sha(p)
    assert digest==e['sha'] and e['key'] in read(p).splitlines()[e['line']-1]
    if 'owner' in e:
        assert digest==e['expectedSha'] and p.is_relative_to((root.parent/'00-双汇编验收器研究分类').resolve())
        out.append(dict(id=e['id'],file=e['path'],manifest='研究状态.json',sha256=digest,match=True))
        continue
    manifest=next(a/name for a in p.parents for name in ('SHA256SUMS.txt','SHA256.csv') if (a/name).is_file())
    rel=p.relative_to(manifest.parent).as_posix()
    if manifest.suffix=='.csv':
        index={r['path'].replace('\\','/'):r['sha256'] for r in csv.DictReader(read(manifest).splitlines())}
    else:
        index={s[66:].strip().replace('\\','/'):s[:64] for s in read(manifest).splitlines()}
    ok=index.get(rel,'').lower()==digest
    print(e['id'],rel,ok)
    out.append(dict(id=e['id'],file=rel,manifest=manifest.name,sha256=digest,match=ok))
for k,n in [('R7h',10368),('R7i',960),('R2a',2)]:
    assert len(read(paths[k]).splitlines())-1==n
exam=json.loads(read(paths['R7d']))
assert [exam['counts']['ISSUED'],exam['counts']['REFUSED'],exam['encodings']]==[40,104,54]
assert all(r['match'] for r in out)
(root/'qa/evidence.json').write_text(json.dumps(out,ensure_ascii=False,indent=2),encoding='utf-8')
