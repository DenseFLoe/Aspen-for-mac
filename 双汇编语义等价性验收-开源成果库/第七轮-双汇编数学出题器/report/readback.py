from pathlib import Path as P
import hashlib,csv,json,sys,os
os.chdir(P(__file__).resolve().parents[1])
def read(p):return json.loads(P(p).read_bytes())
def sha(p):
 with P(p).open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def must(test,name):
 if not test:raise ValueError(name)
for fn in ('all-files.csv','integrity.json'):
 a=sha('history/capture/'+fn)
 must(a==sha('history/last-check/'+fn),fn)
 print(fn,a)
must(read('history/last-check/integrity.json')['issues']==[],'history')
r=read('proof/certificates/summary.json')
valid={x['id'] for x in csv.DictReader(P('exam/scores.csv').open(encoding='utf-8-sig')) if x['verdict']=='ISSUED'}
must(len(r)==40 and set(a['id'] for a in r)==valid,'all items')
for item in r:
 orig=P('out/exam/official')/item['id']
 copy=P('proof/certificates')/item['id']
 for file in ('Task.lean','lean.log','A.bin','B.bin','A.capstone','B.capstone'):
  must(sha(orig/file)==sha(copy/file),str(copy/file))
 must(all(sha(copy/n)==item[n] for n in ('Task.lean','lean.log','Task.olean')),item['id'])
for mod in ['After','Exit7','Slot','Chain','ABI','End7','Live','Screen','Task']:
 d=P('proof/final')
 src=P('out/example' if mod=='Task' else ('cpu' if mod in ('Live','Screen') else 'proof'))
 must(sha(src/(mod+'.lean'))==sha(d/(mod+'.lean')),mod)
 text=(d/(mod+'.log')).read_text('utf8')
 must(all(x not in text for x in ['error','warning','sorryAx','native_decide']),mod)
must('CLEAN' in P('proof/final/axioms.log').read_text('utf8'),'gate')
print('40 certificates match original source, log, byte streams and Capstone outputs')
print('9 modules match post-exam sources and gate')
print('old SHA-256 inventories identical, no unexplained entries')
