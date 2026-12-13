import sys,json,re
from pathlib import Path as P
sys.path.append(str(P.home()/'.cache/codex-runtimes/codex-primary-runtime/dependencies/python/Lib/site-packages'))
import pypdfium2 as pdf
r=pdf.PdfDocument('archive/sources/Intel-SDM-090.pdf')
print(len(r))
data=[]
for t in r.get_toc(max_depth=10):
 d=t.get_dest()
 if d:data.append([d.get_index()+1,t.get_title()])
P('reports/Intel-index.json').write_text(json.dumps(data,ensure_ascii=False),encoding='utf8')
print(len(data),data[:2])
found=[(i,t) for i,t in data if re.match(r'^(IDIV|ADD|Jcc|SUB|INC|SAL|RET|CMP|DIV|TEST|SHL|NEG|DEC|NOT|OR|XOR|AND|MOV|NOP|JMP)(—|–|/| )',t)]
print(found[:22])
if found:
 with P('reports/sdm-index.csv').open('w',encoding='utf-8-sig') as f:
  print('页号,章节,页内证据类型',file=f)
  for i,t in found[:30]:
   pg=r.get_page(i-1);pt=pg.get_textpage();s=pt.get_text_bounded()
   print(i,'"'+t+'"',' '.join(k for k in ['Operation','Flags Affected','Exceptions','#DE','Description'] if k in s),sep=',',file=f)
   pt.close();pg.close()