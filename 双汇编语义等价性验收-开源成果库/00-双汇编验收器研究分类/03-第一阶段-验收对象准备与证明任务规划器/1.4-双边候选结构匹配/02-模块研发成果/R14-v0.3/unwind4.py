"""Supplement to audit14 for static handler scopes on reviewed x64 images only."""
from audit14 import sha
from events import exceptions
from collections import Counter

def scopes(a,b,proofs):
    report=dict(schema='R14.scopes/3',route='HOLD',whole_pair=True,to15=[],to16={'active':False},
                semantic='UNDECIDED',authority='none',sides=[],blocked=[],difference=[])
    observed=[]
    for index,buf in enumerate([a,b]):
        side=dict(image=sha(buf),interval=[0,len(buf)])
        report['sides'].append(side)
        try:
            pin=proofs[index]
            if pin['sha256']!=sha(buf) or not pin['personalities']:
                raise ValueError('unbound personality')
            view=exceptions(buf,set(pin['personalities']))
            side['view']=view
            if view['unknown'] or not view['agreement']:
                raise ValueError('unresolved table or reader disagreement')
            observed.append(Counter((q['at'],q['kind'],q['entry']) for q in view['sites']))
        except Exception as ex:
            report['blocked'].append([index,str(ex)])
    if len(observed)==2:
        if report['sides'][0]['view']['directory']!=report['sides'][1]['view']['directory']:
            report['blocked'].append('different layout: do not compare RVAs')
        else:
            for i in [0,1]:
                for at,kind,target in sorted((observed[i]-observed[1-i]).elements()):
                    report['difference'].append(dict(only='AB'[i],site=at,kind=kind,target=target,
                                                  action='核回原保护范围、清理函数和落点'))
            if report['difference']:
                report['route']='RETURN'
    report['blocked'].append('unwinding and filter results pending. Static projection only')
    return report
