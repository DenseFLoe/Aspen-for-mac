"""Hand annotations, independent decoding, mutated output records, and negative upstream controls."""
from copy import deepcopy
from collections import Counter
from lab import *
from manual13 import *
from recovery import recover,replay
from ledger13 import audit
from independent13 import check_raw,refenv
def encode_edges(g):
    return Counter((e['at'],e['kind'],e['target']) for e in g['edges'])
def rejection(fn):
    try:fn()
    except Exception as e:return type(e).__name__+': '+str(e)[:180]
    return ''
def archive(d,args,g):
    f,b,t,pin=args
    dump(d/'freeze.json',f);put(d/'input.bin',b);dump(d/'rows.json',t)
    dump(d/'graph.json',g);dump(d/'receipt.json',dict(pin=pin,table=objid(t),graph=objid(g)))
def changed(tag,side='A'):
    f,b,t,p=manual('two_exit',64,side)
    if tag=='missing':t['rows'].pop(1)
    elif tag=='all_missing':t['rows']=[]
    elif tag=='reverse':t['rows'].reverse()
    elif tag=='extra':t['rows'].append(dict(t['rows'][1],at='c:7'))
    elif tag=='duplicate':t['rows'].append(t['rows'][2].copy())
    elif tag=='overlap':t['rows'].append(dict(t['rows'][0],at='c:1',hex='01c3'))
    elif tag=='wrong_target':t['rows'][0]['target']='c:2'
    elif tag=='wrong_kind':t['rows'][0]['flow']='jump'
    elif tag=='disputed':t['rows'][0]['status']='conflict'
    elif tag=='wrong_bytes':t['rows'][0]['hex']='7501'
    elif tag=='unknown_bytes':t['rows'][0]['hex']='gg'
    elif tag=='no_rows':del t['rows']
    elif tag=='cross_side':t['side']='B' if side=='A' else 'A'
    elif tag=='wrong_contract':t['contract']='other'
    elif tag=='blank':b=b''
    elif tag=='foreign_hash':p='0'*64
    elif tag=='opaque_key':t['unhandled']=True
    elif tag=='wrong_frozen':f['side']='B' if side=='A' else 'A'
    elif tag in ('entry_middle','permission','layout_gap','layout_overlap','bool_offset','version'):
        if tag=='entry_middle':f['entries'].append(entry('c:1','alternate'))
        if tag=='permission':f['ranges'][0]['attr']='0x40000040'
        if tag=='layout_gap':f['ranges'][0]['file']=1
        if tag=='layout_overlap':f['ranges'].append(dict(f['ranges'][0],id='d'))
        if tag=='bool_offset':f['ranges'][0]['file']=False
        if tag=='version':f['schema']='unknown'
        p=objid(f);t['manifest']=p
    elif tag=='partial_hints':
        f,b,t,p=manual('listed',64,side);t['hints'][0]['targets'].pop()
    elif tag=='bad_hints':
        f,b,t,p=manual('listed',64,side);t['hints'][0]['targets'].append('c:30')
    elif tag=='hold':t['state']='HOLD'
    elif tag in ('timeout','unknown','resource','failed','unsupported'):
        t['events'].append(event('c:0',tag,'controlled negative'))
    else:raise ValueError(tag)
    return f,b,t,p
CASES={'missing':'uncovered','all_missing':'uncovered','extra':'row-conflict','duplicate':'overlap','overlap':'overlap',
       'wrong_target':'row-conflict','wrong_kind':'row-conflict','wrong_bytes':'row-conflict','disputed':'row-conflict',
       'entry_middle':'redecode','permission':'execute-attribute','partial_hints':'exit.unknown.ijump',
       'bad_hints':'exit.hint.jump','hold':'upstream.HOLD',
       **{v:'upstream.'+v for v in ('timeout','unknown','resource','failed','unsupported')},
       **{v:'HOLD_ALL' for v in ('foreign_hash','wrong_contract','wrong_frozen','no_rows','opaque_key','cross_side','unknown_bytes',
                                'blank','layout_gap','layout_overlap','bool_offset','version')}}
def suite(d):
    rows=[];bad=[];raw=[];mut=[];counter=Counter()
    for bits in (32,64):
        for name,code,lens,blocks,edge_text in HAND:
            args=manual(name,bits); f,b,t,pin=args;g=recover(*args)
            archive(d/'cases'/str(bits)/name,args,g)
            acc=audit(*args,g)
            check(replay(*args,g),'replay')
            gold=Counter(edges(edge_text));got=encode_edges(g)
            missing=gold-got;extra=got-gold
            block_starts=[int(u['id'][2:]) for u in g['blocks']]
            signs=check_raw(bits,b)
            direct=[(str(u['at']),str(u['direct']-0x400000)) for u in signs if u['direct'] is not None]
            want=[(a[2:],str(int(dst[3:],16)-0x400000) if dst.startswith('va:') else dst[2:]) for a,k,dst in edges(edge_text) if k in ('call','jump','taken')]
            raw.append(dict(id=name,bits=bits,decoded=signs,expected=want))
            flags=set(z['kind'] for z in g['issues'])
            state=(got==gold and block_starts==blocks and [s['size'] for s in signs]==lens
                   and bool(g['cycles'])==(name in LOOPS) and direct==want)
            if name=='island':state &= g['orphan_rows']==['c:2']
            if name=='no_entry':state &= 'no-entry' in flags and len(g['orphan_rows'])==2
            if name=='middle':state &= 'redecode' in flags
            if name=='shared_tail':state &= g['blocks'][-1]['owners']==['second','start']
            if name=='many_entries':state &= len(g['functions'])==1 and len(g['functions'][0]['entries'])==2
            if name=='call_ret':state &= len(g['functions'])==2
            if name=='recurse':state &= len(g['to16']['calls'])==1
            if not state:bad.append(dict(name=name,bits=bits,missing=repr(missing),extra=repr(extra),blocks=block_starts,direct=direct))
            rows.append(dict(case=name,bits=bits,expected_edges=gold.total(),missing=missing.total(),extra=extra.total(),
                       expected_blocks=len(blocks),wrong_boundaries=len(set(blocks)^set(block_starts)),
                       orphan_rows=len(g['orphan_rows']),cycles=len(g['cycles']),direct=len(direct),pass_scope=state,**acc))
            for idx,old in enumerate(g['edges']):
                alt=deepcopy(g)
                alt['edges'].pop(idx)
                edits=[('drop',alt)]
                if old['kind'] in ('taken','other','jump','call','resume','next','hint.jump'):
                    alt=deepcopy(g)
                    alt['edges'][idx]['target']=next((x for x in g['nodes'] if x!=old['target']),'c:999')
                    edits.append(('redirect',alt))
                alt=deepcopy(g);alt['edges'][idx]['kind']='invented'
                edits.append(('wrong_type',alt))
                for what,m in edits:
                    denial=rejection(lambda:audit(*args,m))
                    same=replay(*args,m)
                    mut.append(dict(case=name,bits=bits,edge=idx,mutation=what,rejected=bool(denial),reason=denial,equal_replay=same))
                    counter[what]+=1
    table(d/'score.csv',rows);table(d/'mutants.csv',mut);dump(d/'capstone.json',dict(env=refenv(),readings=raw))
    dump(d/'disagreements.json',bad)
    neg=[]
    for name,need in CASES.items():
        args=changed(name)
        g=recover(*args);archive(d/'negative'/name,args,g)
        if g['quality']=='HOLD_ALL':
            ok=g['to16']['whole_side'] is True and need=='HOLD_ALL';outcome=g['reason']
        else:
            audit(*args,g)
            kinds=[z['kind'] for z in g['issues']]
            ok=need in kinds;outcome=','.join(kinds)
        neg.append(dict(case=name,expected=need,met=ok,result=outcome))
    table(d/'negative.csv',neg)
    for x in [b'{"a":1,"a":1}',b'{"x":1.1}',b'{"x":NaN}',b'\xef\xbb\xbf{}',b'"\xff"',b'"\\ud800"']:
        check(rejection(lambda:parse(x)),'malformed JSON accepted')
    g=recover(*changed('reverse'))
    check(encode_edges(g)==encode_edges(recover(*manual('two_exit'))),'order should not matter')
    summary={k:sum(int(u[k]) for u in rows) for k in ('bytes','nodes','blocks','edges','missing','extra','direct','orphan_rows','exits','wrong_boundaries','independent_relative')}
    summary.update(cases=len(rows),disagreements=len(bad),negatives=len(neg),negative_failures=sum(not v['met'] for v in neg),
       mutations=dict(counter),undetected_ledger=sum(not v['rejected'] for v in mut),undetected_replay=sum(v['equal_replay'] for v in mut))
    dump(d/'summary.json',summary);print(summary)
    check(not bad and all(v['met'] for v in neg) and all(v['rejected'] and not v['equal_replay'] for v in mut),'regressions')
if __name__=='__main__':suite(P(sys.argv[1])/'manual')
