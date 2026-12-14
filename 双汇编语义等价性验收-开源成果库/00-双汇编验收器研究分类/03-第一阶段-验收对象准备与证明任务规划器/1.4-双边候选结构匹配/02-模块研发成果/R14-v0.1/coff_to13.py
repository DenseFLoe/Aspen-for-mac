"""Make synthetic R13 inputs from selected laboratory COFF containers.
All stored bytes are partitioned. Header/relocation/string/file-only regions are not code.
"""
import paths14
from lab import *
from input13 import entry,freeze,mk_range,synthetic_table,validate
from coff_fixture import parse_obj
from recovery import recover
from ledger13 import audit
def fixture(b,side,case,kind='compiler',with_graph=False):
    data=parse_obj(b);bits=data['bits'];parts=[];entries=[];refs=[]
    extra=[];cursor=0
    def gap(end):
        if end>cursor:
            parts.append(mk_range(b,'m'+str(cursor),cursor,end-cursor,'meta',0,0,None,None,'coff-file-only'))
    for s in sorted(data['sections'],key=lambda s:s['file']):
        if not s['stored']:
            if s['size']:extra.append(f"virtual-only {s['id']} size {s['size']}")
            continue
        off=s['file'];check(off>=cursor,'overlapping sections')
        gap(off)
        rid='s'+str(s['id'])
        role='code' if s['execute'] else 'meta' if s['name'].startswith(('.llvm','.debug')) else 'data'
        parts.append(mk_range(b,rid,off,s['size'],role,s['id'],0,None,hex(int(s['attributes'],16)),s['name']))
        labels=[x for x in data['symbols'] if x['section']==s['id'] and x['offset']<s['size'] and
                 x['name']!=s['name'] and (x['type']==32 or x['storage']==2)]
        if role=='code':
            for x in labels:
                entries.append(entry(rid+':'+str(x['offset']),x['name'],f"COFF symbol {x['index']} file {x['file']}",
                                     f"{rid}@{x['index']}"))
            if not labels:extra.append('unknown function root '+rid)
        for x in s['reloc']:
            # The object displacement is still the input to link-time relocation, even if zero.
            tag={(64,4):'amd64.rel32',(32,6):'i386.dir32',(32,20):'i386.rel32'}.get((bits,x['kind']),'unhandled')
            refs.append(dict(at=rid+':'+str(x['offset']),kind=tag,width=4 if tag!='unhandled' else 0,
              target='s'+str(x['target_section'])+'|'+x['target']+'|'+str(x['target_offset']),
              source=f"COFF file {x['file']} raw {x['raw']}"))
        cursor=off+s['stored']
    gap(len(b))
    f=freeze(b,side,case,bits,parts,entries,refs,kind='coff',basis=kind+'; COFF lab object; no linked addresses',
             environment=['file-level laboratory scope; runtime mapping pending']+extra)
    pin=objid(f);validate(f,b,pin)
    t=synthetic_table(f,b)
    for event in extra:t['events'].append(dict(kind='external-range',scope='*',why=event))
    if extra:t['state']='HOLD'
    if not with_graph:return f,b,t,pin
    g=recover(f,b,t,pin);audit(f,b,t,pin,g)
    return f,b,t,pin,g

def build_set(out):
    from history13 import csvrows
    from independent13 import check_raw
    rows=[];raw=[];mismatches=[]
    for item in csvrows(out/'build/matrix.csv'):
        name=item['build'];d=out/'build'/name
        b=(d/'u.obj').read_bytes();check(sha(b)==item['sha256'],'source')
        f,b,t,p,g=fixture(b,'A',name,with_graph=True)
        for r in f['ranges']:
            if r['role']!='code':continue
            code=b[r['file']:r['file']+r['size']]
            rd=check_raw(f['bits'],code,0)
            supplier=[x['hex'] for x in t['rows'] if x['at'].split(':')[0]==r['id']]
            agree=[v['hex'] for v in rd]==supplier and sum(x['size'] for x in rd)==len(code)
            raw.append(dict(build=name,section=r['id'],name=r['name'],count=len(rd),agree=agree))
            if not agree:mismatches.append(dict(build=name,section=r['id'],reads=rd,table=supplier))
        stats=audit(f,b,t,p,g)
        rows.append(dict(build=name,ranges=len(f['ranges']),functions=len(g['functions']),events=len(t['events']),
                         orphan_rows=len(g['orphan_rows']),unresolved_ijumps=sum(e['kind']=='unknown.ijump' for e in g['edges']),
                         cycles=len(g['cycles']),relocs=len(f['refs']),**stats))
    table(out/'bridge/objects.csv',rows);table(out/'bridge/sections.csv',raw)
    dump(out/'bridge/disagreements.json',mismatches)
    print('objects',len(rows),'code sections',len(raw),'disagreements',len(mismatches))
    print({k:sum(v[k] for v in rows) for k in ['bytes','ranges','functions','events','nodes','blocks','edges','unresolved_ijumps','cycles','orphan_rows','relocs']})
if __name__=='__main__':build_set(P(sys.argv[1]))
