import sys,json,csv,hashlib,zipfile,re
from pathlib import Path as P
sys.path.append(str(P.home()/'.cache/codex-runtimes/codex-primary-runtime/dependencies/python/Lib/site-packages'))
import pypdfium2 as pdf
def digest(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
d=P('archive/sources')
with P('reports/sources.csv').open('w',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow(['名称','来源','版本或提交','许可证元数据','字节','SHA256','核验'])
 for line in (d/'sources.jsonl').read_text('utf8').splitlines():
  r=json.loads(line);p=d/r[0];assert digest(p)==r[-1] and p.stat().st_size==r[-2]
  if p.suffix=='.zip':
   with zipfile.ZipFile(p) as z:
    assert z.testzip() is None
    note='CRC OK, '+str(len(z.infolist()))+' entries'
  else:
   doc=pdf.PdfDocument(p);page=doc.get_page(0);text=page.get_textpage();intro=text.get_text_bounded()
   note=str(len(doc))+' pages, '+ ' '.join(intro.split())[:90]
   print(p.name,note);text.close();page.close();doc.close()
  w.writerow(r+[note])
 p=P('archive/lean-4.24.0-windows.zip');meta=json.loads(P('archive/lean-release.json').read_text())
 asset=next(v for v in meta['assets'] if v['name']==p.name);h=digest(p)
 assert 'sha256:'+h==asset['digest']
 w.writerow([p.name,asset['browser_download_url'],meta['tag_name'],'见分发包 LICENSE 及第三方声明',p.stat().st_size,h,'GitHub release SHA256 OK'])
 for n,repo in [('X86-64-semantics','kframework/X86-64-semantics'),('s2n-bignum','awslabs/s2n-bignum')]:
  p=P('../01-项目')/(n+'.zip')
  with zipfile.ZipFile(p) as z:rev=z.namelist()[0].strip('/').split('-')[-1]
  w.writerow([n+'.zip','https://github.com/'+repo,rev,'参见第一轮归档',p.stat().st_size,digest(p),'第一轮归档只读复用'])
doc=pdf.PdfDocument(d/'Intel-SDM-090.pdf')
for n,t in [(715,'overflow'),(943,'invalid'),(962,'CF flag'),(965,'#DE'),(1149,'#DE'),(1157,'CF flag'),(1199,'CF='),(1443,'CF flag'),(1855,'stack'),(1889,'CF flag')]:
 p=doc.get_page(n-1);x=p.get_textpage();s=' '.join(x.get_text_bounded().split())
 j=s.lower().find(t.lower())
 print(n,t,j,s[max(j-28,0):max(j+66,86)]);x.close();p.close()
