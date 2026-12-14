"""Derive a separate interprocedural boundary inventory. Does not collapse jumps into calls."""
from collections import defaultdict
from lab import objid,check
def inventory(arg,side):
    f,raw,t,p,g=arg
    check(side['state']=='PENDING' and side['expected']['graph']==objid(g) and side['inventory']==g['to16'],'unbound graph')
    region={r['id']:r for r in f['ranges']};roots={e['at'] for e in f['entries']}
    obligations=[]
    bysite=defaultdict(list)
    for e in g['edges']:bysite[e['at']].append(e)
    for at,n in g['nodes'].items():
        rid=at.split(':')[0]
        kinds=['call','icall','return','ijump','jump','cond','opaque']
        if n['flow'] not in kinds:continue
        edges=bysite[at]
        targets=[]
        for k in n['refs']:
            rec=f['refs'][k]
            if n['flow'] in ('ijump','icall'):
                targets.append(dict(reference=k,reason='addressing a pointer/table; operand relocation is not a direct callee'))
                continue
            pieces=rec['target'].split('|')
            if len(pieces)!=3:
                targets.append(dict(reference=k,reason='external or unknown binding'));continue
            code,sym,off=pieces
            candidate=code+':'+off
            index=int(rec['at'].split(':')[1])-int(at.split(':')[1])
            try:
                check(rec['kind'] in ('i386.rel32','amd64.rel32') and rec['width']==4 and
                    index>=0 and index+4==n['length'] and code in region and region[code]['role']=='code','unhandled field')
                add=int.from_bytes(raw[n['file']+index:n['file']+index+4],'little',signed=True)
                key=code+':'+str(int(off)+add)
                targets.append(dict(reference=k,symbol=sym,addend=add,location=key,
                    instruction_start=key in g['nodes'],declared_entry=key in roots,cross_range=code!=rid,
                    condition='same laboratory object symbol binding, no thunk or interposition; linking pending'))
            except Exception as ex:
                targets.append(dict(reference=k,reason=str(ex)))
        if n['flow'] in ('call','icall'):role='call'
        elif n['flow']=='return':role='return-context'
        elif n['flow']=='opaque':role='unsupported'
        elif n['flow']=='ijump':role='indirect-jump-or-tail'
        elif n['refs'] or any(e['target'] in roots or (e['target'] and e['target'].split(':')[0]!=rid)
                               for e in edges if e['kind'] in ('jump','taken')):
            role='possible-tail-or-boundary'
        else:role='local-or-other-entry'
        obligations.append(dict(at=at,row=n['row'],role=role,raw=n['hex'],edges=[e['id'] for e in edges],
            pending_exits=[e['id'] for e in edges if e['state']!='candidate'],reference_view=targets,
            tasks=['source and destination ownership','entry preconditions and return or nonreturn',
                   'external environment, exceptions and cross-frame effects']))
    return dict(schema='R13.boundaries/1',authority='none',whole_side=True,side_receipt=objid(side),
                referenced_graph=objid(g),transfers=obligations,
                pending=['entire original side and direct exit list','computed targets not represented by references',
                         'additional entries and implicit exits including all gaps and conflict interpretations'])
