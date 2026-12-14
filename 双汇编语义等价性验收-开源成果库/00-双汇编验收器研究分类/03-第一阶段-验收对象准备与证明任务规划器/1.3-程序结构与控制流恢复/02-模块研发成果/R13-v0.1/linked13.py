"""Narrow, conditional target witness for three exact templates in the five local tiers DLLs.
Data only. No DLL is loaded. The arithmetic proof applies on normal paths under the stated premises.
"""
import pefile,struct
from lab import *
from independent13 import check_raw
from copy import deepcopy
PRE=['entry at exported tiers, no other predecessors to the dispatch prefix','RCX[31:0] arbitrary; x64 integer instruction effects as documented',
     'stable readable code and read-only table at linked relative addresses, no alias, relocations or external changes',
     'no synchronous fault or external intervention on the normal transition being checked',
     'stack frame accessible, not aliased or modified between spill and reload for stack form',
     'label/reference witness applies to this exact linked file and all instruction starts']
def get_parts(b,ref):
    check(sha(b)==ref['sha256'],'identity')
    pe=pefile.PE(data=b)
    check(pe.FILE_HEADER.Machine==0x8664,'AMD64')
    x=[r for r in pe.DIRECTORY_ENTRY_EXPORT.symbols if r.name==b'tiers']
    check(len(x)==1 and x[0].address==ref['reference']['tiers'],'entry')
    start=x[0].address;table=ref['table_rva'];site=ref['site']
    check(0<=site-start<80,'dispatch prefix bound')
    r=pe.get_section_by_rva(table);code=pe.get_section_by_rva(start)
    check(r and code and table+32<=r.VirtualAddress+r.SizeOfRawData and site+2<=code.VirtualAddress+code.SizeOfRawData,'extent')
    check(r.Characteristics & 0xc0000000==0x40000000 and code.Characteristics & 0xa0000000==0x20000000,'attributes')
    blob=pe.get_data(start,site+2-start);table_data=pe.get_data(table,32)
    return dict(image=sha(b),entry=start,site=site,prefix=blob.hex(),table=table,words=table_data.hex(),
        rdata_attr=hex(r.Characteristics),text_attr=hex(code.Characteristics),text=code.VirtualAddress,
        text_size=code.Misc_VirtualSize,env=list(PRE),ref_hash=objid(ref))
def local(x,ref,starts):
    check(x['env']==PRE and x['ref_hash']==objid(ref) and x['image']==ref['sha256'],'unbound premises')
    check(x['site']==ref['site'] and x['entry']==ref['reference']['tiers'] and x['table']==ref['table_rva'],'coordinates')
    check(int(x['rdata_attr'],16)&0xc0000000==0x40000000 and int(x['text_attr'],16)&0xa0000000==0x20000000,'permissions')
    code=bytes.fromhex(x['prefix']);start=x['entry']
    def h(s):return bytes.fromhex(s)
    if code.startswith(h('4883ec38894c24308b44243048894424284883e8070f87')):
        # x64 load into EAX zeros high half. The zero-extended value is saved at [RSP+40].
        form='stack';after=27;lea=32;size=4
        check(code[after:lea]==h('488b442428'),'stack reload')
    elif code.startswith(h('83f90777')):
        form='register';after=5;lea=7;size=1
        check(code[after:lea]==h('89c8'),'zero extension eax')
    elif code.startswith(h('83f9070f87')):
        form='self';after=9;lea=9;size=4
    else:raise ValueError('unrecognised guard')
    dest=start+after+int.from_bytes(code[after-size:after],'little',signed=True)
    check(code[lea:lea+3]==h('488d15' if form=='self' else '488d0d'),'table lea')
    table=start+lea+7+int.from_bytes(code[lea+3:lea+7],'little',signed=True)
    check(code[lea+7:]==h('89c94863048a4801d0ffe0' if form=='self' else '486304814801c8ffe0'),'load/extend/add/jump')
    check(x['site']==start+len(code)-2 and x['table']==table and table>=0,'table address')
    targets=[table+t for t in struct.unpack('<8i',h(x['words']))]
    check(targets==ref['targets'],'slot order')
    check(all(t in starts and t>x['site'] and x['text']<=t<x['text']+x['text_size'] for t in [*targets,dest]),'code boundaries')
    return dict(kind=form,site=x['site'],fall=start+after,alternatives=[dict(input=i,output=t) for i,t in enumerate(targets)],
         otherwise=dest,domain='low uint32 of RCX, unsigned, other half arbitrary',scope='normal dispatch only; no alternate entries',
         remaining=['faults','external updates','memory model','entry provenance','continuation and termination','indirect residual'],
         premises=x['env'],authority='none')
def check_images(base,other):
    refs=load(base/'pe/reference.json')
    summary=[];mutations=[];output={}
    for tag,ref in refs.items():
        path=other/'linked'/(tag+'.dll');b=path.read_bytes()
        x=get_parts(b,ref);pe=pefile.PE(data=b)
        begin=x['entry']
        stop=max([x['site']+256,*ref['targets']])
        rs=check_raw(64,pe.get_data(begin,stop-begin),begin)
        starts={begin+t['at'] for t in rs}
        y=local(x,ref,starts)
        output[tag]=dict(input=x,result=y,reading=rs)
        check(next(t['direct'] for t in rs if t['name']=='ja')==y['otherwise'],'alternate branch read')
        for k in ('skip-premise','writable','wrong-site','table-shift','slot-swap','wrong-index','wrong-guard','bad-default','high-half'):
            z=deepcopy(x);u=bytearray.fromhex(z['prefix'])
            if k=='skip-premise':z['env'].pop()
            if k=='writable':z['rdata_attr']='0xc0000040'
            if k=='wrong-site':z['site']+=1
            if k=='table-shift':z['table']+=4
            if k=='slot-swap':z['words']=z['words'][8:]+z['words'][:8]
            if k=='wrong-index':u[-6]^=1
            if k=='wrong-guard':u[u.index(7)]=8
            if k=='bad-default':
                pos=y['fall']-begin
                sz=1 if y['kind']=='register' else 4
                u[pos-sz:pos]=b'\x00'*sz
            if k=='high-half':
                key={'self':'89c9','stack':'8b442430','register':'89c8'}[y['kind']]
                i=u.index(bytes.fromhex(key));u[i:i+2]=bytes.fromhex('9090')
            z['prefix']=u.hex()
            try:local(z,ref,starts);reason=''
            except Exception as ex:reason=str(ex)
            mutations.append(dict(case=tag,kind=k,rejected=bool(reason),reason=reason,projection=objid(z)))
        summary.append(dict(case=tag,form=y['kind'],entry=hex(begin),default=hex(y['otherwise']),site=hex(y['site']),
                        table=hex(x['table']),slots=len(y['alternatives']),identity=sha(b)))
    directory=base/'linkedcheck';dump(directory/'targets.json',output)
    table(directory/'summary.csv',summary);table(directory/'mutations.csv',mutations)
    misses=[v for v in mutations if not v['rejected']]
    print('linked cases',len(summary),'mutants',len(mutations),'missed',misses)
    check(len(output)==5 and len(mutations)==45 and not misses,'linked checker coverage')
if __name__=='__main__':check_images(P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve())
