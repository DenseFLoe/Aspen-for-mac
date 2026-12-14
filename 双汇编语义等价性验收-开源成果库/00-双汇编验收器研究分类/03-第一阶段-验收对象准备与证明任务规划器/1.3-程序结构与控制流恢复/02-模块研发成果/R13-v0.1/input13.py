"""Strict research projection of a supplied instruction table. Not a PE loader or a general assembler."""
import re
from lab import check,sha,objid,canon
import iced_x86 as ix
MAX_BYTES=4*1024*1024
MAX_ROWS=40000
def exact(obj,names):
    check(type(obj) is dict and set(obj)==set(names.split()),'expected fields '+names)
def natural(n):
    return type(n) is int and 0<=n<=MAX_BYTES
def ident(s):
    return type(s) is str and bool(re.fullmatch(r'[A-Za-z0-9_][A-Za-z0-9_.-]{0,79}',s))
def note(s):
    return type(s) is str and bool(s.strip()) and len(s)<=2048
def hexstr(s):
    return type(s) is str and bool(re.fullmatch('0x(0|[1-9a-f][0-9a-f]{0,15})',s))
def key(r,o):
    return f'{r}:{o}'
def unpack(at):
    r,off=at.split(':')
    check(ident(r) and re.fullmatch('0|[1-9][0-9]{0,8}',off),'invalid coordinate')
    return r,int(off)
def base(r):
    # Arithmetic in COFF is section-relative, never a virtual load address.
    return int(r['base'],16) if r['base'] is not None else r['section_off']
def payload(b,r):
    start=r['file']
    return b[start:start+r['size']]
def locate(f):
    return {i['id']:i for i in f['ranges']}
def mk_range(b,rid='c',file=0,size=None,role='code',section=1,section_off=0,address=0x400000,
             attr='0x60000020',name='.text'):
    n=len(b)-file if size is None else size
    return dict(id=rid,file=file,size=n,role=role,section=section,section_off=section_off,
                base=None if address is None else hex(address),attr=attr,name=name,sha256=sha(b[file:file+n]))
def entry(at,name='start',source='fixture:entry',group=None):
    return dict(at=at,name=name,source=source,group=group or name)
def freeze(b,side,case,bits=64,ranges=None,entries=None,refs=None,kind='raw',
           contract='P1-research/1',basis='self-authored; laboratory scope only',environment=None):
    return dict(schema='R13.freeze/1',case=case,side=side,bits=bits,format=kind,
                contract=contract,basis=basis,size=len(b),sha256=sha(b),
                ranges=[mk_range(b)] if ranges is None else ranges,
                entries=[entry('c:0')] if entries is None else entries,refs=refs or [],
                environment=[] if environment is None else environment)
def validate(f,b,pin):
    exact(f,'schema case side bits format contract basis size sha256 ranges entries refs environment')
    check(type(b) is bytes and 0<len(b)<=MAX_BYTES and natural(f['size']) and len(b)==f['size'],'object size')
    check(objid(f)==pin and sha(b)==f['sha256'],'independent identity mismatch')
    check(f['schema']=='R13.freeze/1' and f['side'] in ('A','B') and ident(f['case']),'freeze id')
    check(type(f['bits']) is int and f['bits'] in (32,64) and f['format'] in ('raw','coff'),'mode')
    check(note(f['contract']) and note(f['basis']),'scope')
    for k in ('ranges','entries','refs','environment'):
        check(type(f[k]) is list and len(f[k])<=MAX_ROWS,k)
    check(all(note(k) for k in f['environment']),'environment')
    regions={};coords={};cur=0
    for r in f['ranges']:
        exact(r,'id file size role section section_off base attr name sha256')
        check(ident(r['id']) and r['id'] not in regions and note(r['name']),'range id')
        check(all(natural(r[k]) for k in ('file','size','section','section_off')),'coordinates')
        check(r['file']==cur and 0<r['size']<=len(b)-cur,'scope partition')
        check(r['role'] in ('code','data','table','padding','opaque','meta'),'role')
        check(r['attr'] is None or (hexstr(r['attr']) and int(r['attr'],16)<2**32),'attributes')
        check(sha(payload(b,r))==r['sha256'],'range hash')
        check((f['format']=='coff' and r['base'] is None) or (f['format']=='raw' and hexstr(r['base'])),'address space')
        if f['format']=='coff' and r['role']!='meta':
            check(r['section']>0,'COFF section number')
        end=base(r)+r['size']
        check(end<=1<<f['bits'],'wrapped range')
        if r['role']!='meta':
            bucket=r['section'] if f['format']=='coff' else 0
            coords.setdefault(bucket,[]).append((base(r),end))
        cur+=r['size'];regions[r['id']]=r
    check(cur==len(b),'file hole')
    for v in coords.values():
        v.sort()
        check(all(x[1]<=y[0] for x,y in zip(v,v[1:])),'ambiguous address space')
    for e in f['entries']:
        exact(e,'at name group source')
        rid,o=unpack(e['at'])
        check(rid in regions and o<regions[rid]['size'] and all(note(e[k]) for k in ('name','group','source')),'entry')
    for x in f['refs']:
        exact(x,'at width kind target source')
        rid,o=unpack(x['at'])
        check(rid in regions and natural(x['width']) and o+max(x['width'],1)<=regions[rid]['size'] and
              all(note(x[k]) for k in ('kind','target','source')),'reference')
    return regions
def resolve(f,r,address):
    if not 0<=address<1<<f['bits']:return 'outside:'+str(address)
    for dest in f['ranges']:
        if dest['role']=='meta':continue
        if f['format']=='coff' and r['section']!=dest['section']:continue
        i=address-base(dest)
        if 0<=i<dest['size']:return key(dest['id'],i)
    return ('section'+str(r['section']) if f['format']=='coff' else 'va')+':'+hex(address)

def inspect_one(f,r,o,raw):
    ip=base(r)+o
    ins=ix.Decoder(f['bits'],raw,ip=ip).decode()
    check(not ins.is_invalid and len(ins)==len(raw),'bad row boundary')
    fc=ix.FlowControl
    k={fc.NEXT:'next',fc.CONDITIONAL_BRANCH:'cond',fc.UNCONDITIONAL_BRANCH:'jump',
       fc.CALL:'call',fc.RETURN:'return',fc.INTERRUPT:'trap',fc.EXCEPTION:'trap',
       fc.INDIRECT_BRANCH:'ijump',fc.INDIRECT_CALL:'icall'}.get(ins.flow_control,'opaque')
    if ins.mnemonic in (ix.Mnemonic.HLT,ix.Mnemonic.XBEGIN,ix.Mnemonic.XEND,ix.Mnemonic.XABORT):
        k='opaque'
    dest=None
    if k in ('jump','call','cond'):
        if ins.op0_kind not in (ix.OpKind.NEAR_BRANCH16,ix.OpKind.NEAR_BRANCH32,ix.OpKind.NEAR_BRANCH64):
            k='opaque'
        else:dest=resolve(f,r,ins.near_branch_target)
    if k=='return' and ins.mnemonic!=ix.Mnemonic.RET:k='opaque'
    mem=bool(ix.InstructionInfoFactory().info(ins).used_memory())
    return dict(flow=k,target=dest,mnemonic=str(ins).split()[0],memory=mem,
                divide=ins.mnemonic in (ix.Mnemonic.DIV,ix.Mnemonic.IDIV))
def event(scope,kind,why):
    return dict(scope=scope,kind=kind,why=why)
def synthetic_table(f,b,*,starts=None,hints=None,events=None):
    """Fixture-only supplier. Give explicit intervals for mixed code. Never infer an entry list here."""
    insns=[];issues=list(events or [])
    for r in f['ranges']:
        if r['role']!='code':continue
        data=payload(b,r);rid=r['id']
        if starts is None:
            spans=[];o=0
            for ins in ix.Decoder(f['bits'],data,ip=base(r)):
                if ins.is_invalid:
                    issues.append(event(key(rid,o),'unsupported','test supplier: undecoded suffix'))
                    break
                spans.append((o,len(ins)));o+=len(ins)
        else:spans=starts.get(rid,[])
        for off,n in spans:
            raw=data[off:off+n]
            obs=inspect_one(f,r,off,raw)
            insns.append(dict(at=key(rid,off),hex=raw.hex(),flow=obs['flow'],target=obs['target'],
                              status='candidate',evidence='fixture:iced_x86:1.21.0'))
    return dict(schema='R13.rows/1',manifest=objid(f),side=f['side'],contract=f['contract'],
                state='HOLD' if issues else 'CANDIDATE',events=issues,rows=insns,hints=hints or [])
def validate_table(t,f,pin):
    exact(t,'schema manifest side contract state events rows hints')
    check(t['schema']=='R13.rows/1' and t['manifest']==pin and t['side']==f['side'] and t['contract']==f['contract'],'table binding')
    check(t['state'] in ('CANDIDATE','HOLD'),'table state')
    for k in ('rows','events','hints'):check(type(t[k]) is list and len(t[k])<=MAX_ROWS,'row budget')
    for e in t['events']:
        exact(e,'scope kind why')
        check(all(note(v) for v in e.values()),'event')
    for row in t['rows']:
        exact(row,'at hex flow target status evidence')
        check(all(note(row[k]) for k in ('at','flow','status','evidence')),'row')
        check(type(row['hex']) is str and re.fullmatch('(?:[0-9a-f]{2}){1,15}',row['hex']),'hex')
        check(row['target'] is None or note(row['target']),'target')
    for h in t['hints']:
        exact(h,'at targets source')
        check(note(h['at']) and note(h['source']) and type(h['targets']) is list and
              len(h['targets'])<=4096 and all(note(s) for s in h['targets']),'hint')
    check(sum(len(h['targets']) for h in t['hints'])<=MAX_ROWS,'hint budget')
