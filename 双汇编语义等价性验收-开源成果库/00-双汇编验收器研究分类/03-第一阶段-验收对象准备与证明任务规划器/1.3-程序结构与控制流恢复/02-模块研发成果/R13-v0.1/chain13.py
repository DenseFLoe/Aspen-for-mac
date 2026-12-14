"""Bridge of the pinned public-lab R11 full04 receipt and R12 peer-trial. Read only.
The earlier owner keeps the original PE envelope. R13 uses a file projection with explicit preferred addresses.
"""
from lab import *
from bridge12 import ROOT
from recovery import recover
from transfer13 import identity,deliver
from input13 import mk_range,freeze,event,inspect_one
import re
UP=STAGE/'1.1-验收对象、来源及范围冻结/01-研究资料/20261213-冻结验证/full04'
PIN='dc2ac621d60e3c11cb549520ffffb7cb8fda6123ee71dcccfb65c4bd2e06241b'
TEST='280add2f5ee65435bbfda832925382a092223eab689b39ad2d858d371ec7b1d6'
RECEIPT='880aa0b9b4693519b42487408cce89381addaffc5c5a1b093d696bfb53ea09e4'
def aligned(u,v,label):check(canon(u)==canon(v),label)
def snapshot():
    trial=ROOT/'peer-trial.json';freeze11=UP/'calls/04-freeze.json';receiver=UP/'calls/05-read-1.2.json';d=UP/'bundle'
    check(digest(trial)==TEST and digest(freeze11)==RECEIPT and
       digest(receiver)=='8d6a89a0d110d8e9f126a89aa34262d9d0eeb37b082c95b2c84b9a8f0227b02e','peer records')
    meta=d/'handoff.json'
    check(digest(meta)=='3f28e3d544ce1813c8922dab88badbe799c14c86fc3ea5c7ed4e31a325632369','handoff identity')
    read12=load(receiver)['observed'];source=load(trial);r=load(meta)
    check(source['bundle']==PIN==load(freeze11)['observed']['bundle_sha256']==read12['bundle_sha256']
          and source['receipt']==RECEIPT and r['routes']['1.2']==[1,2] and read12['consumer']=='1.2'
          and read12['status']=='READ','receipt')
    seen=[stamp(p) for p in (trial,freeze11,receiver,meta)]
    def file(name):
        path=(d/name).resolve()
        check(d.resolve() in path.parents,'file outside frozen study')
        ref=r['materials'][name];raw=path.read_bytes()
        check(len(raw)==ref['size'] and sha(raw)==ref['sha256'],'raw material')
        seen.append(stamp(path))
        return raw
    prog=parse(file('programs.json'));scope=parse(file('scope.json'))
    aligned(read12['outputs'],{'programs.json':prog,'scope.json':scope},'routing')
    for key in ('batch','lock_sha256','delivery_sha256','contract_sha256'):aligned(prog[key],scope[key],'pair metadata')
    order=scope['contract']['expected']
    aligned(order,[x['id'] for x in prog['objects']],'ids');aligned(order,[x['id'] for x in scope['objects']],'scope')
    aligned([(k,s) for k in order for s in 'AB'],[(x['id'],x['side']) for x in source['results']],'order')
    items={}
    for j,x in enumerate(source['results']):
        s=x['side'];pr=prog['objects'][j//2][s];layout=scope['objects'][j//2][s]
        aligned(pr['layout'],layout,'layout change')
        aligned(x['regions'],layout['ranges'],'scope partition')
        check(PIN==x['bundle'] and x['file']==pr['file'] and x['listing']==pr['listing'] and x['status']=='HOLD','side')
        raw=file(x['file']);asm=file(x['listing'])
        check((len(raw),sha(raw),sha(asm))==(x['size'],x['sha'],x['listing_sha']),'source')
        check(layout['mode']==x['object']['bits'] and layout['machine']==int(x['object']['machine'],16),'machine')
        items[x['id']+'-'+s]=(x,raw,asm)
    return items,seen
def ranges(x,raw):
    sections={s['id']:s for s in x['object']['sections']};out=[];cur=0
    pe=x['object']['format']=='PE';meta=0 if pe else None
    def outside(a,b,label):
        if b>a:out.append(mk_range(raw,'m'+str(a),a,b-a,'meta',0,0,meta,None,label))
    for interval in x['regions']:
        a,b=interval['start'],interval['end']
        check(a==cur and a<b and sha(raw[a:b])==interval['sha256'],'unaccounted file span')
        cur=b;tag=interval['region']
        if not tag.startswith('section-'):
            outside(a,b,tag);continue
        j=int(tag.split('-')[1]);r=sections[j];off=r['header']
        check(r['raw']==a and r['raw_size']==b-a and (not pe or r['usable']<=r['raw_size']),'section')
        def word(i):return int.from_bytes(raw[off+i:off+i+4],'little')
        check(word(20)==a and word(16)==b-a and word(36)==int(r['attrs'],16),'section header')
        if pe:
            check(word(12)==r['rva'] and word(8)==r['virtual_size'],'preferred layout')
            pos=int(x['object']['preferred_base'],16)+r['rva']
        else:pos=None
        if r['usable']:
            role='code' if r['name']=='.text' else 'opaque'
            out.append(mk_range(raw,'s'+str(j),a,r['usable'],role,j,0,pos,hex(word(36)),r['name']))
        outside(a+r['usable'],b,'raw surplus; not classified as instructions')
    code,=[z for z in out if z['role']=='code']
    aligned(x['selected_file_span'],[code['file'],code['file']+code['size']],'text projection')
    check(cur==len(raw) and len(raw)-code['size']==x['not_in_selected_span'],'end')
    return out,code
def side(data,variant):
    x,raw,asm=data;parts,c=ranges(x,raw)
    n=x['id'];s=x['side'];bits=x['object']['bits'];pe=x['object']['format']=='PE';rid=c['id']
    refs=[];rows=[];source=[];cursor=0
    ev=[event('*','upstream',reason) for reason in x['reasons']]
    ev.extend(event('*','virtual-only','section '+str(j)+' size '+str(k)) for j,k in x['virtual_only'])
    ev.append(event('*','outside','check all nonselected intervals, actual mapping, aliases, observable effects'))
    for r in x['rows']:
        k=r['observation'];off=k['offset'];code=bytes.fromhex(k['hex'])
        aligned(r['key'],[PIN,n,s,sha(raw),c['section'],bits,'R12/0.1',off],'key')
        pos=c['file']+off;at=rid+':'+str(off)
        co=r['coordinate'];check(pos==co['file_offset'] and co['length']==len(code)
             and co['section_offset']==cursor==off and raw[pos:pos+len(code)]==code,'row')
        check(int(co['attrs'],16)==int(c['attr'],16) and co['section']==c['section'] and co['runtime_va']=='UNKNOWN','coordinate')
        if pe:check(int(co['preferred_va'],16)==int(c['base'],16)+off and
             co['rva']==int(c['base'],16)-int(x['object']['preferred_base'],16)+off,'PE coordinate')
        else:check(co['preferred_va'] is None and co['rva'] is None,'invented COFF VA')
        line=asm.decode('utf8').splitlines()[r['line']-1]
        before=line.split(':',1)[1]
        check(r['listing_text'] in before and code.hex(' ') in before,'listing mismatch')
        cursor+=len(code)
        source.append(dict(key=r['key'],file=pos,hex=k['hex'],line=r['line'],holds=r['holds'],row=objid(r),direct=r['direct']))
        for h in r['holds']:ev.append(event(at,'R12.hold',h))
        if r['direct']:
            z=r['direct'];i=z['field_file_offset'];field=bytes.fromhex(z['encoded'])
            check(raw[i:i+len(field)]==field and i+len(field)==pos+len(code) and
                 int.from_bytes(field,'little',signed=True)==z['displacement'],'encoded displacement')
            if z['state']=='UNRESOLVED':ev.append(event(at,'R12.direct','unresolved by source record '+objid(z)))
        for fix in r['relocations']:
            start=fix['file_offset'];idx=fix['record_at'];sym=fix['symbol'];j=sym['file_offset']
            check(fix['kind']=='REL32' and fix['width']==4 and raw[start:start+4].hex()==fix['field'] and
                raw[idx:idx+10].hex()==fix['record'] and raw[j:j+18].hex()==sym['raw'],'original fixup')
            refs.append(dict(at=rid+':'+str(start-c['file']),width=4,kind='amd64.rel32' if bits==64 else 'i386.rel32',
                target=sym['name'],source='R12 '+objid(fix)+' at '+str(idx)+' '+fix['record']))
    check(cursor==c['size'],'input text tail')
    f=freeze(raw,s,n,bits,parts,[],refs,kind='raw' if pe else 'coff',contract='R11-R12-only/1',
         basis='external '+PIN+' original '+x['file']+' peer '+objid(x),
         environment=['unknown entry set','PE projection at preferred coordinates only' if pe else 'COFF before link',
                      'original partition and virtual spans retained by peer hash'])
    for r,q in zip(x['rows'],source,strict=True):
        k=r['observation'];off=k['offset'];code=bytes.fromhex(q['hex'])
        info=inspect_one(f,c,off,code)
        check(info['flow']=={'conditional':'cond'}.get(r['flow'],r['flow']),'instruction kind')
        status='conflict' if variant=='strict' and r['holds'] else 'candidate'
        rows.append(dict(at=rid+':'+str(off),hex=q['hex'],flow=info['flow'],target=info['target'],status=status,
                         evidence='R12 key '+objid(q['key'])+' record '+q['row']+' projection '+variant))
    t=dict(schema='R13.rows/1',manifest=objid(f),contract=f['contract'],side=s,state='HOLD',rows=rows,events=ev,hints=[])
    p=objid(f);g=recover(f,raw,t,p);args=f,raw,t,p,g
    direct=deliver(s,args,identity(args))
    check(direct['state']=='PENDING' and direct['input_state']=='HOLD' and not f['entries'],'HOLD retention')
    return args,dict(direct=direct,source=source,metadata=objid(x),unknown_environment=x['virtual_only'])
def main(out):
    d=out/'chain';items,index=snapshot();rows=[];pins={}
    table(d/'originals.csv',index)
    for k,data in items.items():
        x=data[0]
        for mode in ('strict','candidate'):
            args,record=side(data,mode);f,_,t,p,g=args
            put(d/mode/(k+'.json'),canon(dict(freeze=f,table=t,graph=g,**record)))
            pins[mode+'/'+k]=identity(args)
            rows.append(dict(item=k,variant=mode,bytes=len(data[1]),selected=sum(len(z['hex'])//2 for z in t['rows']),
              outside=x['not_in_selected_span'],virtual=sum(k for j,k in x['virtual_only']),rows=len(t['rows']),
              flagged=sum(bool(y['holds']) for y in x['rows']),conflicts=sum(y['status']=='conflict' for y in g['rows']),
              events=len(t['events']),nodes=len(g['nodes']),orphan=len(g['orphan_rows']),edges=len(g['edges']),
              unresolved=len(g['to16']['open_exits']),calls=len(g['to16']['calls']),references=len(f['refs']),
              status=t['state'],pending=record['direct']['whole_side']))
    dump(d/'pins.json',pins);table(d/'summary.csv',rows)
    for variant in ('strict','candidate'):
        total={k:sum(r[k] for r in rows if r['variant']==variant) for k in rows[0] if type(rows[0][k]) is int}
        print(variant,total)
        check([total[k] for k in ('bytes','selected','rows','flagged','references')]==[37808,297,89,22,8],'population')
if __name__=='__main__':main(P(sys.argv[1]).resolve())
