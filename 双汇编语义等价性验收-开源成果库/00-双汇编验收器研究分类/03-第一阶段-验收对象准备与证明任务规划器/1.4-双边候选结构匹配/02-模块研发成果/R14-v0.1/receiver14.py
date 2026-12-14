"""Research receiver. Check a restricted packet against a separate ticket and both actual inputs.
Reproduction is a same-implementation tamper/loss check; ledger14 is a separate accounting check.
"""
import paths14
from lab import check,sha,canon,objid,parse
from transfer13 import deliver
from match14 import match
from ledger14 import inspect
def ticket(pins,policy='context',granularity='range',limit=200000):
    return dict(inputs=pins,policy=policy,granularity=granularity,limit=limit)
def closed(reason,expected,observed=None,direct=None):
    return dict(schema='R14.transfer/1',state='HOLD_ALL',authority='none',whole_pair=True,
        expected=expected,reason=reason,observed=observed,direct=direct,to15=[],
        pending=['entire expected A and B; no narrowing','recover missing records and recheck upstream unknowns'])
def receive(a,b,expected,raw):
    """raw is the wire bytes; require the ticket to be supplied via a separate trusted channel."""
    digest=None;direct={}
    try:
        check(type(expected) is dict and set(expected)=={'inputs','policy','granularity','limit'},'ticket format')
        pins=expected['inputs']
        check(type(pins) is dict and set(pins)=={'A','B'},'expected inputs')
        for s,v in zip('AB',(a,b)):
            direct[s]=deliver(s,v,pins[s])
        check(type(raw) is bytes,'missing proposal file')
        digest=sha(raw);pack=parse(raw)
        check(all(v['state']=='PENDING' for v in direct.values()),'upstream missing or inconsistent')
        stats=inspect(a,b,pins,pack)
        replay=match(a,b,**dict(expected=pins,policy=expected['policy'],granularity=expected['granularity'],limit=expected['limit']))
        check(canon(pack)==canon(replay),'reproduction differs under external configuration')
        check(pack['quality']=='OPEN','unexpected result')
        for s in 'AB':
            check(canon(pack['sources'][s]['direct16'])==canon(direct[s]['inventory']),'direct inventory')
        # Fields of unknown width cover a full source range. If a field overlaps two
        # atom units, a start-only index can lose the second intersection.
        fast=[];deferred=[]
        for req in pack['to15']:
            reasons=[]
            for s,v in zip('AB',(a,b)):
                u=pack['units'][s][req[s]]
                f,_,t,_,g=v
                r=next(x for x in f['ranges'] if x['id']==u['range'])
                lo=u['file']-r['file'];hi=lo+u['length']
                for i,x in enumerate(f['refs']):
                    rid,off=x['at'].split(':');off=int(off)
                    if rid==r['id'] and (x['width'] not in (1,2,4,8) or (off<hi and off+x['width']>lo)):
                        reasons.append([s,'possible field overlap',i])
                if direct[s]['open_regions']:reasons.append([s,'unresolved competing interpretations'])
                if r['role']=='code' and (not int(r['attr'],16)&0x20000000 or int(r['attr'],16)&0x80000000):
                    reasons.append([s,'code attribute'])
            if reasons:deferred.append(dict(request=req,reasons=reasons))
            else:fast.append(req)
        return dict(schema='R14.transfer/1',state='PENDING',authority='none',whole_pair=True,expected=expected,
            observed=digest,canonical=objid(pack),direct=direct,stats=stats,to15=fast,deferred=deferred,
            pending=['original input pair and all independent side obligations','entire proposal file by hash',
                     'including other matches absent from the candidate search'],budget=pack['to16']['events'])
    except Exception as e:
        return closed(type(e).__name__+': '+str(e),expected,digest,direct)
