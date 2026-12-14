"""Research receipt only: verify actual attachments against separately presented trial anchors.
Transport fault tests use read functions. No underlying file is edited or removed.
"""
import paths14
from lab import *
from batch14 import receive
def materialize(base,scope,records,expected,committed,reader=P.read_bytes):
    pre=receive(scope,expected,records,committed)
    if pre['state']!='PENDING':return pre
    failures=[];count=0
    for job,attachment in zip(scope['jobs'],records,strict=True):
        try:
            check(job['payload']==[x['ref'] for x in attachment['inputs']],'missing attachment')
            for item in attachment['inputs']:
                path=(base/item['ref']).resolve()
                check(base in path.parents,'scope')
                blob=reader(path)
                check(type(blob)==bytes and len(blob)==item['size'] and sha(blob)==item['sha256'],'content')
                count+=1
        except Exception as e:
            failures.append(dict(job=job['id'],reason=type(e).__name__+': '+str(e),pending='whole expected pair'))
    if failures:
        pre.update(state='HOLD_ALL',reason='missing or unverified material, do not narrow',
             failed_attachments=failures)
    pre['verified_attachments']=count
    return pre
def review(base):
    d=base/'batch';anchor=load(d/'receipt.json');plan=load(d/'scope.json');records=load(d/'records.json')
    args=base,plan,records,anchor['expected'],anchor['committed']
    status=materialize(*args);dump(d/'reread.json',status)
    check(status['state']=='PENDING' and status['verified_attachments']==605,'attachments')
    broken=set()
    for name in plan['sources']:
        task=next(j for j in plan['jobs'] if j['group']==name);broken.add((base/task['payload'][-1]).resolve())
    rows=[]
    for name in ('unavailable','cut','timeout','substitution'):
        def reader(p):
            if p not in broken:return p.read_bytes()
            if name=='unavailable':raise FileNotFoundError('simulated missing input')
            if name=='timeout':raise TimeoutError('simulated read limit')
            blob=p.read_bytes()
            if name=='substitution':return blob[1:]+blob[:1]
            return blob[:-1]
        r=materialize(*args,reader=reader)
        check(r['state']=='HOLD_ALL' and len(r['failed_attachments'])==len(broken)
           and not r['to15'] and r['whole_batch'],'silent omission')
        dump(d/(name+'.json'),r)
        for rec in r['failed_attachments']:rows.append(dict(fault=name,**rec))
    table(d/'attachments.csv',rows)
    print('attachments',status['verified_attachments'],'simulated input faults',len(rows))
if __name__=='__main__':review(P(sys.argv[1]).resolve())
