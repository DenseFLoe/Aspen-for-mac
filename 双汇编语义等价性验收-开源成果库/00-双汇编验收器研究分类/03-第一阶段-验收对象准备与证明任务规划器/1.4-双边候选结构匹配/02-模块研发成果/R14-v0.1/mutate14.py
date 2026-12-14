"""Coordinated packet and input mutations on our own joint controls."""
import paths14
from lab import *
from copy import deepcopy as copy
from match14 import match
from ledger14 import inspect
from receiver14 import receive
from joint_controls import pin
def get(base,n):
    root=base/n
    def one(s):
        y=load(root/(s+'.json'))
        return y['f'],bytes.fromhex(y['hex']),y['table'],y['pin'],y['graph']
    return one('A'),one('B'),load(root/'ticket.json'),load(root/'packet.json')
def test(base):
    dst=base/'mutations';root=base/'controls';records=[]
    def check_one(label,n,raw=None,change=None,arg_change=None):
        a,b,t,p=get(root,n)
        if change is not None:change(p)
        if arg_change is not None:a,b=arg_change(a,b,t,p)
        data=canon(p) if raw is None else raw
        ledger='accepted'
        try:inspect(a,b,t['inputs'],parse(data))
        except Exception as ex:ledger=type(ex).__name__+' '+str(ex)[:160]
        v=receive(a,b,t,data)
        put(dst/'packet'/(label+'.bin'),data)
        put(dst/'transfer'/(label+'.json'),canon(v))
        if arg_change:
            dump(dst/'side'/(label+'.json'),dict(A=a[-1] if a else None,B=b[-1] if b else None,expected=t))
        records.append(dict(mutation=label,source=n,ledger=ledger,receiver=v['state'],reason=v.get('reason',''),
                            sha256=sha(data),fast=len(v['to15'])))
        check(v['state']=='HOLD_ALL' and not v['to15'] and v['whole_pair'],label)
    ops=[
      ('scope','leaf',lambda p:p['to16'].update(whole_pair=False)),
      ('side','leaf',lambda p:p['sources']['A'].update(side='B')),
      ('units','twins',lambda p:p['units']['A'].pop('c:0')),
      ('atoms','listed',lambda p:p['to16']['all_atoms']['A'].pop()),
      ('orphan','budget0',lambda p:p['to16']['unmatched']['B'].pop()),
      ('orphan_atoms','budget0',lambda p:p['to16']['unmatched_atoms']['A'].pop()),
      ('proposal','twins',lambda p:p['candidates'].pop()),
      ('alternatives','twins',lambda p:p['to16']['ambiguous']['A'].pop('c:1')),
      ('component','twins',lambda p:p['to16']['components'][0]['B'].pop()),
      ('forget_call','indirect_call',lambda p:p['sources']['A']['direct16']['calls'].clear()),
      ('drop_timeout','actual_timeout',lambda p:p['sources']['A']['events'].clear()),
      ('drop_budget','budget2',lambda p:p['to16'].update(events=[])),
      ('drop_unknown','listed',lambda p:p['sources']['A']['direct16']['open_exits'].pop(0)),
      ('forget_de','P398',lambda p:p['sources']['A']['direct16']['open_exits'].pop(0)),
      ('credit','twins',lambda p:p['candidates'][0].update(authority='proof')),
      ('global_credit','leaf',lambda p:p.update(authority='proof')),
      ('fast_credit','leaf',lambda p:p['to15'][0].update(authority='proof')),
      ('fake_justification','twins',lambda p:p['candidates'][0].update(basis=[{'basis':'unsupported'}])),
      ('unannounced_field','leaf',lambda p:p.update(semantic_verdict='same')),
      ('overclaim_labels','leaf',lambda p:p['units']['A']['c:0'].update(labels=['new_label'])),
      ('unreported_switch','leaf',lambda p:p.update(policy='names')),
      ('hide_budget_with_count','budget2',lambda p:(p.update(tested=4),p['to16'].update(events=[]))),
      ('remove_pending','leaf',lambda p:p['to15'][0].update(pending=['other'])),
      ('lose_fast','leaf',lambda p:p.update(to15=[])),
      ('attr','obj64_readonly',lambda p:next(c for c in p['candidates'] if 'attributes' in c['review'])['review'].remove('attributes')),
      ('row_conflict','row_disputed',lambda p:p['sources']['A']['direct16']['issues'].pop(0))]
    for name,n,fn in ops:check_one(name,n,change=fn)
    a,b,t,p=get(root,'twins')
    # Coordinate all records with a weaker search policy, then misreport the search configuration.
    fake=match(a,b,t['inputs'],policy='names',granularity='atom');fake['policy']='context'
    check(len(fake['candidates'])==2<len(p['candidates']),'coordinated deletion setup')
    check_one('coordinated_deletion','twins',raw=canon(fake))
    for k,bad in [('duplicate_key',b'{"schema":"a","schema":"b"}'),('float',b'{"x":1.1}'),
                  ('truncated',canon(p)[:-1]),('empty',b''),('bad_unicode',b'"\xff"')]:
        check_one(k,'twins',raw=bad)
    def tamper(a,b,t,p):
        a[-1]['edges'][0]['target']='c:0'
        t['inputs']=pin(a,b)
        return a,b
    def guard(a,b,t,p):
        a[-1]['edges'][0]['guard']='changed'
        t['inputs']=pin(a,b)
        p['sources']['A']['graph']=objid(a[-1])
        return a,b
    for name,n,fn in [('missing_input','leaf',lambda a,b,t,p:(None,b)),
                      ('swapped','leaf',lambda a,b,t,p:(b,a)),
                      ('bad_pin','leaf',lambda a,b,t,p:(t['inputs']['A'].update(object='0'*64) or a,b)),
                      ('altered_graph','listed',lambda a,b,t,p:(a[-1]['edges'].pop() and a,b)),
                      ('repin_wrong_target','listed',tamper),('repin_bad_guard','division',guard)]:
        check_one(name,n,arg_change=fn)
    table(dst/'results.csv',records)
    weaknesses=[r['mutation'] for r in records if r['ledger']=='accepted']
    check('coordinated_deletion' in weaknesses,'unexpected ledger behaviour, review')
    print(len(records),'ledger missed',len(weaknesses),weaknesses)
if __name__=='__main__':test(P(sys.argv[1]).resolve())
