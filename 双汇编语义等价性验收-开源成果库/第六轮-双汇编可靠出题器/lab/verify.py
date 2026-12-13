"""Read-only verification. Keep the digest of SHA256SUMS.txt outside this directory."""
from pathlib import Path as P
import json,hashlib,re,zipfile
from html.parser import HTMLParser
from urllib.parse import unquote
root=P(__file__).resolve().parent.parent
def must(x,why):
 if not x:raise ValueError(why)
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def files():
 for p in sorted(root.rglob('*')):
  if p.is_file() and p!=root/'SHA256SUMS.txt':yield p
def links(pre=False):
 refs=[]
 class H(HTMLParser):
  def handle_starttag(self,tag,attrs):
   for a,b in attrs:
    if a in ('src','href'):refs.append(b)
 s=(root/'index.html').read_text('utf8')
 H().feed(s)
 for p in root.glob('*.md'):refs.extend(re.findall(r'\[[^\]]*\]\(([^)]+)\)',p.read_text('utf8')))
 for u in refs:
  if u.startswith('#'):must('id="'+u[1:]+'"' in s,u)
  href=unquote(u.split('#')[0])
  if pre and href=='SHA256SUMS.txt':continue
  must(not re.match(r'^[a-z]+:|^//',href,re.I) and (root/href).exists(),u)
 return len(refs)
def extra():
 for n,expected in [('freeze.json','949658cc1cd8711f1934a6ad54250553ce3a7b94557f26538fbecd7a49ab9bde'),('exam/sealed/seal.json','6b597e8b01dec159dd8ab6c5d26eb48d1e774aedd6c11de1ace56f5e944aa64e')]:
  p=root/n;must(sha(p)==expected,n)
  for f,v in json.loads(p.read_bytes())['files'].items():must(sha(p.parent/f)==v,f)
 with zipfile.ZipFile(root/'example/双汇编条件题.zip') as z:
  must(z.testzip() is None,'zip')
  for l in z.read('CONTENTS.sha256').decode('utf8').splitlines():must(hashlib.sha256(z.read(l[66:])).hexdigest()==l[:64],l)
 for file in [*root.glob('lab/*.py'),*root.glob('exam/*.py'),root/'example/replay.py']:compile(file.read_bytes(),str(file),'exec')
if __name__=='__main__':
 manifest=root/'SHA256SUMS.txt';seen=set()
 for l in manifest.read_text('utf8').splitlines():
  n=l[66:];p=(root/n).resolve()
  must(n not in seen and p.is_relative_to(root) and sha(p)==l[:64],n);seen.add(n)
 must(seen=={p.relative_to(root).as_posix() for p in files()},'files added or removed')
 extra()
 print('VERIFIED',len(seen),'files,',links(),'local links. SHA256SUMS.txt',sha(manifest))
