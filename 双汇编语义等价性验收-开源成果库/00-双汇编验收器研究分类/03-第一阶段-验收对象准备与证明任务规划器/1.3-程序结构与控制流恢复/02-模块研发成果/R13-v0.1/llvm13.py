"""External named LLVM COFF tests only. Check preferred coordinates and the small one-code unwind form.
No loading or execution. Candidate generation sees actual input bytes and labels, not FileCheck answers.
"""
from lab import *
from input13 import mk_range,entry,event,freeze,synthetic_table,validate
from transfer13 import deliver,identity
from recovery import recover
from history13 import csvrows
from independent13 import check_raw
from copy import deepcopy
import pefile,struct,re
CASES=['F0','F1','O0','O1','O2','U1','U0']
def scan(raw,key):
    pe=pefile.PE(data=raw)
    hdr=pe.FILE_HEADER;opt=pe.OPTIONAL_HEADER
    check(hdr.Machine==0x8664 and opt.Magic==0x20b and key in CASES,'fixture type')
    sec={s.Name.split(b'\0')[0].decode('ascii'):s for s in pe.sections}
    check(list(sec)==(['.text','.rdata','.pdata','.xdata'] if key[0]=='U' else ['.text']),'fixture sections')
    def off(r):
        s,=[s for s in sec.values() if s.VirtualAddress<=r<s.VirtualAddress+s.Misc_VirtualSize]
        v=s.PointerToRawData+r-s.VirtualAddress
        check(v==pe.get_offset_from_rva(r),'RVA to file');return v
    def field(r,n):
        a=off(r);check(off(r+n-1)+1==a+n and a+n<=len(raw),'span');return raw[a:a+n]
    def get(r,n=4):return int.from_bytes(field(r,n),'little')
    t=sec['.text'];lo=t.VirtualAddress;hi=lo+t.Misc_VirtualSize;labels={};details=[];info=[]
    if key[0]!='U':
        for i in range(hdr.NumberOfSymbols):
            a=hdr.PointerToSymbolTable+18*i
            z,v,n,_,k,aux=struct.unpack_from('<8sIhHBB',raw,a)
            name=z.rstrip(b'\0').decode('ascii')
            check(n==1 and k in (2,3) and aux==0 and name not in labels,'fixed symbol')
            labels[name]=lo+v;details.append([name,'T' if k==2 else 't',lo+v,a])
        check(opt.AddressOfEntryPoint==labels['A'],'entry A')
    else:
        check(not opt.AddressOfEntryPoint,'no linked DLL entry')
        d=opt.DATA_DIRECTORY[0].VirtualAddress
        count,funcs,names,ords=struct.unpack('<IIII',field(d+24,16))
        check(get(d+20)==count==3,'exports')
        for j in range(count):
            idx=get(ords+2*j,2);check(idx<count,'export index')
            a=get(names+4*j);z=raw[off(a):off(a)+12].split(b'\0')[0].decode('ascii')
            check(z not in labels,'unique name')
            labels[z]=get(funcs+4*idx);details.append([z,'export',labels[z],off(funcs+4*idx)])
        check(labels=={s.name.decode('ascii'):s.address for s in pe.DIRECTORY_ENTRY_EXPORT.symbols},'exports reread')
        exc=opt.DATA_DIRECTORY[3];p=sec['.pdata'];x=sec['.xdata']
        check((exc.VirtualAddress,exc.Size)==(p.VirtualAddress,p.Misc_VirtualSize) and exc.Size%12==0,'directory')
        for j in range(0,exc.Size,12):
            at=exc.VirtualAddress+j
            a,b,c=struct.unpack('<III',field(at,12));w=field(c,8)
            check(a in labels.values() and b-a==19 and x.VirtualAddress<=c<=x.VirtualAddress+x.Misc_VirtualSize-8,'pdata')
            check(w[:5]==bytes([1,4,1,0,4]) and w[5]&15==2 and w[6:]==bytes(2),'one small allocation')
            declared=8*((w[5]>>4)+1);body=field(a,b-a)
            check(body[:3].hex()=='4883ec' and body[4]==232 and body[9:13].hex()=='904883c4'
                  and body[13]==body[3] and 0<body[3]<128 and body[14]==233,'template')
            calc=[a+k+5+int.from_bytes(body[k+1:k+5],'little',signed=True) for k in [4,14]]
            check(calc==[lo,lo] and get(lo,1)==0xc3,'call/tail')
            info.append(dict(begin=a,end=b,body_file=off(a),payload=body.hex(),pdata=off(at),xdata=off(c),
                     unwind=w.hex(),owners=sorted(n for n,k in labels.items() if k==a),call=calc[0],jump=calc[1],
                     declared=declared,actual=body[3],conflict=declared!=body[3]))
        check([v['begin'] for v in info]==sorted(set(labels.values())),'sorted pdata')
    check(all(lo<=v<hi for v in labels.values()),'labels in text')
    check(all(s.Misc_VirtualSize<=s.SizeOfRawData and
              s.PointerToRawData+s.SizeOfRawData<=len(raw) for s in sec.values()),'physical sections')
    return dict(case=key,sha256=sha(raw),base=opt.ImageBase,entry=opt.AddressOfEntryPoint,start=lo,end=hi,
        image_size=opt.SizeOfImage,file=t.PointerToRawData,flags=hex(t.Characteristics),names=labels,detail=details,
        unwind=info,other=[[name,s.VirtualAddress,s.Misc_VirtualSize,s.PointerToRawData,hex(s.Characteristics)]
                     for name,s in sec.items() if name!='.text'])
def make(raw,key,s,observed,mask=False):
    v=scan(raw,key);check(canon(observed)==canon(v),'source fields')
    lo=v['start'];start=v['file'];base=v['base'];cursor=0;regions=[];entries=[];events=[]
    def gap(o):
        nonlocal cursor
        check(o>=cursor,'order')
        if o>cursor:regions.append(mk_range(raw,'m'+str(cursor),cursor,o-cursor,'meta',0,0,0,None,'file-only'))
        cursor=o
    owners={}
    for name,p in v['names'].items():owners.setdefault(p,[]).append(name)
    by_start={r['begin']:r for r in v['unwind']}
    points=sorted(set(owners)|{lo})
    for p,nxt in zip(points,[*points[1:],v['end']],strict=True):
        file=start+p-lo;gap(file)
        length=by_start[p]['end']-p if p in by_start else 8 if key[0]=='F' else 1
        check(p+length<=nxt,'overlap')
        r='r'+str(p)
        regions.append(mk_range(raw,r,file,length,'code',1,p-lo,base+p,v['flags'],'.text'))
        for j,name in enumerate(sorted(owners.get(p,[]))):
            label=s+'-'+r+'-'+str(j) if mask else name
            entries.append(entry(r+':0',label,'raw image label '+key+' at '+str(p)))
        cursor+=length
        if p+length<nxt:
            n=nxt-p-length;check(raw[cursor:cursor+n]==b'\xcc'*n,'interstitial material')
            regions.append(mk_range(raw,'z'+str(cursor),cursor,n,'opaque',1,p-lo+length,base+p+length,v['flags'],'.text'))
            cursor+=n
    for i,(name,p,n,file,flags) in enumerate(v['other'],2):
        gap(file);regions.append(mk_range(raw,'u'+str(i),file,n,'opaque',i,0,base+p,flags,name));cursor+=n
    gap(len(raw))
    for q in v['unwind']:
        if q['conflict']:events.append(event('r'+str(q['begin'])+':0','unwind-conflict',
                     'body allocation '+str(q['actual'])+' metadata '+str(q['declared'])+'; keep exceptional domain pending'))
    f=freeze(raw,s,key,64,regions,entries,contract='LLVM-public-COFF/1',basis='named public LLVM linked fixture '+v['sha256'],
              environment=['preferred coordinates only; alternative entries and virtual layout unresolved',
                           'retain all file-only, call, tail, unwind and unobserved effects','field evidence '+objid(v)])
    pin=objid(f);validate(f,raw,pin);t=synthetic_table(f,raw,events=events)
    g=recover(f,raw,t,pin);a=f,raw,t,pin,g;d=deliver(s,a,identity(a))
    check(d['state']=='PENDING' and d['events']==events,'downstream')
    independent=[]
    for z in regions:
        if z['role']!='code':continue
        lines=check_raw(64,raw[z['file']:z['file']+z['size']],int(z['base'],16))
        check(sum(l['size'] for l in lines)==z['size'],'decoder size')
        for l in lines:
            at=z['id']+':'+str(l['at']);node=g['nodes'][at]
            check(node['hex']==l['hex'],'code boundary')
            if l['direct'] is not None:
                check(l['direct']==base+lo and node['target']=='r'+str(lo)+':0','target')
            independent.append([at,l])
    check(len(independent)==len(g['nodes']) and len(d['inventory']['calls'])==len(v['unwind']),'call and row inventory')
    for q in v['unwind']:
        check(all(any(e['kind']==k and e['at']=='r'+str(q['begin'])+':'+str(i) and
            e['target']=='r'+str(lo)+':0' for e in g['edges']) for i,k in [(4,'call'),(14,'jump')]),'callee')
    return a,d,independent
def trial(dest,source):
    check(not dest.exists(),'fresh structure directory')
    rows=[];neg=[];inputs=csvrows(source/'build/index.csv')
    check([q['case'] for q in inputs]==CASES,'population')
    for item in inputs:
        k=item['case'];b=(source/'build'/item['file']).read_bytes()
        check(sha(b)==item['image_sha256'],'input digest')
        v=scan(b,k);dump(dest/(k+'.json'),v)
        if k[0]=='U':
            report=(source/'build'/(k+'-fields.out')).read_text('utf8')
            check([int(z) for z in re.findall(r'ALLOC_SMALL size=(\d+)',report)]==[u['declared'] for u in v['unwind']],'tool reread')
        else:
            lines=[line.split() for line in (source/'build'/(k+'-nm.out')).read_text('utf8').splitlines()]
            check(sorted([[n,h,int(pos,16)-v['base']] for pos,h,n in lines])==sorted([l[:3] for l in v['detail']]),'nm')
        a,d,ind=make(b,k,'A',v)
        f,_,t,p,g=a
        dump(dest/'sides'/(k+'.json'),dict(manifest=f,table=t,pin=p,graph=g,direct=d,decoder=ind))
        rows.append(dict(case=k,image=sha(b),bytes=len(b),labels=len(v['names']),sites=len(set(v['names'].values())),
              entry=v['entry'],rows=len(g['nodes']),functions=len(g['functions']),calls=len(d['inventory']['calls']),
              jumps=sum(e['kind']=='jump' for e in g['edges']),unwind=len(v['unwind']),conflicts=len(d['events']),
              open_regions=len(d['open_regions']),open_exits=len(d['inventory']['open_exits']),atoms=len(g['atoms'])))
        variants=[]
        for n in v['names']:
            bad=deepcopy(v);del bad['names'][n];variants.append(('lost-label-'+n,bad))
        bad=deepcopy(v);bad['entry']+=1;variants.append(('shift-entry',bad))
        for j,item in enumerate(v['unwind']):
            for field in ['begin','end','call','jump','declared','conflict']:
                bad=deepcopy(v);bad['unwind'][j][field]^=1;variants.append(('changed-'+str(j)+'-'+field,bad))
        for test,z in variants:
            try:make(b,k,'A',z)
            except ValueError as err:check(str(err)=='source fields','specific rejection');neg.append(dict(case=k,test=test,reason=str(err)))
            else:raise AssertionError(test)
    table(dest/'images.csv',rows);table(dest/'mutations.csv',neg)
    print('images',len(rows),'changed assertions rejected',len(neg))
if __name__=='__main__':trial(P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve())
