"""Enumerate competing versions when their original file manifests coincide.
Pairs of versions are review tasks only. Even a partial run retains the whole product and the original sides.
"""
import paths14
from lab import *
from itertools import product
from transfer13 import deliver,identity
from receiver14 import ticket,receive
from match14 import match
from collections import Counter
def multi(variants,external,cap):
    actual={};records={};unvisited=[];attempted=[];packets={}
    state='PENDING';why=[]
    try:
        check(type(cap) is int and 0<=cap<=64,'bounded research profile')
        check(set(variants)==set(external)=={'A','B'},'side list')
        for s in 'AB':
            check(set(variants[s])==set(external[s]) and 0<len(external[s])<=8,'version inventory')
            records[s]={};actual[s]={}
            for v,arg in variants[s].items():
                check(type(v) is str and v and v.isalnum(),'version key')
                q=deliver(s,arg,external[s][v]);actual[s][v]=identity(arg)
                records[s][v]=q
                check(q['state']=='PENDING' and q['whole_side'] and q['authority']=='none','version invalid')
            check(len({r['manifest'] for r in actual[s].values()})==1,'do not mix different frozen scopes')
        jobs=list(product(sorted(external['A']),sorted(external['B'])))
        check(len(jobs)<=64,'excessive version count')
        for i,(l,r) in enumerate(jobs):
            if i>=cap:
                unvisited.append([l,r]);continue
            ab=(variants['A'][l],variants['B'][r]);pins={'A':external['A'][l],'B':external['B'][r]}
            p=match(*ab,pins,granularity='atom')
            y=receive(*ab,ticket(pins,granularity='atom'),canon(p))
            check(y['state']=='PENDING','invalid subpair')
            check(y['direct']==dict(A=records['A'][l],B=records['B'][r]),'independent channel disagreement')
            attempted.append([l,r])
            packets[l+'-'+r]=dict(packet=p,receipt=y)
        check(attempted+unvisited==[list(x) for x in jobs],'lost combination')
        if unvisited:why.append('resource: partial exploration of the version product')
    except Exception as ex:
        state='HOLD_ALL';why.append(type(ex).__name__+': '+str(ex))
    return dict(schema='R14.variants/1',authority='none',whole_pair=True,state=state,external=external,
        direct=records,attempted=attempted,unvisited=unvisited,limit=cap,packets=packets,reasons=why,to15=[],
        mandatory=['all expected side versions and the entire Cartesian product regardless of observed proposals',
                   'correlations between versions if any','all original input and exit obligations, even on failure'])
def confirm(variants,external,cap,packet):
    check(packet['state']=='PENDING' and canon(multi(variants,external,cap))==canon(packet),'version receipt differs')
    for s in 'AB':
        check(set(packet['direct'][s])==set(external[s]),'version omission')
    allpairs={(l,r) for l in external['A'] for r in external['B']}
    actual=packet['attempted']+packet['unvisited']
    check(len(actual)==len(allpairs) and {tuple(x) for x in actual}==allpairs,'incomplete plan')
    for l,r in packet['attempted']:
        sub=packet['packets'][l+'-'+r]
        for s,v in zip('AB',(l,r)):
            frozen=variants[s][v]
            original={x['id'] for x in frozen[4]['atoms']}
            check(original==set(sub['packet']['to16']['all_atoms'][s]),'cross-version deletion')
            check(packet['direct'][s][v]['inventory']==frozen[4]['to16'],'lost upstream version')
def counts(q):
    pairs=list(q['packets'].values())
    return dict(state=q['state'],attempted=len(q['attempted']),residual=len(q['unvisited']),
        proposals=sum(len(v['packet']['candidates']) for v in pairs),unmatched=sum(v['receipt']['stats']['unmatched'] for v in pairs),
        sources=sum(len(q['direct'][s]) for s in 'AB'),
        upstream_events=sum(len(v['events']) for s in 'AB' for v in q['direct'][s].values()),
        open_exits=sum(len(v['inventory']['open_exits']) for s in 'AB' for v in q['direct'][s].values()),fast=len(q['to15']))
