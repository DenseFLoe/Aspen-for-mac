from make import *
src='''import Question
open Sheet ZellicX86 ZellicX86.Decode
def showI (bs : Bytes) : IO Unit := do
  IO.println ((repr (decode features (fun n => bs[n]?))).pretty 4096)
'''
data=read(ROOT/'dev/forms/float/task.json')
for item in data['B']['rows']+[{'hex':h} for h in ['660f58c1','c5f958c1','f7f9','c9','dac0','d3e0','4889c8']]:
 src+=f"#eval showI {literal(item)}\n"
print([(k,v) for k,v in RMAP.items() if v.startswith('r8')])
d=ROOT/'dev'
(d/'Inspect.lean').write_text(src,encoding='utf8')
print(run([LEAN,'-j1','Inspect.lean'],d,d/'Inspect.log'))
