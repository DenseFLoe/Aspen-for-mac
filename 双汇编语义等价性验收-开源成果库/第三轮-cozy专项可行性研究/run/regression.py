from pathlib import Path as P
import json,hashlib
old=P('../第二轮-验收器独立考试')
rows=json.loads((old/'evidence/items.json').read_text(encoding='utf8'))
for n in ('352','398','005','028','200','222','053','291','187','111','340','009','065','113','121','132','288','294','366','374','097','229','003','199'):
 k='P'+n;r=rows[int(n)-1];wd=P('cases')/k;wd.mkdir(exist_ok=True)
 path=old/'inputs'/n;log=json.loads((old/'records'/(n+'.json')).read_text())
 for a in 'AB':assert hashlib.sha256((path/(a+'.bin')).read_bytes()).hexdigest() in (old/log['raw']).read_text(encoding='utf8')
 task=dict(dir=path.as_posix(),original=True,ab=n in ('352','398','200','222'),out=[r['live_out'].split('%')[1].split()[0]])
 (wd/'task.json').write_text(json.dumps(task),encoding='utf8')
 (wd/'gold.json').write_text(json.dumps(dict(label='E' if r['label'] else 'N',category='公开回归',why='第二轮核标表 '+n,source='EquiBench STOKE v2')),encoding='utf8')