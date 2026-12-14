"""Second implementation of *accounting* checks. No call to recovery, iced_x86 or solver.
Checks referential and conservation invariants; it cannot establish machine semantics.
"""
from collections import Counter
from lab import sha,canon,objid,check
def audit(f,b,t,pin,g):
    def same(left,right,label):check(canon(left)==canon(right),label)
    check(pin==objid(f) and sha(b)==f['sha256'] and f['size']==len(b),'pin/object')
    same([g[k] for k in ['schema','manifest','side','case','contract','quality','authority','table']],
         ['R13.graph/1',pin,f['side'],f['case'],f['contract'],'OPEN','none',objid(t)],'graph envelope')
    same([t[k] for k in ['manifest','side','contract']],[pin,f['side'],f['contract']],'rows envelope')
    todo=g['to16'];nodes=g['nodes'];atoms=g['atoms'];edges=g['edges'];issues=g['issues']
    check(todo['whole_side'] is True,'lost independent whole-side obligation')
    ids=[v['id'] for v in atoms]
    check(len(ids)==len(set(ids)),'duplicate atoms')
    same(ids,todo['atoms'],'missing atom in direct output')
    same([e['id'] for e in edges],['e'+str(i) for i in range(len(edges))],'edge identities')
    same([u['id'] for u in issues],['u'+str(i) for i in range(len(issues))],'issue identities')
    same([e['id'] for e in edges],todo['edges'],'edge accounting')
    same([e['id'] for e in edges if e['state']!='candidate'],todo['open_exits'],'exit accounting')
    same([e['id'] for e in edges if e['kind'] in ('call','hint.call','unknown.icall','reloc.call')],todo['calls'],'call accounting')
    same([u['id'] for u in issues],todo['issues'],'issue accounting')
    same(list(range(len(t['events']))),todo['events'],'input events')
    same(list(range(len(f['refs']))),todo['references'],'reference inventory')
    issueset={(x['kind'],x['at']) for x in issues}
    check({('entry-domain','*'),('environment','*'),('observations','*')}<=issueset,'blanket conditions')
    check(t['state']!='HOLD' or ('upstream.HOLD','*') in issueset,'lost HOLD')
    same([(x['kind'],x['at'],x['why'],x['detail']) for x in issues if x['kind'].startswith('upstream.') and
          type(x['detail']) is int],[('upstream.'+e['kind'],e['scope'],e['why'],j) for j,e in enumerate(t['events'])],'event fidelity')
    same([(x['at'],x['detail']) for x in issues if x['kind']=='reference'],[(r['at'],i) for i,r in enumerate(f['refs'])],'relocations')
    got=Counter();offset=0;valid=set();index=0
    for r in f['ranges']:
        check(r['file']==offset and r['size']>0,'frozen partition')
        check(sha(b[offset:offset+r['size']])==r['sha256'],'range digest')
        cur=0
        while cur<r['size']:
            a=atoms[index];index+=1
            check(a['rid']==r['id'] and a['lo']==cur and a['hi']>cur and a['hi']<=r['size'],'range conservation')
            check(a['id']==r['id']+':'+str(cur) and a['file']==offset+cur,'atom location')
            check(a['bytes_sha256']==sha(b[offset+cur:offset+a['hi']]),'atom digest')
            if r['role']=='code':check(a['kind'] in ('block','gap'),'code reclassification')
            else:check(a['kind']==r['role'],'data reclassification')
            if a['kind']=='block':
                check(a['members'] and a['members'][0]==a['id'],'block start')
                for at in a['members']:
                    v=nodes[at];row=t['rows'][v['row']];n=v['length']
                    check(type(n) is int and 1<=n<=15,'length')
                    check(at==row['at']==v['at']==r['id']+':'+str(cur) and v['file']==offset+cur,'row position')
                    check(row['hex']==v['hex']==b[offset+cur:offset+cur+n].hex(),'row correspondence')
                    check(row['status']=='candidate' and row['flow']==v['flow'] and row['target']==v['target'],'row claim')
                    cur+=n;got[at]+=1;valid.add(v['row'])
                check(cur==a['hi'],'block hole')
            else:
                if a['kind'] in ('gap','opaque'):check(('uncovered',a['id']) in issueset,'unaccounted gap')
                same(a['members'],[],'data has instructions')
                cur=a['hi']
        offset+=cur
    check(index==len(atoms) and offset==len(b),'trailing gap')
    check(got==Counter(nodes.keys()),'rows not partitioned')
    check(len(g['rows'])==len(t['rows']),'row loss')
    for i,(old,new) in enumerate(zip(t['rows'],g['rows'])):
        check(i==new['index'] and new['at']==old['at'],'row ID')
        if i in valid:check(new['status']=='bytes_checked' and new['why'] is None,'row decision')
        else:check(new['status']=='conflict' and new['why'] and
             any(u['detail']==i and u['kind'] in ('row-conflict','overlap') for u in issues),'lost conflict evidence')
    block_atoms={a['id']:a['members'] for a in atoms if a['kind']=='block'}
    same([b['id'] for b in g['blocks']],list(block_atoms),'block inventory')
    owners={a:[] for a in block_atoms}
    flat=[]
    for fn in g['functions']:
        check(len(fn['blocks'])==len(set(fn['blocks'])),'duplicate memberships')
        for block in fn['blocks']:owners[block].append(fn['group'])
        flat.extend(canon(v) for v in fn['entries'])
    check(not (Counter(map(canon,f['entries']))-Counter(flat)),'entry loss')
    check(len(g['functions'])==len(set(x['group'] for x in g['functions'])),'duplicate functions')
    outgoing={k:[] for k in nodes}
    for i,e in enumerate(edges):
        outgoing[e['at']].append(i)
        expect='unknown' if e['target'] is None else ('candidate' if e['target'] in nodes else 'unresolved')
        check(expect==e['state'],'edge status')
        if expect!='candidate':
            check(any(z['kind']=='exit.'+e['kind'] and z['at']==e['at'] and z['detail']==e['id'] for z in issues),'missing residual')
    orphans=[]
    for block in g['blocks']:
        a=block['id'];ms=block_atoms[a]
        same([block['last'],block['members'],block['edges'],block['owners']],
             [ms[-1],ms,[j for m in ms for j in outgoing[m]],sorted(owners[a])],'block contents')
        if not owners[a]:
            check(('orphan',a) in issueset,'lost orphan')
            orphans.extend(ms)
    same(sorted(orphans),g['orphan_rows'],'orphan rows')
    for a,n in nodes.items():
        kinds=[edges[j]['kind'] for j in outgoing[a]]
        direct={'next':['next'],'jump':['jump'],'cond':['taken','other'],'call':['call','resume','callee.outcome'],
                'ijump':['unknown.ijump'],'icall':['unknown.icall','resume','callee.outcome'],'return':['return'],
                'trap':['trap'],'opaque':['opaque']}[n['flow']]
        if n['refs'] and n['flow'] in ('jump','call','cond'):direct[0]='reloc.'+n['flow']
        if n['memory']:direct.append('memory.fault')
        if n['divide']:direct+=['de.zero','de.overflow']
        if n['flow'] in ('ijump','icall'):
            for h in t['hints']:
                if h['at']==a:direct.extend(['hint.'+n['flow'][1:]]*len(h['targets']))
        check(Counter(kinds)==Counter(direct),'edge kind inventory at '+a)
    cross=check_targets(f,b,t,g,outgoing)
    return dict(bytes=offset,atoms=len(atoms),nodes=len(nodes),blocks=len(block_atoms),issues=len(issues),
                edges=len(edges),exits=len(todo['open_exits']),**cross)

def check_targets(f,b,t,g,outgoing):
    """Recompute common unprefixed relative displacements directly from bytes.
    Report unhandled forms / relocations separately. Also bind direct targets to input rows.
    """
    regions={r['id']:r for r in f['ranges']}
    def start(r):return r['section_off'] if r['base'] is None else int(r['base'],16)
    def name(r,addr):
        if not 0<=addr<2**f['bits']:return 'outside:'+str(addr)
        for rr in regions.values():
            if rr['role']=='meta' or (rr['base'] is None and rr['section']!=r['section']):continue
            if start(rr)<=addr<start(rr)+rr['size']:return rr['id']+':'+str(addr-start(rr))
        return ('va:' if r['base'] is not None else 'section'+str(r['section'])+':')+hex(addr)
    verified=0;remaining=[];succ={v:set() for v in g['nodes']}
    for a,n in g['nodes'].items():
        r=regions[a.split(':')[0]]
        code=b[n['file']:n['file']+n['length']]
        addr=start(r)+n['file']-r['file']+len(code)
        src='row:'+str(n['row'])
        expected_hints=[(to,'hint:'+str(i)+':'+str(j)) for i,h in enumerate(t['hints']) if h['at']==a for j,to in enumerate(h['targets'])]
        actual_hints=[]
        for idx in outgoing[a]:
            e=g['edges'][idx];k=e['kind'];to=e['target']
            if k.startswith('hint.'):actual_hints.append((to,e['source']))
            elif k.startswith('reloc.'):
                check(to is None and e['source']=='fixups:'+','.join(map(str,n['refs'])),'resolved placeholder')
                remaining.append(a)
            else:
                check(e['source']==src,'edge provenance')
                if k in ('next','resume','other'):
                    check(to==name(r,addr),'wrong fallthrough')
                elif k in ('jump','call','taken'):
                    check(to==t['rows'][n['row']]['target'],'target substitution')
                    op=code[0]
                    size=(1 if len(code)==2 and (0x70<=op<=0x7f or op==0xeb or 0xe0<=op<=0xe3)
                          else 4 if (len(code)==5 and op in (0xe8,0xe9)) or
                                     (len(code)==6 and op==15 and 0x80<=code[1]<=0x8f) else 0)
                    if size:
                        target=(addr+int.from_bytes(code[-size:],'little',signed=True))%(1<<f['bits'])
                        check(to==name(r,target),'relative displacement mismatch')
                        check(k==('call' if op==0xe8 else 'jump' if op in (0xe9,0xeb) else 'taken'),'branch kind')
                        verified+=1
                    else:remaining.append(a)
                else:check(to is None,'spurious resolved endpoint')
            if k in ('taken','other','resume','next','jump','hint.jump') and to in succ:succ[a].add(to)
        if n['flow'] in ('ijump','icall'):check(actual_hints==expected_hints,'hint loss / substitution')
    byrow={at:h['id'] for h in g['blocks'] for at in h['members']}
    for fn in g['functions']:
        if fn['state']=='unknown':
            check(any(u['kind']=='resource' for u in g['issues']),'unjustified traversal limit')
            continue
        pending={e['at'] for e in fn['entries'] if e['at'] in succ};visited=set()
        while pending:
            v=pending.pop();visited.add(v)
            pending.update(succ[v]-visited)
        check({byrow[p] for p in visited}==set(fn['blocks']),'function membership disagreement')
    if len(succ)<=250:
        reach={a:set(v) for a,v in succ.items()}
        for a in succ:
            for p in succ:
                if a in reach[p]:reach[p].update(reach[a])
        components={tuple(sorted(p for p in reach[a] if a in reach[p])) for a in succ if a in reach[a]}
        check(sorted(components)==sorted(tuple(sorted(x)) for x in g['cycles']),'cycle disagreement')
    return dict(independent_relative=verified,pending_relative=remaining,cycle_crosscheck=len(succ)<=250)
