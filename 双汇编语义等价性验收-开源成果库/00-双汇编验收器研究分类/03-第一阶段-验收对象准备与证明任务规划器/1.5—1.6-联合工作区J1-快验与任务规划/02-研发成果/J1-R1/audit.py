"""Offline cross-checks from bytes, a separate scope pin and the archived upstream record."""
from graphlib import TopologicalSorter, CycleError
from hashlib import sha256
import json
import iced_x86 as ix


def check(ok, message):
    if not ok:
        raise ValueError(message)


def coverage(a,b,spans):
    left=right=0
    for kind,(x,y),(u,v) in spans:
        check(x==left and u==right and x<=y<=len(a) and u<=v<=len(b)
              and (x<y or u<v),'partition')
        if kind in ('same','delta'):
            check(y-x==v-u and all((l==r)==(kind=='same') for l,r in zip(a[x:y],b[u:v])),'run')
        else:
            check((kind=='A-only' and u==v==len(b)) or
                  (kind=='B-only' and x==y==len(a)), 'tail')
        left,right=y,v
    check((left,right)==(len(a),len(b)), 'truncated coverage')


def review(p,a,b,origin):
    check(p['authority']=='none' and p['semantic']=='UNDECIDED','authority')
    check(p['frozen']==origin,'wrong scope')
    nodes=p['nodes']
    for k,raw in zip('AB',(a,b)):
        check(p['raw'][k]==dict(hex=raw.hex(),sha256=sha256(raw).hexdigest(),bytes=len(raw)),'bytes')
    coverage(a,b,p['spans'])
    graph={k:r['needs'] for k,r in nodes.items()}
    done=set()
    todo=['whole']
    while todo:
        k=todo.pop()
        if k not in done:
            done.add(k)
            check(k in graph and nodes[k]['status']=='OPEN','dangling or closed')
            todo.extend(graph[k])
    check(done==nodes.keys(),'isolated')
    try:
        list(TopologicalSorter(graph).static_order())
        cycle=False
    except CycleError:
        cycle=True
    check(cycle==bool(p['cycles']),'cycle')
    check(set(graph['whole'])=={'2.1','2.2','2.3','2.4','2.5','2.6'},'P1 routing')
    for k in graph['whole']:
        check(graph[k]==['inventory'],'missing scope')
    for i,v in enumerate(p['spans']):
        check(nodes['span/'+str(i)]['evidence']==v,'missing range')
    if p['scope']=='COFF-pair':
        old=p['upstream']
        payload=json.dumps(old,sort_keys=True,ensure_ascii=False,separators=(',',':')).encode()
        check(sha256(payload).hexdigest()==origin,'upstream replacement')
        check(p['fast'] is None and p['request'] is None and p['route']==old['route'],'promotion')
        for i,s in enumerate(old.get('sides',[])):
            root='AB'[i]+'/'
            for field in ('entries','obligations','events','units','eh','references','unknown',
                          'orphans','all_ranges','resolved','other'):
                for j,obj in enumerate(s[field]):
                    check(nodes[root+field+'/'+str(j)]['evidence']==obj,field)
            for j,u in enumerate(s['units']):
                name=root+'units/'+str(j)
                for h,edge in enumerate(u['edges']):
                    tag=name+'/edge/'+str(h)
                    check(tag in graph[name] and nodes[tag]['evidence']==edge,'control-flow')
                    if str(edge[3]).startswith('@'):
                        expected={root+'units/'+str(z) for z,t in enumerate(s['units'])
                                  if '@'+str(t['name'])==edge[3]}
                        check(set(graph[tag])==expected,'target')
                for z,ref in enumerate(s['references']):
                    if ref['at'].startswith(u['id']+':'):
                        check(root+'references/'+str(z) in graph[name],'relocation dependency')
        for field in ('hypotheses','ambiguous','differences','blocked','major','binding_review'):
            for i,row in enumerate(old.get(field,[])):
                check(nodes[field+'/'+str(i)]['evidence']==row,field)
        for key,vals in old.get('unmatched',{}).items():
            for i,row in enumerate(vals):
                check(nodes[key+'/'+str(i)]['evidence']==row,key)
    else:
        q=p['request']
        check(q['kind'] in ('leaf','fragment') and q['mode'] in ('x86','x64'),'contract')
        check(p['scope']=='R7.1-conditional' and set(q)=={'mode','kind','contract','A','B'},'scope')
        contract={'x64':'R7-WIN64-U32-v1','x86':'R7-FAST32-U32-v1'}[q['mode']]
        check(q['contract']==contract and nodes['contract']['evidence']==[
              q['mode'],q['kind'],contract,'fa3689f1ded1a42be4ce52f1cf0f01d3b622e1746815ceec21bb012b89321f87'],
              'R7 contract mismatch')
        # Derive obligations from scope, independently of which tasks survived.
        required={'gap/0':'R7 legal entry, immutable RX page and external assumptions require independent review'}
        if q['kind']=='leaf':
            required['gap/1']='return-value independence across legal entries with same arguments'
        for tag,expected in required.items():
            check(tag in nodes and nodes[tag]['goal']=='obtain-or-block'
                  and nodes[tag]['evidence']==expected,'missing R7 premise')
        inventory={'contract',*required, *('span/'+str(i) for i in range(len(p['spans'])))}
        for k,raw in zip('AB',(a,b)):
            decoder=ix.Decoder(64 if q['mode']=='x64' else 32,raw)
            printer=ix.Formatter(ix.FormatterSyntax.INTEL)
            printer.space_after_operand_separator=True
            lines=[]
            for i,ins in enumerate(decoder):
                inventory.add(k+'/'+str(i))
                txt=printer.format(ins)
                lines.append(txt)
                row=nodes[k+'/'+str(i)]
                check(not ins.is_invalid and row['evidence']==dict(offset=ins.ip,asm=txt,
                      hex=raw[ins.ip:ins.next_ip].hex()),'iced')
                check(row['needs']==(['contract'] if not i else [k+'/'+str(i-1)]),'order')
            check(q[k]==dict(hex=raw.hex(),asm='\n'.join(lines)),'assembly')
        check(bool(p['fast'])==(q['kind']=='fragment' and a==b),'fast eligibility')
        check(graph['inventory']==sorted(inventory),'R7 inventory mismatch')
        check(p['route']==('FAST-REVIEW' if p['fast'] else 'QUESTION'),'route')
        check(not cycle,'unexpected cycle')
