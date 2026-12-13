"""Inputs only. Grading is a separate job, after closing the transcript."""
import sys,time,datetime
sys.path.insert(0,'src')
from entry import check_pin
from batch import *
check_pin()
m=read('freeze.json')
kind=sys.argv[1];need(kind in ('blind','regression'),'invalid suite')
test=P('blind/questions.jsonl' if kind=='blind' else 'data/regression.jsonl')
need(sha(test.read_bytes())==(m['blindQ'] if kind=='blind' else m['files'][test.as_posix()]),'case hash')
items=[json.loads(l) for l in test.read_text(encoding='utf-8-sig').splitlines() if l.strip()]
need(len(set(x['id'].lower() for x in items))==len(items) and all(set(x)=={'id','A','B'} for x in items),'invalid inputs')
run(kind,items)
check_pin()
summary=[]
for item in items:
 wd=P('results')/kind/item['id'];f=wd/'result.json' if (wd/'result.json').exists() else wd/'timeout.json'
 r=read(f);need(r['hash']==sha(dumps([item['A'],item['B']]).encode()),'result binding')
 summary.append([item['id'],sha(f.read_bytes()),r['out']])
output=P('results')/(kind+'-sealed.json')
with output.open('x',encoding='utf8') as f:json.dump(dict(time=stamp(),freeze=sha(P('freeze.json').read_bytes()),entries=summary),f)
print('sealed',kind,len(items),sha(output.read_bytes()))
