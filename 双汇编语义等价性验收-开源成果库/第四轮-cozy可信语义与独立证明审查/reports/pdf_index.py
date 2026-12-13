import sys,json,os
from pathlib import Path as P
sys.path.append(str(P.home()/'.cache/codex-runtimes/codex-primary-runtime/dependencies/python/Lib/site-packages'))
from pypdf import PdfReader
r=PdfReader('archive/sources/Intel-SDM-090.pdf')
print(len(r.pages),r.metadata.title)
def scan(out):
 for x in out:
  if isinstance(x,list):yield from scan(x)
  else:
   try:yield [r.get_destination_page_number(x)+1,x.title]
   except:pass
data=list(scan(r.outline))
print(len(data))
P('reports/Intel-index.json').write_text(json.dumps(data,ensure_ascii=False),encoding='utf8')
print([a for a in data if a[1].startswith(('IDIV','ADD—','Jcc','SUB—','INC—','SAL/','RET—','CMP—'))][:18])
