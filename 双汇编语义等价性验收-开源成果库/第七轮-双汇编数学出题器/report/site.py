import json,csv,collections,os
from pathlib import Path as P
os.chdir(P(__file__).resolve().parents[1])
def read(n):return list(csv.DictReader(P(n).open(encoding='utf-8-sig')))
m=['mutations/batch-1797135014466354700','mutations/models-1797135056636573400']
groups=[read(s+'/scores.csv') for s in m]
exam=read('exam/scores.csv')
codes={};cpu={'64':collections.defaultdict(list),'32':collections.defaultdict(list)}
for idx,row in enumerate(csv.DictReader(P('cpu/live/observations.tsv').open(encoding='utf8'),delimiter='\t'),2):
 bits,op,md,*vs=map(int,row.values())
 code=f'{op:02X} {md:02X}'
 regs=['eax','ecx','edx']
 name={137:'mov',1:'add',41:'sub',49:'xor',33:'and',9:'or'}[op]
 codes[code]=name+' '+regs[md%8]+', '+regs[(md//8)%8]
 cpu[str(bits)][code].append([idx]+[f'{v:0{(4 if i in (3,7,8) else bits//4)}X}' for i,v in enumerate(vs)])
assert len(exam)==144 and all(len(x)==54 and all(len(v)==96 for v in x.values()) for x in cpu.values())
assert cpu['64']['89 C0'][1][0]==5240
for g,s in enumerate(groups):
 for row in s:
  p=P(m[g])/row['id']/(row['stage']+'.log' if g else 'verify.log')
  if not p.exists():print('missing',p)
d=json.dumps(dict(exam=exam,cpu=cpu,codes=codes,base=m,mut=groups),ensure_ascii=False,separators=(',',':')).replace('<','\\u003c')
P('index.html').write_text(P('report/view.html.in').read_text('utf8').replace('@@DATA@@',d),'utf8')
print('built',P('index.html').stat().st_size)
