"""Fixed, read-only R12 PE experiment. This does not accept a general input or implement a PE loader."""
from lab import *
from bridge12 import ROOT
from input13 import mk_range,entry,event,freeze,synthetic_table
from transfer13 import deliver,identity
from recovery import recover
from copy import deepcopy
from collections import Counter
import pefile
D=ROOT.parent/'R12-X1'
PINS=SRC/'upstream-pins.json'
def inputs():
    check(digest(PINS)=='6aa3c5618785d1b4bafd6bfa6e67a4ddbd7e5a62a5bc23d4a53a9b2fc28e95b3','local study anchors')
    for name,h in load(PINS).items():check(digest(ROOT.parent/name)==h,'changed R12 input '+name)
    result={}
    for tag in ['32_pe','64_pe']:
        d=ROOT/'pairs'/tag;z=load(d/'binding.json')
        check(z['manifest_sha256']==digest(d/'freeze.json'),'binding')
        for s in 'AB':
            case=tag+s;info=z['sides'][s];path=d/(s+'.object');b=path.read_bytes()
            layout=load(ROOT/'bridge'/(case+'.layout.json'))
            line=load(ROOT/'bridge'/(case+'.lines.json'))
            selected=next(v for v in load(ROOT/'bridge/tests.json') if v['case']==case)
            check(selected['projection']=='HOLD_NO_PE_TYPE' and info['range']['runtime_va']=='UNKNOWN','unsupported in old format')
            check(sha(b)==layout['sha256']==info['object_sha256'] and digest(d/(s+'.asm'))==info['source_sha256'],'slice source')
            q=info['range'];check(b[q['file_offset']:q['file_offset']+q['length']].hex()==info['hex'],'scope')
            rows=[]
            for v in info['rows']:
                at=q['section_offset']+v['offset'];lineidx=next(x for x in line if x['offset']==at)
                check(v['hex']==lineidx['hex'] and v['coordinate']['file_offset']==q['file_offset']+v['offset'] and
                      lineidx['address']==hex(layout['image_base']+q['rva']+v['offset']),'selected location')
                rows.append([at,v['hex'],v['diff'],v['key']])
            result[case]=dict(file=rel(path),origin=digest(d/'binding.json'),original_side=s,bits=info['bits'],
              root=info['object_sha256'],preferred=layout['image_base'],entry=layout['entry_rva'],rows=rows,
              scope=q,fields=[],extra=['original bridge HOLD_NO_PE_TYPE','other intervals','reachability','loader','equivalence'])
    for item in load(D/'link-cases.json'):
        n=item['id'];path=D/'link'/(n+'.exe');data=load(D/'link'/(n+'-decode.json'))
        for fn,h in item['root'].items():
            src=(D/fn).resolve()
            check(D in src.parents and digest(src)==h,'R12-X1 source')
        rows=[[v['offset'],v['hex'],v['diff'],[n,'new',v['offset']]] for v in data['new']]
        fields=item['fields'];old=(D/'link'/item['symbols']['entry']['supplied_by']).read_bytes()
        for v in fields:
            c=v['coff'];k=c['file_offset'];r=c['record_at']
            check(old[k:k+c['width']].hex()==c['field'] and old[r:r+10].hex()==c['record'],'original bytes')
            check(c['interpretation']=='LINK_UNRESOLVED','field authority')
        check([x['base_record'] for x in fields if x.get('base_record')]==item['pe_relocations'],'base events')
        result[n]=dict(file=rel(path),origin=objid(item),original_side='study item',bits=item['bits'],
           root=digest(path),preferred=item['base'],entry=item['symbols']['entry']['rva'],rows=rows,
           scope=None,fields=fields,extra=item['unassessed'],anchors=item['root'],pads=item['pads'])
    check(len(result)==24,'R12 PE population')
    return result

def build(n,v,s,interpretation):
    path=LIB/v['file'];b=path.read_bytes()
    check(sha(b)==v['root'] and interpretation in ('strict','candidate'),'object')
    pe=pefile.PE(data=b);base=pe.OPTIONAL_HEADER.ImageBase;root=pe.OPTIONAL_HEADER.AddressOfEntryPoint
    check(base==v['preferred'] and root==v['entry'] and pe.FILE_HEADER.Machine=={64:0x8664,32:0x14c}[v['bits']],'image')
    parts=[];cursor=0;end=0;image=[];rmap={}
    def gap(k):
        if k>cursor:parts.append(mk_range(b,'m'+str(cursor),cursor,k-cursor,'meta',0,0,0,None,'pending-file'))
    for j,t in enumerate(pe.sections,1):
        a=t.PointerToRawData;m=t.Misc_VirtualSize;va=t.VirtualAddress
        check(cursor<=a and 0<m<=t.SizeOfRawData and t.SizeOfRawData+a<=len(b) and end<=va,'study constraints')
        check(int.from_bytes(b[t.get_file_offset()+36:t.get_file_offset()+40],'little')==t.Characteristics,'flags')
        gap(a)
        role='code' if j==1 else 'opaque' if t.Name.startswith(b'.reloc') else 'data'
        check((role=='code')==bool(t.Characteristics&0x20000000),'single code section')
        part=mk_range(b,'s'+str(j),a,m,role,j,0,base+va,hex(t.Characteristics),t.Name.rstrip(bytes(1)).decode())
        parts.append(part);rmap[j]=part;cursor=a+m
        if end<va:image.append(dict(start=end,end=va,state='pending virtual mapping'))
        image.append(dict(start=va,end=va+m,state='preferred only',rid=part['id'],file=a))
        end=va+m
    gap(len(b));limit=pe.OPTIONAL_HEADER.SizeOfImage;check(end<=limit,'virtual projection')
    if end<limit:image.append(dict(start=end,end=limit,state='pending virtual mapping'))
    code=rmap[1];start=code['file']
    check(root+base==int(code['base'],16) and pe.get_offset_from_rva(root)==start,'entry')
    if v['scope'] is not None:
        q=v['scope'];check(start+q['section_offset']==q['file_offset'] and q['rva']==root+q['section_offset'] and
          q['preferred_va']==hex(base+q['rva']) and q['attrs']==code['attr'] and q['section']==1,'coordinate mismatch')
        check(v['original_side']==s and v['rows'][0][0]==q['section_offset'],'same-file location is not fungible')
    refs=[];issues=[event('*','original','R12 pinned '+v['origin']+' — '+objid(v)),
        event('*','view','only preferred PE addresses; runtime mapping unknown; '+'|'.join(v['extra']))]
    for span in parts:
        if span['role']=='meta':issues.append(event(span['id'],'physical-gap','file bytes outside chosen virtual spans'))
    for idx,z in enumerate(image):
        if 'file' not in z:issues.append(event('*','virtual-gap',str(idx)+' '+objid(z)))
    observations=[];hist=Counter()
    for i,item in enumerate(v['fields']):
        u=item['pe'];pos=u['file_offset'];w=u['width'];coff=item['coff']
        check(b[pos:pos+w].hex()==u['hex'] and pos==pe.get_offset_from_rva(u['rva']) and u['va']==hex(base+u['rva']),'image field')
        dest=[r for r in parts if r['role']!='meta' and r['file']<=pos and pos+w<=r['file']+r['size']]
        check(len(dest)==1,'outside')
        owner=dest[0];o=pos-owner['file'];coord=owner['id']+':'+str(o)
        refs.append(dict(at=coord,width=w,kind='R12.PE-history.'+coff['kind'],
           target=coff['symbol']['name']+'|'+item['mapped_symbol']['va'],source=v['origin']+'#'+str(i)+' '+objid(item)))
        field=item.get('field');info=dict(index=i,owner=coord,sha256=objid(item),conflicts=[],status=item['status'])
        if field:
            off=field['instruction_offset'];ins=next(row for row in v['rows'] if row[0]==off)
            check(owner==code and o==off+field['offset_in_instruction'] and set(ins[2])==set(field['conflicts']),'row disagreement set')
            info['row']=off
            if field['conflicts']:
                info['conflicts'].append('decoder');hist['decoder']+=1
                issues.append(event(coord,'decoder',str(i)+' '+','.join(field['conflicts'])))
        if item.get('intent_match') is False:
            hist['intent']+=1;info['conflicts'].append('intent')
            issues.append(event(coord,'intent',str(i)+' '+item['encoding_target']))
        if len(info['conflicts'])>1:hist['dual']+=1
        if item.get('base_record'):
            r=item['base_record'];k=r['record_at']
            check(b[k:k+2].hex()==r['record'] and r['field']==u['hex'],'base record')
            hist['base']+=1;issues.append(event(coord,'base-record',str(i)+' '+objid(r)))
        observations.append(info)
    context=dict(schema='R13.pe-view/1',image_base=hex(base),entry_rva=root,virtual_size=limit,image=image,
            file_size=len(b),physical=parts,source=objid(v),origin=v['origin'],raw_fields=observations,actual_mapping='UNKNOWN',
            request='re-read each unknown entry and every gap; no hidden rows assumed',counts=dict(hist))
    f=freeze(b,s,n,v['bits'],parts,[entry('s1:0','entry','optional header preferred entry')],refs,
             contract='R13.pe-view/1',basis='R12 fixed PE physical projection '+objid(context),
             environment=['all real loading, unresolved intervals and proof tasks stay open'])
    pin=objid(f)
    spans=[]
    for at,h,conf,record in v['rows']:
        check(b[start+at:start+at+len(h)//2].hex()==h,'unsupported row')
        spans.append((at,len(h)//2))
    t=synthetic_table(f,b,starts={'s1':spans},events=issues)
    for q,(at,h,conf,record) in zip(t['rows'],v['rows'],strict=True):
        check(q['hex']==h,'input bytes')
        q['evidence']=v['origin']+'#'+str(record)
        if conf and interpretation=='strict':q['status']='R12-conflict'
    t['events'].append(event('*','interpretation',interpretation+'; preserve all upstream tasks'))
    g=recover(f,b,t,pin);arg=f,b,t,pin,g
    direct=deliver(s,arg,identity(arg))
    check(direct['state']=='PENDING' and t['state']=='HOLD' and direct['events']==t['events'],'lost PE claims')
    missing=[a for a in g['atoms'] if a['kind']=='gap']
    requested=[dict(rid=a['rid'],file=a['file'],size=a['hi']-a['lo'],id=a['id'],why='missing rows or competing interpretations')
               for a in missing]
    calls=[]
    for u in direct['inventory']['calls']:
        x=g['edges'][int(u[1:])];p=g['nodes'][x['at']]
        check(x['kind']=='reloc.call' and p['hex'].startswith('e8') and p['file']==start,'unresolved dependency')
        addr=base+root+5+int.from_bytes(b[start+1:start+5],'little',signed=True);k=addr-(base+root)
        check(addr==int(v['fields'][0]['encoding_target'],16) and p['target']=='s1:'+str(k),'relative target')
        gap=next(a for a in missing if a['lo']<=k<a['hi'])
        calls.append(dict(original=u,from_row=p['row'],encoded_preferred=hex(addr),target_file=start+k,
             scope=gap['id'],unknown=True,why='target row not in frozen table'))
    check(len(calls)==int(bool(v['fields'])),'call count')
    return arg,dict(direct=direct,context=context,work=requested,calls=calls,pin=identity(arg))
