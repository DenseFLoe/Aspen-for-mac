"""Independent read-back of Lean literal leaves, tree order, input, binary and index.
Never load an incoming package as Lean/Python code. This checks locally generated files.
"""
import re,json
def must(x):
 if not x:raise ValueError("BIND")
def review(d):
 q=json.loads((d/'request.json').read_bytes())
 obj=json.loads((d/'task.json').read_bytes())
 lines=(d/'Task.lean').read_text('utf8').splitlines()
 m={'x86':'.win32','x64':'.win64'}[q['mode']]
 must('def mode : Mode := '+m in lines and 'def kind : Kind := .'+q['kind'] in lines)
 must(obj['answer'] is None and obj['goal']=='Task.obligation')
 must(all(q[n]==obj[n] for n in ['kind','contract','mode']))
 must(lines.count('def obligation : Prop := problem mode kind A.code B.code')==1)
 table={}
 for line in lines:
  if ' : Piece := ' not in line:continue
  g=re.fullmatch('def ([AB][LR]*) : Piece := (.+)',line)
  must(g)
  name,rhs=g.groups()
  must(name not in table)
  if rhs.startswith('cat'):
   must(rhs=='cat '+name+'L '+name+'R')
   table[name]=table.pop(name+'L')+table.pop(name+'R')
   continue
  g=re.fullmatch(r'⟨(\[.*?\]),(\[.*?\]),\[(.+)\],([0-9]+)⟩',rhs)
  must(g)
  txt,nums,items,n=g.groups()
  strings=json.loads(txt);blob=bytes(json.loads(nums))
  terms=items[1:-1].split('⟩,⟨')
  must(len(terms)==len(strings)==int(n)==len(blob)//2 and len(blob)%2==0)
  table[name]=[]
  for j,(t,s) in enumerate(zip(terms,strings)):
   x,y,z=t.replace('.','').split(',')
   must(s==f'{x} e{y}x, e{z}x')
   table[name].append((s,blob[2*j:2*j+2]))
 must(set(table)=={'A','B'})
 for k,rows in table.items():
  if q['kind']=='leaf':rows.append(('ret',bytes([195])))
  must(q[k]['asm']=='\n'.join(r[0] for r in rows))
  b=b''.join(r[1] for r in rows)
  must(b.hex()==q[k]['hex'] and (d/(k+'.bin')).read_bytes()==b)
  must(obj[k]==[dict(asm=a,hex=v.hex(),offset=2*i) for i,(a,v) in enumerate(rows)])
