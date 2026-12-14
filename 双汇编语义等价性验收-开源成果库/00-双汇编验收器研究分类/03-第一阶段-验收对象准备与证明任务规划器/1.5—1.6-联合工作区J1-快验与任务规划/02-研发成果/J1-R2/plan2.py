"""R2 research planner. Only external custody can supply a catalogue and its pin."""
from pathlib import Path
import sys, re
from collections import deque
import networkx as nx
ROOT = Path(__file__).resolve().parent
sys.path.insert(0, str(ROOT.with_name('J1-R1')))
import joint, audit
from joint import sha, canon, load, require

# These literals describe the abstract problem, never a loaded Windows image.
def context():
    return dict(address='R7-common-entry', calls=[], external=[], loader='R7-legal',
                observation='R7-rawGoal')


def row(slot, raw, deps=()):
    q = load(raw)
    return dict(slot=slot, source=sha(raw), contract=[q[k] for k in ('mode','kind','contract')],
                A=context(), B=context(), needs=list(deps))


def closure(graph, stops):
    """Preserve all parallel dependency occurrences in graph. Collapse only for SCC search."""
    g = nx.DiGraph()
    g.add_nodes_from(graph)
    missing = {}
    for k, targets in graph.items():
        for i, t in enumerate(targets):
            if t in graph:
                g.add_edge(k,t)
            else:
                missing.setdefault(k,[]).append([i,t])
    groups = sorted(sorted(s) for s in nx.strongly_connected_components(g)
                    if len(s)>1 or any(g.has_edge(t,t) for t in s))
    roots = set(stops) | set(missing) | {v for group in groups for v in group}
    require(roots <= graph.keys(), 'unknown blocker')
    paths = dict.fromkeys(sorted(roots))
    queue = deque(paths)
    while queue:
        now = queue.popleft()
        for v in g.predecessors(now):
            if v not in paths:
                paths[v] = now
                queue.append(v)
    return dict(cycles=groups, missing=missing, blocked_via=paths)


def build(book, pin, inputs):
    require(type(book) is bytes and 0<len(book)<=1<<20 and sha(book)==pin, 'catalogue pin')
    rows = load(book)
    require(type(rows) is list and 0<len(rows)<=256, 'catalogue size')
    graph, tasks, packets = {}, {}, {}
    def valid(s):
        return type(s) is str and re.fullmatch('[A-Za-z0-9_.-]{1,80}',s)
    for r in rows:
        require(type(r) is dict and r.keys()=={'slot','source','contract','A','B','needs'}
                and valid(r['slot']) and r['slot'] not in graph
                and type(r['needs']) is list and all(valid(t) for t in r['needs'])
                and type(r['source']) is str and re.fullmatch('[a-f0-9]{64}',r['source']),
                'invalid or duplicate catalogue slot')
        graph[r['slot']] = r['needs']
    require(type(inputs) is dict and inputs.keys()<=graph.keys(), 'uncatalogued input')
    for r in rows:
        k = r['slot']
        t = tasks[k] = dict(scope=r, state='UNKNOWN', reasons=[], route='HOLD', owner='1.1',
                            coverage=['A/whole','B/whole'], semantic='UNDECIDED')
        def stop(reason, owner):
            t['reasons'].append([reason,owner])
        raw = inputs.get(k)
        if type(raw) is not bytes or not 0<len(raw)<=65536 or sha(raw)!=r['source']:
            stop('missing, oversized or changed request','1.1')
            continue
        try:
            p = joint.plan(raw,r['source'])
            audit.review(p,*(bytes.fromhex(p['raw'][s]['hex']) for s in 'AB'),r['source'])
        except Exception as ex:
            stop('retain both sides: '+type(ex).__name__+' '+str(ex)[:128],'1.2/2.1')
            continue
        packets[k] = p
        q = p['request']
        t.update(P1=sha(canon(p)),state='PENDING',owner='2.1-2.6',
                 coverage=p['nodes']['inventory']['needs'],premises=
                 [v['evidence'] for n,v in p['nodes'].items() if n.startswith('gap/')])
        if r['contract']!=[q[m] for m in ('mode','kind','contract')]:
            stop('contract mismatch','1.1/2.6')
        for side in 'AB':
            c = r[side]
            if type(c) is not dict or c.keys()!=context().keys():
                stop(side+' context incomplete','1.1')
                continue
            for field,owner in zip(context(),('2.2','1.3/2.3','2.4','2.4','2.6')):
                if canon(c[field])!=canon(context()[field]):
                    stop(side+'/'+field,owner)
        if r['needs']:
            stop('composition requires separate evidence','1.6/4.3')
    links = closure(graph,[k for k,t in tasks.items() if t['state']=='UNKNOWN'
                           or any(v[1]!='1.6/4.3' for v in t['reasons'])])
    for k,t in tasks.items():
        if k in links['missing']:
            t['reasons'].append(['absent target','1.3'])
        if any(k in g for g in links['cycles']):
            t['reasons'].append(['recursive dependency','2.3/4.3'])
        if links['blocked_via'].get(k) is not None:
            t['reasons'].append(['blocked dependency','1.6'])
        if t['reasons']:
            t.update(owner=t['reasons'][0][1],state='UNKNOWN' if k not in packets else 'BLOCKED')
        else:
            t.update(route=packets[k]['route'],owner='1.5/4.2' if packets[k]['fast'] else '2.1-2.6')
    return dict(schema='J1/R2', catalogue=pin, tasks=tasks, links=links, authority='none'),packets


def plan(book,pin,inputs):
    return build(book,pin,inputs)[0]


def send(book,pin,inputs,received,out):
    # No supplied proof, status, receipt, file name or deserialized code is trusted.
    frozen = inputs.copy()
    current, packets = build(book,pin,frozen)
    require(canon(current)==canon(received),'changed plan')
    out.mkdir(exist_ok=False)
    (out/'open.json').write_bytes(canon(current))
    results = {}
    for i,(k,t) in enumerate(current['tasks'].items()):
        item = results[k] = dict(slot=k, catalogue=pin, task=sha(canon(t)),
                                 state=t['state'], semantic='UNDECIDED', authority='none')
        if t['route']!='HOLD':
            try:
                receipt = joint.dispatch(frozen[k],t['scope']['source'],packets[k],out/str(i))
                require(receipt['p1']==t['P1'] and receipt['source']==t['scope']['source']
                        and receipt['authority']=='none','receipt drift')
                if t['route']=='FAST-REVIEW':
                    require(receipt['receipt']==dict(status='CONDITIONAL-REVIEW',goal='checkedFragment'),
                            'no kernel evidence')
                    item.update(state='PROVED_MODEL_ONLY',owner='4.2/4.3')
                else:
                    require(receipt['receipt']['status']=='CONDITIONAL'
                            and receipt['receipt'].get('answer') is None,'not a translation')
                    item.update(delivery='ISSUED',owner='2.8')
                item['receipt'] = receipt
            except Exception as ex:
                item.update(state='BLOCKED',owner='1.6',error=type(ex).__name__+' '+str(ex)[:128])
        (out/('row-'+str(i)+'.json')).write_bytes(canon(item))
    require(results.keys()==current['tasks'].keys(),'lost task')
    (out/'receipts.json').write_bytes(canon(results))
    return results
