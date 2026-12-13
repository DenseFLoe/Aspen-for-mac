"""Read-only default. Creation is exclusive. The checksum manifest excludes itself."""
import hashlib,sys,json
from pathlib import Path as P
ROOT=P(__file__).resolve().parent
manifest=ROOT/'SHA256SUMS.txt'
def paths():
 return sorted(p.relative_to(ROOT).as_posix() for p in ROOT.rglob('*') if p!=manifest and p.is_file())
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def check(p):
 if not p.is_file() or not p.resolve().is_relative_to(ROOT):raise ValueError(p)
 return sha(p)
if sys.argv[1:]==['--create']:
 entries=paths()
 rows=[check(ROOT/p)+'  '+p+'\n' for p in entries]
 with manifest.open('x',encoding='utf8',newline='\n') as f:f.writelines(rows)
elif sys.argv[1:]:sys.exit('usage: py -3 -B -X utf8 Check.py')
actual=set(paths());listed=set();bad=[];total=0
for line in manifest.read_text('utf8').splitlines():
 h,n=line.split('  ',1)
 if n in listed or n not in actual or check(ROOT/n)!=h:bad.append(n)
 else:total+=(ROOT/n).stat().st_size
 listed.add(n)
print(json.dumps(dict(listed=len(listed),bytes=total,bad=bad[:12],extra=sorted(actual-listed)[:10],extra_count=len(actual-listed),manifest=sha(manifest)),ensure_ascii=False))
sys.exit(int(bool(bad or actual!=listed)))
