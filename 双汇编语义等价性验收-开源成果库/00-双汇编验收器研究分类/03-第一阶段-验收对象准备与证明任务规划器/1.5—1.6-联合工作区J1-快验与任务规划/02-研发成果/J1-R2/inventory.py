"""Blocked adapters for independent scope ledgers. No path to R7 issue."""
from collections import Counter
from plan2 import closure, joint, audit, require, sha, canon


def envelope(slot, source, nodes, why):
    require(nodes and why, 'empty ledger')
    graph = {k:v['needs'] for k,v in nodes.items()}
    links = closure(graph,[k for k,v in nodes.items() if v['state']!='PENDING'])
    for k,via in links['blocked_via'].items():
        if nodes[k]['state']=='PENDING':
            nodes[k]['state']='BLOCKED'
    return dict(slot=slot, source=source, nodes=nodes, links=links, reasons=why, state='BLOCKED',
                semantic='UNDECIDED', authority='none', route='HOLD')


def task(value, owner, needs=(), state='PENDING'):
    return dict(evidence=sha(canon(value)), owner=owner, needs=list(needs), state=state)


def coff(slot, p, a, b, upstream, p1_pin):
    require(sha(canon(p))==p1_pin, 'P1 pin')
    require(p['scope']=='COFF-pair' and slot[-2:]==[sha(a),sha(b)],'object identity')
    audit.review(p,a,b,upstream)
    old = p['upstream']
    require(len(old.get('sides',[])) in (0,2),'one missing side')
    notes = [['1.1/2.4','linked environment and independent pair not established'],
             ['2.5/2.6','no whole object entry and observations'],['1.4',p['route']]]
    nodes = {}
    for k,v in p['nodes'].items():
        kind = k.split('/')[1] if k.startswith(('A/','B/')) else k.split('/')[0]
        owner = {'all_ranges':'1.1/2.2','references':'2.2/2.4','entries':'2.5','units':'2.1',
                 'unknown':'1.3','orphans':'1.3','events':'2.4','eh':'2.3/2.4','resolved':'2.3',
                 'obligations':'2.3','other':'2.2','span':'1.5','gap':'1.6','inventory':'1.6',
                 'whole':'4.3','onlyA':'1.4','onlyB':'1.4'}.get(kind,k if k in
                    ('2.1','2.2','2.3','2.4','2.5','2.6') else '1.4')
        state='PENDING'
        if kind in ('unknown','orphans','onlyA','onlyB','ambiguous'):
            state='UNKNOWN'
        if kind in ('gap','blocked','major','whole'):
            state='BLOCKED'
        if '/edge/' in k:
            owner='2.3'
            _,op,_,target=v['evidence']
            if op=='call' or str(target).startswith('@'):
                if len(v['needs'])!=1:
                    state='UNKNOWN'
                    owner='1.3/2.4'
                    notes.append([owner,k,'indirect, unresolved or ambiguous target'])
                else:
                    owner='2.3/2.4'
        if kind=='gap':
            notes.append([owner,k,v['evidence']])
        nodes[k]=task(v['evidence'],owner,v['needs'],state)
    def add(k,v,owner,needs=(),state='PENDING'):
        require(k not in nodes,'key collision')
        nodes[k]=task(v,owner,needs,state)
        nodes['inventory']['needs'].append(k)
    for side,raw in zip('AB',(a,b)):
        if not old.get('sides'):
            add(side+'/whole',sha(raw),'1.2',state='UNKNOWN')
            continue
        s=old['sides']['AB'.index(side)]
        require(s['side']==side and s['sha256']==sha(raw),'side identity')
        pos=0
        for i,r in sorted(enumerate(s['all_ranges']),key=lambda t:t[1]['file']):
            end=pos+r['size']
            require(r['file']==pos and pos<end<=len(raw) and sha(raw[pos:end])==r['sha256'],
                    'range gap or overlap')
            pos=end
        require(pos==len(raw),'missing tail')
        root=side+'/'
        for i,u in enumerate(s['units']):
            tag=root+'units/'+str(i)
            # Nested occurrences are positions too. Preserve repeated pairings and branch sites.
            for field,owner in [('blocks','2.3'),('memory','2.2'),('faults','2.3/2.4')]:
                for h,value in enumerate(u[field]):
                    key=tag+'/'+field+'/'+str(h)
                    add(key,value,owner,state='UNKNOWN' if field=='faults' else 'PENDING')
                    nodes[tag]['needs'].append(key)
            start=u['file']
            end=start+u['length']
            require(0<=start<end<=len(raw) and sha(raw[start:end])==u['payload'],'unit bytes')
            covered=0
            for j,r in enumerate(s['all_ranges']):
                overlap=min(end,r['file']+r['size'])-max(start,r['file'])
                if overlap>0:
                    covered+=overlap
                    nodes[tag]['needs'].append(root+'all_ranges/'+str(j))
            require(covered==u['length'],'unit not covered')
        for i,v in enumerate(s['structure']['object_bindings']):
            add(root+'object_binding/'+str(i),v,'2.2/2.4')
        for i,(name,v) in enumerate(sorted(s['structure']['frames'].items())):
            add(root+'frame/'+str(i),[name,v],'2.3/2.4')
    result=envelope(slot,sha(canon(p)),nodes,notes)
    require(not result['links']['missing'],'dangling internal link')
    result['upstream']=upstream
    return result


def product(index, rec):
    # R11 scope metadata only. Never infer a B from A or from a successful rebuild.
    require(rec['handoff']=='HOLD' and rec.get('independent_B',False) is False,'unsupported R11')
    nodes={}
    reasons=[['1.1','independent B absent'],['2.4','loader and environment unknown']]
    if rec.get('hold'):
        reasons.append(['1.1',rec['hold']])
    for side in 'AB':
        item=rec.get('scopes',{}).get(side)
        if item is None:
            nodes[side+'/whole']=task([rec['original'],side],'1.1',state='UNKNOWN')
            continue
        if side=='A':
            require(item['sha256']==rec['original'],'wrong product')
        pos=0
        for i,r in enumerate(item['ranges']):
            require(r['start']==pos and pos<r['end']<=item['size'],'product range')
            nodes[f'{side}/file/{i}']=task(r,'2.2',state='BLOCKED')
            pos=r['end']
        require(0<pos==item['size'],'missing product tail')
        for i,r in enumerate(item['sections']):
            nodes[f'{side}/virtual/{i}']=task([item['image_base'],r],'2.2/2.4',state='BLOCKED')
        nodes[side+'/entry']=task([item['mode'],item['entry_rva'],item['sha256']],'2.5',state='BLOCKED')
    return envelope(['R11',index,rec['original']],sha(canon(rec)),nodes,reasons)


def public(index,rec):
    # Preserve raw source lines, including comments, directives and blank lines.
    nodes={}
    for s,n in zip('AB','12'):
        text=rec['program_'+n+'_code']
        lines=text.splitlines(keepends=True)
        require(text and ''.join(lines)==text,'public source coverage')
        for i,line in enumerate(lines):
            nodes[f'{s}/line/{i}']=task(line,'1.2',state='UNKNOWN')
        nodes[s+'/contract']=task([rec['problem_def_in'],rec['problem_live_out']],'2.5/2.6',state='BLOCKED')
    return envelope(['STOKE',index,rec['program_1_path'],rec['program_2_path']],
                    sha(canon(rec)),nodes,[['1.2','no frozen byte map'],['2.6','live-out is not R7']])


def summary(p):
    return dict(slot=p['slot'],source=p['source'],digest=sha(canon(p)),
                state=p['state'],route=p['route'],by_state=Counter(t['state'] for t in p['nodes'].values()),
                positions=len(p['nodes']),edges=sum(len(t['needs']) for t in p['nodes'].values()),
                cycles=len(p['links']['cycles']), propagated=sum(x is not None for x in
                    p['links']['blocked_via'].values()),reasons=len(p['reasons']))


def reconcile(expected,actual):
    from itertools import zip_longest
    seen=set()
    for a,b in zip_longest(expected,actual):
        require(a is not None and b is not None and canon(a)==canon(b),'ledger mismatch')
        key=canon(a['slot'][:2])
        require(key not in seen,'duplicate position')
        seen.add(key)
    require(seen,'empty ledger')
