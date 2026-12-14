"""A byte checker for two deliberately tiny table idioms, under EXPLICIT environmental conditions.
Recognition is independent of the fixture decoder. No proof of byte-to-ISA correspondence.
"""
from lab import check,sha,objid,canon
ASSUMPTIONS=['only-root-0','flat-stable-readable-code-and-table','no-write-alias',
             'no-reentry-or-external-events','full-u32-index-domain','outer-return-stops',
             'x86-model-and-address-size-as-declared']
def certificate(f,b,pin):
    """Return only a conditional local set; no inferred destination may erase an open edge."""
    try:
        from input13 import validate
        validate(f,b,pin)
        check(pin==objid(f) and sha(b)==f['sha256'] and f['size']==len(b),'external binding')
        check(f['schema']=='R13.freeze/1' and f['format']=='raw' and f['contract']=='R13-table/v1','profile')
        check(f['environment']==ASSUMPTIONS and f['refs']==[],'missing assumptions or unapplied fixup')
        check(len(f['entries'])==1 and f['entries'][0]['at']=='c:0','unexpected or incomplete root set')
        code,table=f['ranges'];bits=f['bits']
        check(type(bits) is int and bits in (32,64),'mode')
        check(code['role']=='code' and table['role']=='table' and code['id']=='c' and table['id']=='t','range roles')
        check(code['attr']=='0x60000020' and table['attr']=='0x40000040','mapping attributes')
        check(code['base']=='0x400000' and table['base']=='0x401000','image addresses')
        check(code['file']==0 and code['size']==table['file'] and table['size']+table['file']==len(b),'range commitments')
        x=b[:code['size']]; raw=b[table['file']:]
        check(code['sha256']==sha(x) and table['sha256']==sha(raw),'range digests')
        # For guard form, the x64 copy clears the upper half before the 64-bit SIB address calculation.
        if x[:2]==b'\x83\xe1':
            form='mask';count=x[2]+1;at=3;arms=count
        else:
            form='guard';op=b'\x89\xc9' if bits==64 else b''
            p=len(op)
            check(x.startswith(op+b'\x83\xf9'),'unrecognized guard or uncleared high half')
            count=x[p+2]+1; at=p+5;arms=count+1
            check(x[p+3:p+5]==bytes([0x77,7+6*count]),'wrong conditional arm')
        check(count in (2,4,8,16),'out-of-profile size')
        stride=bits//8
        check(len(raw)==stride*count,'table length')
        check(x[at:at+7]==bytes.fromhex('ff24cd00104000' if bits==64 else 'ff248d00104000'),'stride or base')
        check(len(x)==at+7+6*arms,'unexpected suffix or alternate predecessor')
        starts=[at+7+6*i for i in range(arms)]
        for p in starts:
            check(x[p]==0xb8 and x[p+5]==0xc3,'unexpected arm')
        slots=[int.from_bytes(raw[i:i+stride],'little')-0x400000 for i in range(0,len(raw),stride)]
        check(all(o in starts[:count] for o in slots),'destination is not an allowed arm start')
        return dict(result='CONDITIONAL_LOCAL',manifest=pin,form=form,site=f'c:{at}',bits=bits,
                    stride=stride,n=count,entries=[dict(slot=i,file=table['file']+i*stride,
                    raw=raw[i*stride:(i+1)*stride].hex(),target=f'c:{o}') for i,o in enumerate(slots)],
                    targets=['c:'+str(o) for o in sorted(set(slots))],
                    guard_default=None if form=='mask' else 'c:'+str(starts[-1]),
                    assumptions=list(ASSUMPTIONS),theorem='R13.maskExact' if form=='mask' else 'R13.guardExact',
                    still_open=['instruction semantics','actual environment','faults','all returns','behaviour'])
    except Exception as ex:
        return dict(result='HOLD',manifest=pin,reason=str(ex),residual='all indirect destinations')
def check_graph(f,b,t,pin,g,claim):
    from ledger13 import audit
    audit(f,b,t,pin,g)
    check(canon(certificate(f,b,pin))==canon(claim) and claim['result']=='CONDITIONAL_LOCAL','certificate differs')
    check(not t['events'] and t['state']=='CANDIDATE' and all(x['status']=='bytes_checked' for x in g['rows']),'partial rows')
    check(not any(u['kind'] in ('uncovered','hint-conflict','redecode') for u in g['issues']),'conflicted rows')
    at=claim['site'];edges=[u for u in g['edges'] if u['at']==at]
    check(g['nodes'][at]['flow']=='ijump','wrong site')
    check(any(u['kind']=='unknown.ijump' for u in edges),'residual erased')
    check(not (set(claim['targets'])-set(g['nodes'])),'unbound target')
    check([e['target'] for e in edges if e['kind']=='hint.jump']==[q['target'] for q in claim['entries']],'incomplete or invented table')
    return 'CONDITIONAL_LOCAL'
