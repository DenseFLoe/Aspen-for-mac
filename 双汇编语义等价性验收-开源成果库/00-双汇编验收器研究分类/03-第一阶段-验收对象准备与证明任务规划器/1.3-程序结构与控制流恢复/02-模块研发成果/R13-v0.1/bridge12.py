"""Read-only import of 37 pinned R12/0.1 synthetic file-pair directories.
This is a slice projection, never an authorization to ignore the rest of the object.
"""
from lab import *
from input13 import freeze,mk_range,entry,event,inspect_one,validate_table,validate,exact
from recovery import recover
from ledger13 import audit
ROOT=STAGE/'1.2-汇编解析、解码与规范表示/01-研究资料/20261213-R12-01'
INDEX='732bc2314958489be51903c92ea590cbef3b105b088f94adaf7f62aafc5cbf6b'
def agree(x,y,why):check(canon(x)==canon(y),why)
def project(record,side,plan,result,d):
    a=plan[side];q=result['sides'][side]
    original=(d/(side+'.object')).read_bytes()
    source=(d/(side+'.asm')).read_bytes()
    for k,v in [('object_sha256',sha(original)),('source_sha256',sha(source)),
                ('object_size',len(original)),('source_size',len(source))]:
        agree(a[k],v,k);agree(q[k],v,k)
    for k in ('range','id','bits','machine','format'):agree(a[k],q[k],k)
    c=q['range'];start=c['file_offset'];end=start+c['length']
    data=original[start:end]
    check(len(data)==c['length'] and start>=0 and sha(data)==a['range_sha256'] and data.hex()==q['hex'],'range source')
    check(q['format'] in ('PE','COFF') and q['status'] in ('CANDIDATE','HOLD') and a['role']=='code','unsupported input class')
    pos=None if a['format']=='COFF' else int(c['preferred_va'],16)
    region=mk_range(data,section=c['section'],section_off=c['section_offset'],address=pos,attr=hex(int(c['attrs'],16)))
    refs=[]
    for ref in q['relocations']:
        offset=ref['file_offset']-start
        check(data[offset:offset+ref['width']].hex()==ref['field'],'relocation field')
        check(original[ref['record_at']:ref['record_at']+10].hex()==ref['record'],'relocation evidence')
        refs.append(dict(at='c:'+str(offset),width=ref['width'],kind=ref['kind'],target=ref['symbol']['name'],
                         source='R12 raw record at '+str(ref['record_at'])+' '+ref['record']))
    origin=dict(freeze=record['root'],binding=record['result_sha'],id=a['id'],side=side,object=sha(original),
                source=sha(source),coordinate=c,size=len(original),slice=sha(data),state=q['status'],pair=result['status'],
                outside=[[lo,hi] for lo,hi in ((0,start),(end,len(original))) if hi>lo],unknown=q['unknown'],
                reasons=q['reasons'],pair_reasons=result['reasons'],reloc_scope=q['reloc_scope'])
    f=freeze(data,side,record['case'],a['bits'],[region],[entry('c:0',source='candidate slice start; no ABI assertion')],
             refs,kind='coff' if pos is None else 'raw',contract=plan['contract'],
             basis='R12 only slice '+objid(origin)+' object '+sha(original)+' offset '+str(start)+' binding '+record['result_sha'],
             environment=['external full-object obligations, original coordinates in crosswalk',
                          'COFF section-relative' if pos is None else 'PE preferred VA only',*q['unknown']])
    events=[event('*','R12.unknown',k) for k in q['unknown']]
    events.extend(event('*','R12.side',k) for k in q['reasons'])
    events.extend(event('*','R12.pair',k) for k in result['reasons'])
    events.append(event('*','R12.slice','unverified remainder of full object '+objid(origin)))
    rows=[];anchors=[]
    for j,row in enumerate(q['rows']):
        o=row['offset'];raw=bytes.fromhex(row['hex'])
        agree(row['key'],[record['root'],side,sha(original),q['id'],q['bits'],o],'key')
        x=row['coordinate']
        coord=dict(c,file_offset=start+o,length=len(raw),section_offset=c['section_offset']+o)
        if pos is not None:coord.update(rva=c['rva']+o,preferred_va=hex(pos+o))
        agree(coord,x,'row location')
        check(data[o:o+len(raw)]==raw and len(raw)>0,'raw encoding')
        for s in row['holds']:events.append(event('c:'+str(o),'R12.row',s))
        review=inspect_one(f,region,o,raw)
        # REL32 placeholders still require a call dependency, never use the raw addend as a target.
        state='conflict' if set(row['holds'])-{'LINK_TARGET_UNRESOLVED'} else 'candidate'
        if review['flow'] in ('call','jump','cond'):
            check(any(v.get('target') for v in row['iced']['ops']),'missing upstream encoded target')
            encoded=int(next(v['target'] for v in row['iced']['ops'] if 'target' in v),16)
            if a['format']=='COFF' and c['section_offset']<=encoded<c['section_offset']+len(data):
                check(review['target']=='c:'+str(encoded-c['section_offset']),'relative target')
        rows.append(dict(at='c:'+str(o),hex=raw.hex(),flow=review['flow'],target=review['target'],
             status=state,evidence='pinned R12 row '+str(j)+' '+objid(row)))
        anchors.append(dict(row=j,key=row['key'],offset=o,coordinate=x,source_line=row.get('line'),
                            imported=state,holds=row['holds'],hash=objid(row)))
    t=dict(schema='R13.rows/1',manifest=objid(f),side=side,contract=f['contract'],
           state='HOLD' if result['status']=='HOLD' or q['status']=='HOLD' else 'CANDIDATE',
           events=events,rows=rows,hints=[])
    p=objid(f);validate(f,data,p);validate_table(t,f,p)
    g=recover(f,data,t,p);audit(f,data,t,p,g)
    return (f,data,t,p,g),dict(origin=origin,rows=anchors)
def selected():
    idx=ROOT/'pairs.json'
    raw=idx.read_bytes()
    check(sha(raw)==INDEX,'R12 reference index changed')
    recs=parse(raw);dirs={p.name for p in (ROOT/'pairs').iterdir() if p.is_dir()}
    items=[x for x in recs if x['case'] in dirs]
    check(len(recs)==109 and len(items)==len(dirs)==37,'R12 cohort')
    return items
def inputs(rec):
    d=ROOT/'pairs'/rec['case']
    rb=(d/'binding.json').read_bytes();fb=(d/'freeze.json').read_bytes()
    check(sha(fb)==rec['input'] and sha(rb)==rec['result_sha'],'R12 changed')
    v=parse(rb);u=parse(fb)
    check(v['version']==u['version']=='R12/0.1' and v['purpose']=='STRUCTURE_ONLY' and
          u['contract']=='SYNTHETIC-CODE-1' and v['manifest_sha256']==sha(fb),'wire contract')
    check(v['status']==rec['status'] and v['status'] in ('CANDIDATE','HOLD'),'status')
    if sha(fb)!=rec['root']:
        check(v['status']=='HOLD' and 'MANIFEST' in v['reasons'],'stale')
        return None,dict(reason='stale manifest; both originals remain pending',upstream=v,actual=sha(fb),root=rec['root'])
    a,x=project(rec,'A',u,v,d);b,y=project(rec,'B',u,v,d)
    return (a,b),dict(A=x,B=y)
def run_bridge(base):
    index=[];out=[]
    for rec in selected():
        n=rec['case'];d=ROOT/'pairs'/n
        for name in ('A.object','A.asm','B.object','B.asm','binding.json','freeze.json'):index.append(stamp(d/name))
        pair,origin=inputs(rec)
        dump(base/'r12/origin'/(n+'.json'),origin)
        if pair is None:
            out.append(dict(case=n,upstream='HOLD',projection='HOLD_ALL',rows=0,conflict=0,events=0,unresolved_calls=0));continue
        for arg in pair:
            f,raw,t,p,g=arg
            put(base/'r12/graphs'/(n+f['side']+'.json'),canon(dict(freeze=f,table=t,graph=g)))
        out.append(dict(case=n,upstream=rec['status'],projection='slices',rows=sum(len(u[2]['rows']) for u in pair),
             conflict=sum(y['status']=='conflict' for u in pair for y in u[4]['rows']),
             events=sum(len(u[2]['events']) for u in pair),
             unresolved_calls=sum(y['kind']=='reloc.call' for u in pair for y in u[4]['edges'])))
    table(base/'r12/summary.csv',out);table(base/'r12/originals.csv',[stamp(ROOT/'pairs.json'),*index])
    print(len(out),{k:sum(v[k] for v in out) for k in ('rows','conflict','events','unresolved_calls')})
if __name__=='__main__':run_bridge(P(sys.argv[1]))
