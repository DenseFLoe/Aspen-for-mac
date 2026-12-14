"""Verify the new secondary reader independently of the production reader, with unchanged r05 expectations."""
from held import *
from collections import Counter
import importlib.util as il, struct
m02=old.parent/'m02'
matrix=old.parent/'r05/held'
def load_tool(n,path):
    spec=il.spec_from_file_location(n,path)
    mod=il.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod
def coff(b):
    # Reconstruct the claims from the raw COFF header; let the candidate validate them.
    machine,count,stamp,symbols,nslots,width,flags=struct.unpack_from('<HHIIIHH',b)
    assert width==0 and symbols and machine in (332,34404)
    start=symbols+18*nslots
    extent=int.from_bytes(b[start:start+4],'little')
    sections=[];raw_intervals=[]
    for j in range(count):
        loc=20+40*j
        field=b[loc:loc+8]
        virtual,rva,length,ptr,relo,line,nrel,nline,ch=struct.unpack_from('<IIIIIIHHI',b,loc+8)
        assert ch&0x01000000==0
        name=field.split(b'\0')[0]
        link=None
        if name.startswith(b'/'):
            index=int(name[1:])
            name=b[start+index:min(start+extent,start+index+4097)].split(b'\0')[0]
            link=dict(table=start,index=index,file_offset=start+index,bytes=len(name),in_image=False)
        physical=length if ptr else 0
        if physical:raw_intervals.append((ptr,ptr+length,'section-'+str(j+1)))
        sections.append(dict(index=j+1,name_hex=field.hex(),name=name.decode('utf8','backslashreplace'),name_reference=link,
            header=dict(pointer_to_raw_data=ptr,size_of_raw_data=length,virtual_size=virtual),flags=ch,address=rva,decode=bool(ch&0x20000020),
            bytes=physical,offset=ptr if physical else None,relocation_offset=relo if nrel else None,relocations=nrel))
    end=0
    pieces=[]
    for a,e,lab in [(0,20+40*count,'headers'),*sorted(raw_intervals),(len(b),len(b),'end')]:
        assert a>=end
        if a>end:pieces.append(dict(start=end,end=a,region='outside-sections',sha256=sha(b[end:a])))
        if e>a:pieces.append(dict(start=a,end=e,region=lab,sha256=sha(b[a:e])))
        end=e
    return dict(**desc(b),kind='obj',sections=sections,ranges=pieces,machine=machine,mode=32 if machine==332 else 64,
                string_table=dict(offset=start,recorded=extent,occupied=max(extent,4)))
def linker(raw):
    offset=8
    indexes=[];physical=[];num=0
    while offset<len(raw):
        n=int(raw[offset+48:offset+58]);token=raw[offset:offset+16].rstrip().decode()
        if token in ('/','/SYM64/'):indexes.append((num,token,raw[offset+60:offset+60+n]))
        elif token!='//':physical.append(offset)
        offset+=60+n+n%2
        num+=1
    assert offset==len(raw)
    return indexes,physical
def retained():
    assert sha(read(m02.parent/'m02.sha256.json'))=='11ec29d9fa318b42e9751f1644eaa5f3dd9cf6ae638900caa277d0a476f3465d'
    for n,record in get(m02.parent/'m02.sha256.json').items():assert desc(read(m02/n))==record
    idx=get(m02/'archive-index.json')
    for path,rec in idx.items():
        with zipfile.ZipFile(m02/(rec['origin']+'.nupkg')) as z:
            raw=z.read(path)
        assert sha(raw)==rec['member']['sha256']
        yield path,rec,raw
def physical_entries(rec,raw):
    for entry in rec['positions']:
        at=entry['at']+60
        data=raw[at:at+entry['body']['size']]
        assert desc(data)==entry['body']
        if entry['kind']!='metadata':yield entry,data
def run():
    pp=code/'v2.5.1/ports.py'
    stable=v/'ports.py'
    reader=load_tool('intake_probe',pp)
    legacy=load_tool('old_probe',stable)
    original=get(matrix/'matrix-results.json')
    h=sha(read(matrix/'matrix-plan.json'))
    assert h=='cf171f8896e01319b7557d358342137cf500ce873d3d3a2ad9844c980cc59839'==original['plan']
    cases=get(matrix/'matrix-plan.json')
    save('secondary-plan.json',dict(previous=sha(read(stable)),current=sha(read(pp)),oracle=h,source=sha(read(m02/'archive-index.json')),count=len(cases),
        roles='Preserve the original code vs storage roles. Historical expected=false must stop. All original libraries and ordinary members must pass in their own roles.'))
    large={}
    real={}
    for path,rec,raw in retained():
        reader.check_linkers(*linker(raw))
        sample=[]
        for item,data in physical_entries(rec,raw):
            result=dict(at=item['at'],raw=desc(data),kind=item['kind'])
            if item['kind']=='coff':
                layout=coff(data)
                program=bool(item['executable'])
                reader.verify_span(data,layout,program=program)
                if item['sections']>10000:large[sha(data)]=data
                result.update(program=program,sections=item['sections'])
            sample.append(result)
        real[path]=dict(name=rec['origin'],archive=desc(raw),positions=sample)
    save('secondary-real.json',real)
    results={}
    for key,desc0 in cases.items():
        if desc0['retained']:
            b=read(old.parent/desc0['retained']['path'])
        else:
            a=bytearray(large[desc0['original']['sha256']])
            for delta in desc0['delta']:
                value=bytes.fromhex(delta['replacement'])
                pos=delta['offset'];a[pos:pos+len(value)]=value
            b=bytes(a)
        assert desc(b)==desc0['material']
        if desc0['kind']=='obj':layout=coff(b)
        item={}
        for label,ver in [('old',legacy),('current',reader)]:
            try:
                if desc0['kind']=='link':ver.check_linkers(*linker(b))
                elif label=='old':ver.verify_span(b,layout)
                else:ver.verify_span(b,layout,program=desc0['program'])
                item[label]='ok'
            except ValueError as err:item[label]='stopped: '+str(err)
        item['expected']=desc0['expected']
        item['production']=original['observations'][key]['status']
        item['matches_previous']=(item['old']=='ok')==(original['observations'][key]['secondary']=='OK')
        item['matches_expected']=(item['current']=='ok')==item['expected']
        results[key]=item
    save('secondary-results.json',results)
    print('real',len(real),'matrix',len(cases),'counts',Counter((x['expected'],x['old']=='ok',x['current']=='ok') for x in results.values()))
    print('unexpected',[(k,record) for k,record in results.items() if not record['matches_expected']][:3])
    assert all(x['matches_expected'] and x['matches_previous'] for x in results.values())
if __name__=='__main__':run()
