import sys,json,collections,zipfile,hashlib,csv,re,tarfile
from pathlib import Path as P
sys.path.append(str(P.home()/'.cache/codex-runtimes/codex-primary-runtime/dependencies/python/Lib/site-packages'))
import pypdfium2 as pdf
d=P('refs');d.mkdir(exist_ok=True)
for p in [*P('archive').glob('*.pdf'),P('../03-论文/Lifters.pdf')]:
 a=pdf.PdfDocument(p)
 pages=[]
 for n in range(len(a)):
  g=a.get_page(n);txt=g.get_textpage();s=txt.get_text_bounded();pages.append(s);txt.close();g.close()
 a.close()
 print(p,len(pages),' '.join(pages[0].split())[:75])
 (d/(p.stem+'.json')).write_text(json.dumps(pages,ensure_ascii=False),encoding='utf8')
for p in P('archive').glob('*.tar.gz'):
 with tarfile.open(p) as a:print('TAR',p.name,len(a.getmembers()))
four=P('../第四轮-cozy可信语义与独立证明审查')
prev=[P('../01-项目/X86-64-semantics.zip'),P('../01-项目/validating-binary-decompilation.zip'),four/'archive/sources/x86lean.zip',four/'archive/sources/liblisa.zip',four/'archive/sources/HolBA.zip',P('../01-项目/s2n-bignum.zip'),P('../03-论文/Lifters.pdf'),four/'archive/sources/Intel-SDM-090.pdf']
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
with (d/'reuse.csv').open('w',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow(['归档相对路径','SHA256','上轮清单匹配','提交','字节'])
 for p in prev:
  path=four if p.is_relative_to(four) else P('..')
  idx=(path/'SHA256SUMS.txt').read_text('utf-8-sig').splitlines()
  h=sha(p)
  match=any(i.lower().startswith(h) and p.name in i for i in idx)
  rev=''
  if p.suffix=='.zip':
   with zipfile.ZipFile(p) as z:rev=z.namelist()[0].strip('/').split('-')[-1]
  w.writerow([p.as_posix(),h,match,rev,p.stat().st_size]);print(p.name,match,rev)
