"""Candidate recovery. Never emits a semantic verdict. Unknowns are durable downstream records."""
from collections import defaultdict
from lab import sha,objid,check,canon
from input13 import validate,validate_table,inspect_one,base,resolve,unpack,key
from parts13 import partition
def refusal(side,pin,reason,table_hash=None):
    return dict(schema='R13.graph/1',side=side,manifest=pin,table=table_hash,quality='HOLD_ALL',
                residual='entire expected side including unresolved input',reason=reason,
                to16={'whole_side':True,'reason':reason},authority='none')
def recover(f,b,t,pin):
    try:
        rs=validate(f,b,pin)
    except Exception as e:
        return refusal('unverified',pin,'freeze: '+str(e))
    try:
        validate_table(t,f,pin)
        return _build(f,b,t,pin,rs)
    except Exception as e:
        try:h=objid(t)
        except Exception:h=None
        return refusal(f['side'],pin,'whole table: '+type(e).__name__+' '+str(e),h)
def _build(f,b,t,pin,rs):
    problems=[]; edges=[]; decisions=[]; nodes={}; claims=[];pending={}
    def issue(kind,at,why,detail=None):
        problems.append(dict(id='u'+str(len(problems)),kind=kind,at=at,why=why,detail=detail))
    for i,x in enumerate(t['events']):issue('upstream.'+x['kind'],x['scope'],x['why'],i)
    if t['state']=='HOLD':issue('upstream.HOLD','*','previous stage unresolved')
    for i,x in enumerate(f['refs']):issue('reference',x['at'],'recheck raw target, type, addend and load context',i)
    for r in rs.values():
        if r['attr'] is None:issue('attribute',r['id'],'unknown mapping or object attribute')
        elif r['role']=='code' and not int(r['attr'],16)&0x20000000:
            issue('execute-attribute',r['id'],'code annotation lacks execute flag')
        elif r['role']=='code' and int(r['attr'],16)&0x80000000:
            issue('mutable-code',r['id'],'immutability not established')
    for i,row in enumerate(t['rows']):
        at=row['at'];raw=bytes.fromhex(row['hex'])
        record=dict(index=i,at=at,status='conflict',why=None)
        decisions.append(record)
        try:
            rid,off=unpack(at);r=rs[rid]
            check(r['role']=='code' and off+len(raw)<=r['size'],'outside declared code')
            start=r['file']+off
            claims.append((start,start+len(raw),i))
            check(b[start:start+len(raw)]==raw,'raw mismatch')
            check(row['status']=='candidate','upstream '+row['status'])
            info=inspect_one(f,r,off,raw)
            check(info['flow']==row['flow'] and info['target']==row['target'],'flow or target disagreement')
            pending[i]=dict(at=at,row=i,hex=raw.hex(),file=start,length=len(raw),**info)
        except (ValueError,KeyError,TypeError) as e:
            record['why']=str(e);issue('row-conflict',at,str(e),i)
    highest=-1;prior=None;bad=set()
    for start,end,i in sorted(claims):
        if start<highest:bad.update([i,prior])
        if end>highest:highest=end;prior=i
    for i in sorted(bad):
        decisions[i]['why']='overlap'
        issue('overlap',decisions[i]['at'],'competing or duplicate row; reread all cuts',i)
    for i,node in sorted(pending.items(),key=lambda it:it[1]['file']):
        if i in bad:continue
        decisions[i]['status']='bytes_checked'
        nodes[node['at']]=node
    refs=defaultdict(list); hints=defaultdict(list)
    for i,x in enumerate(f['refs']):
        rid,o=unpack(x['at'])
        for j in range(o,o+min(max(1,x['width']),16)):refs[(rid,j)].append(i)
        if x['width'] not in (1,2,4,8):
            issue('ref-width',x['at'],'untrusted field width; entire range open')
            refs[(rid,-1)].append(i)
    for i,h in enumerate(t['hints']):
        if h['at'] not in nodes or nodes[h['at']]['flow'] not in ('ijump','icall'):
            issue('hint-conflict',h['at'],'hint has no corresponding indirect site',i)
        else:hints[h['at']].append((i,h))
    byte_owner={}
    for at,n in nodes.items():
        r,o=unpack(at)
        for k in range(n['length']):byte_owner[key(r,o+k)]=at
    for ent in f['entries']:
        at=ent['at']
        if at in byte_owner and byte_owner[at]!=at:
            issue('redecode',at,'entry inside original row',[byte_owner[at],ent])
    for at,n in nodes.items():
        rid,o=unpack(at);r=rs[rid];kind=n['flow']
        def edge(k,to=None,*,guard=None,source=None,unknown=False):
            state='unknown' if unknown or to is None else 'candidate' if to in nodes else 'unresolved'
            e=dict(id='e'+str(len(edges)),at=at,kind=k,target=to,state=state,guard=guard,
                   source=source or 'row:'+str(n['row']))
            edges.append(e)
            if state!='candidate':
                issue('exit.'+k,at,'must justify or expand this successor',e['id'])
                if to in byte_owner and byte_owner[to]!=to:
                    issue('redecode',at,'edge enters a row interior',[e['id'],to,byte_owner[to]])
        affected=set(refs.get((rid,-1),()))
        for k in range(n['length']):affected.update(refs.get((rid,o+k),()))
        n['refs']=sorted(affected)
        here=base(r)+o
        fall=resolve(f,r,here+n['length'])
        if affected and kind in ('jump','call','cond'):
            # Raw immediates may be placeholders. Never use them as actual destinations.
            edge('reloc.'+kind,source='fixups:'+','.join(map(str,n['refs'])),unknown=True)
        elif kind in ('jump','call','cond'):
            edge('taken' if kind=='cond' else kind,n['target'],guard='true arm' if kind=='cond' else None)
        if kind in ('next','cond'):edge('other' if kind=='cond' else 'next',fall,guard='false arm' if kind=='cond' else None)
        if kind in ('ijump','icall'):
            label='hint.call' if kind=='icall' else 'hint.jump'
            for index,h in hints[at]:
                for j,target in enumerate(h['targets']):
                    edge(label,target,source=f'hint:{index}:{j}')
            edge('unknown.'+kind,guard='residual target set, even if hints exist')
        if kind in ('call','icall'):
            edge('resume',fall,guard='callee returns here')
            edge('callee.outcome',guard='fault, unwind, altered return or nonreturn')
        if kind=='return':edge('return',guard='actual continuation and outermost return status unknown')
        if kind=='trap':edge('trap',guard='architectural outcome and dispatcher required')
        if kind=='opaque':edge('opaque',guard='unsupported control instruction')
        if n['divide']:
            edge('de.zero',guard='divisor = 0')
            edge('de.overflow',guard='nonzero divisor and quotient out of range')
        if n['memory']:edge('memory.fault',guard='access, stack or target faults need separate model')
        n['split']=kind!='next' or n['divide'] or n['memory'] or bool(affected)
    graph=partition(f,b,nodes,edges,issue)
    # These remain even for a fully recognized byte partition.
    for kind,why in [('entry-domain','justify all permitted entries, callable boundaries and roots'),
                     ('environment','machine semantics, implicit faults, events, mapping and code stability'),
                     ('observations','prove behaviour sets including divergence and all exits')]:
        issue(kind,'*',why)
    for a in graph['atoms']:
        a['status']={'gap':'uncovered','opaque':'unknown','block':'candidate'}.get(a['kind'],'range_only')
    result=dict(schema='R13.graph/1',side=f['side'],case=f['case'],manifest=pin,table=objid(t),contract=f['contract'],
              quality='OPEN',authority='none',rows=decisions,nodes=nodes,edges=edges,issues=problems,**graph)
    result['to16']=dict(whole_side=True,atoms=[a['id'] for a in graph['atoms']],
              calls=[e['id'] for e in edges if e['kind'] in ('call','hint.call','unknown.icall','reloc.call')],
              edges=[e['id'] for e in edges],open_exits=[e['id'] for e in edges if e['state']!='candidate'],
              issues=[e['id'] for e in problems],references=list(range(len(f['refs']))),
              events=list(range(len(t['events']))))
    return result

def replay(f,b,t,pin,graph):
    """Detect record substitutions. Same implementation, not an independent correctness check."""
    return canon(recover(f,b,t,pin))==canon(graph)
