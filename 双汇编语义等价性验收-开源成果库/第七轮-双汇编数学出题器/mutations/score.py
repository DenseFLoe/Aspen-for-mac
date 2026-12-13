"""Read recorded controls and summarize counts. Does not change the prototype."""
from post import *
if len(sys.argv)!=3:raise SystemExit('score.py batch-<stamp> models-<stamp>')
b,d=[M/x for x in sys.argv[1:]]
for p in (b,d):need(p.parent==M,'local batch directory')
check()
need(read(b/'summary.json')['freeze']==read(d/'summary.json')['freeze']==F,'freeze')
a=read(b/'scores.json');z=read(d/'scores.json')
need(len(a)==42 and len(z)==11,'missing results')
for row in a:
    x=row['id']
    echo=(b/x/'verify.log').read_text('utf8').strip()
    need(echo==row['reason'],x)
    if row['kernel']!='-':
        k=(b/x/'kernel.log').read_text('utf8')
        need(row['kernel']==('OK' if valid(k) else 'REJECT' if 'error' in k else 'FAIL'),x)
for row in z:
    x=row['id'];f=d/x
    need(row['drift']==(f/'locks.log').read_text('utf8').strip(),x)
    need(row['sha256']==sha(f/'lean'/(row['module']+'.lean')),x)
    k=(f/(row['stage']+'.log')).read_text('utf8')
    need(row['kernel']==('OK' if valid(k) else 'REJECT' if 'error' in k else 'FAIL'),x)
def ct(rows,key):return dict(collections.Counter(r[key] for r in rows))
score=dict(frozen=F,post_issue=b.name,model_copy=d.name,
    controls=ct([r for r in a if r['expected']=='MATCH'],'verify'),
    negative=ct([r for r in a if r['expected']=='REFUSE'],'verify'),
    lean_in_negative=ct([r for r in a if r['id'].startswith('K')],'kernel'),
    model_lean=ct(z,'kernel'),original_freeze_drift=sum(r['drift'].startswith('DRIFT ') for r in z),
    mismatches=[r['id'] for r in a+z if not r['matches']])
dest=M/('scores-'+str(time.time_ns())+'.json')
save(dest,score)
print(dest,score)
