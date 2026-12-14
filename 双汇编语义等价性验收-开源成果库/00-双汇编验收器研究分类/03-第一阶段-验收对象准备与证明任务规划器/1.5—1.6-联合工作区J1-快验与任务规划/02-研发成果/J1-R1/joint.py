"""Research P1. No acceptance authority. Do not deserialize executable input."""
from pathlib import Path
from hashlib import sha256
from itertools import groupby, zip_longest
import json, os, subprocess, sys, tempfile
import networkx as nx

HERE = Path(__file__).resolve().parent
LIB = HERE.parents[4]
R7 = LIB / '第七轮-双汇编数学出题器'
FREEZE = 'fa3689f1ded1a42be4ce52f1cf0f01d3b622e1746815ceec21bb012b89321f87'
sys.path.insert(0, str(R7/'core'))
ROLES = ['instruction-map', 'memory-and-address', 'edges-and-exits',
         'ABI-and-environment', 'domain-and-entry', 'observations-and-scope']


def require(ok, why):
    if not ok:
        raise ValueError(why)


def sha(b):
    return sha256(b).hexdigest()


def canon(v):
    return json.dumps(v, ensure_ascii=False, allow_nan=False, sort_keys=True,
                      separators=(',', ':')).encode()


def unique(items):
    obj = dict(items)
    require(len(items) == len(obj), 'duplicate key')
    return obj


def load(raw):
    return json.loads(raw.decode('utf8'), object_pairs_hook=unique,
                      parse_constant=lambda _: require(False, 'nonfinite'))


def intervals(a, b):
    # Half-open runs in file coordinates. A missing tail has a zero-width span.
    require(max(len(a), len(b)) <= 1 << 20, 'split oversized scope before research')
    start, result = 0, []
    def relation(pair):
        x,y = pair
        return 'B-only' if x is None else 'A-only' if y is None else 'same' if x == y else 'delta'
    for kind, rows in groupby(zip_longest(a,b), relation):
        end = start + sum(1 for _ in rows)
        result.append([kind, [min(start,len(a)),min(end,len(a))],
                             [min(start,len(b)),min(end,len(b))]])
        require(len(result) <= 8192, 'too fragmented: retain both inputs')
        start = end
    return result


def dependencies(nodes):
    # Dependency arrows run from task to premise. Cycles remain open.
    graph = nx.DiGraph()
    graph.add_nodes_from(nodes)
    for k, row in nodes.items():
        for v in row['needs']:
            require(v in nodes, 'absent premise')
            graph.add_edge(k,v)
    require(nx.descendants(graph,'whole') | {'whole'} == set(nodes), 'unreachable')
    return sorted(sorted(c) for c in nx.strongly_connected_components(graph)
                  if len(c)>1 or any(graph.has_edge(k,k) for k in c))


def packet(a, b, scope, route, origin, items, links, gaps, fast=None, request=None):
    spans = intervals(a,b)
    nodes = {}
    def add(k, goal, detail, needs=()):
        require(k not in nodes, 'duplicate task')
        nodes[k] = dict(goal=goal, evidence=detail, needs=sorted(set(needs)), status='OPEN')
    for i,row in enumerate(spans):
        add('span/'+str(i), 'check-byte-witness' if row[0]=='same' else 'explain-difference',row)
    for k,v in items.items():
        add(k, 'account-for-source', v, links.get(k,[]))
    for i,v in enumerate(gaps):
        add('gap/'+str(i),'obtain-or-block',v)
    evidence = sorted(nodes)
    add('inventory','reconcile-raw-and-all-premises',scope,evidence)
    for i,goal in enumerate(ROLES,1):
        add('2.'+str(i),goal,scope,['inventory'])
    add('whole','independent-review-and-composition',fast,
        ['2.'+str(i) for i in range(1,7)])
    return dict(schema='J1/P1-lab-1', scope=scope, route=route, authority='none',
                semantic='UNDECIDED', frozen=origin, spans=spans, nodes=nodes,
                cycles=dependencies(nodes), fast=fast, request=request,
                raw={k:{'bytes':len(v),'sha256':sha(v),'hex':v.hex()}
                     for k,v in zip('AB',(a,b))})


def coff(a,b,trusted=None,submitted=None,replay=None):
    # The caller holds custody records separately from the submission.
    import gate6
    require(0 < min(len(a),len(b)) and max(len(a),len(b)) <= 65536, 'COFF bound')
    p = load(canon(gate6.inspect_pair(a,b,trusted,submitted,replay)))
    require(not p['to15'] and p['semantic']=='UNDECIDED' and p['authority']=='none'
            and p['to16']['active']==(p['route']=='NEXT'), 'unsupported interface')
    items, links = {}, {}
    # This interface never authorizes slicing an object into R7 fragments.
    gaps = ['no linked address/permissions, runtime domain or observation witness',
            'no R7 whole-object contract']
    if p['route']!='NEXT':
        gaps.append(['preserve upstream stop',p['route']])
    if 'sides' not in p:
        gaps.append('unparsed whole pair')
    for side,raw in zip(p.get('sides',[]),(a,b)):
        prefix = side['side']+'/'
        pos = 0
        for row in sorted(side['all_ranges'],key=lambda r:r['file']):
            end = pos+row['size']
            require(row['file']==pos and pos < end <= len(raw) and
                    row['sha256']==sha(raw[pos:end]),'partition')
            pos=end
        require(pos==len(raw) and sha(raw)==side['sha256'],'coverage')
        for field in ('all_ranges','units','entries','references','unknown','orphans',
                      'obligations','events','other','eh','resolved'):
            for i,val in enumerate(side[field]):
                items[prefix+field+'/'+str(i)] = val
        units = side['units']
        for i,u in enumerate(units):
            owner = prefix+'units/'+str(i)
            for j,edge in enumerate(u['edges']):
                k = owner+'/edge/'+str(j)
                items[k]=edge
                links.setdefault(owner,[]).append(k)
                target = edge[3]
                if isinstance(target,str) and target.startswith('@'):
                    matches = [prefix+'units/'+str(h) for h,t in enumerate(units)
                               if t['name']==target[1:]]
                    links[k] = matches
                    if len(matches)!=1:
                        gaps.append(['external or ambiguous',k,target])
                elif edge[1]=='call':
                    gaps.append(['unresolved call',k,target])
            for h,ref in enumerate(side['references']):
                if ref['at'].split(':')[0]==u['id']:
                    links.setdefault(owner,[]).append(prefix+'references/'+str(h))
    for field in ('hypotheses','ambiguous','blocked','major','differences','binding_review'):
        for i,val in enumerate(p.get(field,[])):
            items[field+'/'+str(i)] = val
    for side,rows in p.get('unmatched',{}).items():
        for i,val in enumerate(rows):
            items[side+'/'+str(i)] = val
    out = packet(a,b,'COFF-pair',p['route'],sha(canon(p)),items,links,gaps)
    out['upstream']=p
    out['inputs']={'custody':sha(canon(trusted)) if trusted is not None else None,
                   'submission':sha(submitted) if submitted is not None else None,
                   'replay':None if replay is None else
                       sha(canon([dict(t,object=sha(t['object'])) for t in replay]))}
    return out


def model():
    require(sha((R7/'freeze.json').read_bytes())==FREEZE,'model freeze')
    for file,digest in load((R7/'freeze.json').read_bytes())['files'].items():
        if file in ('core/issue.py','core/bind.py'):
            require(sha((R7/file).read_bytes())==digest,'issuer drift')
    import issue
    require(Path(issue.__file__).resolve()==R7/'core/issue.py','issuer path')
    require(issue.locks()==FREEZE,'model drift')
    return issue


def plan(raw, pin):
    # This scope is the *entire* independently frozen conditional request.
    require(0 < len(raw) <= 65536 and sha(raw)==pin, 'unbound scope')
    q = load(raw)
    issue = model()
    try:
        issue.scope(q)
        with tempfile.TemporaryDirectory() as temp:
            rows = {k:issue.checkside(q,k,Path(temp)) for k in 'AB'}
    except issue.Invalid as ex:
        raise ValueError('retain whole request: '+str(ex)) from ex
    a,b = [bytes.fromhex(q[k]['hex']) for k in 'AB']
    fast = None
    gaps = ['R7 legal entry, immutable RX page and external assumptions require independent review']
    if q['kind']=='fragment' and a==b and rows['A']==rows['B']:
        fast = dict(rule='J1.sameFragment', model=FREEZE, source=sha((HERE/'Fast.lean').read_bytes()),
                    premise='same whole decoded list under common legal entry; compare sets of observations')
    if q['kind']=='leaf':
        gaps.append('return-value independence across legal entries with same arguments')
    items = {'contract':[q['mode'],q['kind'],q['contract'],FREEZE]}
    links = {}
    for side in 'AB':
        for i,row in enumerate(rows[side]):
            k = side+'/'+str(i)
            items[k]=row
            links[k]=[side+'/'+str(i-1)] if i else ['contract']
    return packet(a,b,'R7.1-conditional', 'FAST-REVIEW' if fast else 'QUESTION',
                  pin,items,links,gaps,fast,q)


def dispatch(raw,pin,received,dest):
    # Never run incoming proof text or use paths from a task package.
    p=plan(raw,pin)
    require(canon(received)==canon(p),'P1 replay mismatch')
    issue=model()
    dest.mkdir(exist_ok=False)
    if p['fast']:
        body=issue.lean(p['request'],{k:[p['nodes'][k+'/'+str(i)]['evidence']
                          for i in range(len(p['request'][k]['asm'].splitlines()))] for k in 'AB'})
        rule=(HERE/'Fast.lean').read_bytes()
        require(sha(rule)==p['fast']['source'],'rule drift')
        proof=rule.decode('utf8')
        text=body+'\n'+proof[proof.index('namespace J1'):] + """
open Task
theorem checkedFragment : R7.rawGoal mode kind (R7.image kind A) (R7.image kind B) :=
  J1.sameFragment mode A B Aok Bok Alimit Blimit rfl
#print axioms checkedFragment
"""
        (dest/'Check.lean').write_text(text,'utf8',newline='\n')
        env=dict(os.environ,LEAN_PATH=str(R7/'core')+';'+str(R7/'model'),LEAN_NUM_THREADS='1')
        proc=subprocess.run([issue.L,'-j1','Check.lean'],cwd=dest,env=env,capture_output=True,timeout=90)
        (dest/'lean.log').write_bytes(proc.stdout+proc.stderr)
        lines=proc.stdout.decode().splitlines()
        require(proc.returncode==0 and not proc.stderr and len(lines)==9 and
                lines[-1]=="'checkedFragment' depends on axioms: [propext, Classical.choice, Quot.sound]",
                'kernel refused')
        result={'status':'CONDITIONAL-REVIEW','goal':'checkedFragment'}
    else:
        (dest/'input.json').write_bytes(raw)
        result=issue.issue(dest/'input.json',dest/'R7')
        require(result['status']=='CONDITIONAL' and (dest/'R7/request.json').read_bytes()==raw,'no receipt')
        from bind import review
        review(dest/'R7')
        result.pop('seconds')
    require(model().locks()==FREEZE,'freeze changed')
    return dict(p1=sha(canon(p)),source=pin,receipt=result,authority='none',
                files={f.relative_to(dest).as_posix():sha(f.read_bytes())
                       for f in dest.rglob('*') if f.is_file() and f.name!='result.json'})


if __name__=='__main__':
    import argparse
    cli=argparse.ArgumentParser()
    cli.add_argument('input',type=Path)
    cli.add_argument('pin',help='custodian SHA256 of the complete R7 request')
    cli.add_argument('output',type=Path)
    cli.add_argument('--send',action='store_true')
    args=cli.parse_args()
    with args.input.open('rb') as f:
        data=f.read(65537)
    args.output.mkdir(exist_ok=False)
    try:
        result=plan(data,args.pin)
        target=args.output/'P1.json'
        target.write_bytes(canon(result))
        if args.send:
            receipt=dispatch(data,args.pin,load(target.read_bytes()),args.output/'issued')
            (args.output/'receipt.json').write_bytes(canon(receipt))
        print(result['route'],sha(canon(result)))
    except Exception as error:
        (args.output/'HOLD.json').write_bytes(canon(dict(scope='whole',expected=args.pin,
            observed=sha(data) if len(data)<=65536 else None,reason=str(error),authority='none')))
        raise
