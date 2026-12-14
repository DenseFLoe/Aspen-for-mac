import json, statistics as st, csv
from pathlib import Path
def summary():
    groups={}
    with open('pairs.jsonl',encoding='utf8') as f:
        for line in f:
            r=json.loads(line)
            groups.setdefault(r['task'],{}).setdefault(r['method'],[]).append(r)
    out=[]
    for task,g in groups.items():
        ref=g['full'][0]
        record=dict(task=task,receipt=ref['output_sha'],rows_A=len(ref['rows']['A']),rows_B=len(ref['rows']['B']),decision=ref['decision'])
        for m in ['full','reuse']:
            a=g[m]
            if len(a)!=3 or any(r[k]!=ref[k] for r in a for k in ['rows','output_sha','receipt','decision','unresolved','semantic_verdict']):
                raise ValueError(task)
            for k in ['wall_ms','stage_ms','check_ms','cpu_ms','peak_commit','read_transfer']:
                record[m+'_'+k]=round(st.median(r[k] for r in a),4)
        out.append(record)
    with open('medians.csv','w',encoding='utf8',newline='') as f:
        w=csv.DictWriter(f,list(out[0]));w.writeheader();w.writerows(out)
    for k in ['wall_ms','stage_ms','check_ms','cpu_ms','peak_commit','read_transfer']:
        combine=max if k=='peak_commit' else sum
        b,c=[combine(row[m+'_'+k] for row in out) for m in ['full','reuse']]
        print(k,b,c,b-c,round(100*(1-c/b),2))
    for m in ['full','reuse']:
        a=[r for g in groups.values() for r in g[m]]
        print(m,'max',max(v['peak_commit'] for v in a),'min_free',min(v['min_free'] for v in a),'min_mem',min(v['min_available'] for v in a),'max_commit',max(v['max_system_commit'] for v in a))
if __name__=='__main__':summary()
