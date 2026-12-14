"""Joint study: follow getter/setter references from our own linked laboratory images.
Do not load the images. Include all file-only bytes and retain virtual/runtime unknowns.
"""
import paths14
from lab import *
import pefile,struct
from input13 import freeze,entry,mk_range,synthetic_table
from recovery import recover
from transfer13 import identity
from coff_to13 import fixture
from receiver14 import ticket,receive
from match14 import match
from copy import deepcopy
def make(base,k,s,mode):
    folder=base/'storage-ok'/k
    z=load(folder/'binding.json');obj=(folder/'pair.obj').read_bytes()
    raw=(folder/'pair.dll').read_bytes()
    check(sha(raw)==z['linked']['sha256'] and sha(obj)==z['object']['sha256'],'paired files')
    if mode=='object':return fixture(obj,s,k,with_graph=True)
    pe=pefile.PE(data=raw);exp=z['exp'];start=pe.OPTIONAL_HEADER.ImageBase
    check(exp=={v.name.decode():v.address for v in pe.DIRECTORY_ENTRY_EXPORT.symbols},'export fields')
    parts=[];cursor=0
    def meta(n):
        nonlocal cursor
        if n>cursor:parts.append(mk_range(raw,'m'+str(cursor),cursor,n-cursor,'meta',0,0,0,None,'unexamined physical'))
        cursor=n
    for j,(name,num,role,size) in enumerate([('get_total','c','code',14),('total','d','data',4)]):
        r=exp[name];off=pe.get_offset_from_rva(r)
        area=pe.get_section_by_rva(r)
        check(area.VirtualAddress==r and off>=cursor and area.Misc_VirtualSize==size,'limited projection')
        meta(off);cursor+=size
        parts.append(mk_range(raw,num,off,size,role,pe.sections.index(area)+1,0,start+r,hex(area.Characteristics),
                      '.text' if not j else '.data$total'))
    meta(len(raw))
    refs=[]
    for name,i,b in [('get_total',0,b'\x8b\x05'),('set_total',7,b'\x89\x0d')]:
        a=exp[name];inst=pe.get_data(a,7);dest=a+6+int.from_bytes(inst[2:6],'little',signed=True)
        check(exp['get_total']+i==a and inst.startswith(b) and inst[6]==195 and dest==exp['total'],'two known usages')
        if mode=='linked+refs':refs.append(dict(at='c:'+str(i+2),width=4,kind='static-rip32-use',target='d|total|0',source=name))
    f=freeze(raw,s,k,ranges=parts,entries=[entry('c:0','get_total'),entry('c:7','set_total')],refs=refs,
          basis='own PE physical image, two fixed export projections; not an actual mapped image',
          environment=['other image sections, actual page mapping and runtime behaviour remain open'])
    t=synthetic_table(f,raw);p=objid(f)
    return f,raw,t,p,recover(f,raw,t,p)
def follow(v):
    f,b,t,p,g=v
    regs={r['id']:r for r in f['ranges']}
    check('c' in regs and 'd' in regs,'image scope')
    findings=[]
    for addr,mode,pattern in [('c:0','read','8b05'),('c:7','write','890d')]:
        n=g['nodes'][addr];begin=regs['c']['file']+int(addr[2:])
        bits=b[begin:begin+6]
        check(n['memory'] and n['hex']==bits.hex() and n['length']==6 and n['file']==begin and bits[:2].hex()==pattern,'access')
        va=int(regs['c']['base'],16)+int(addr[2:])+6+struct.unpack('<i',bits[2:])[0]
        candidates=[r for r in regs.values() if r['role']!='meta' and int(r['base'],16)<=va<=int(r['base'],16)+r['size']-4]
        check([r['id'] for r in candidates]==['d'],'target span')
        r=candidates[0];initial=b[r['file']:r['file']+4]
        exits=[u['id'] for u in g['edges'] if u['at']==addr and u['kind']=='memory.fault']
        check(len(exits)==1 and exits[0] in g['to16']['open_exits'],'lost access exit')
        findings.append(dict(source=addr,mode=mode,instruction=bits.hex(),va=hex(va),target='d:0',attr=r['attr'],
                         length=4,initial=initial.hex(),fault=exits[0],row=n['row'],file=n['file']))
    return findings
def evaluate(ab,saved):
    verify={s:follow(v) for s,v in zip('AB',ab)}
    check(canon(saved)==canon(verify),'missing or modified access evidence')
    return {k:sum(a[k]!=b[k] for a,b in zip(*verify.values(),strict=True)) for k in ('attr','initial','va')}
def main(base):
    d=base/'storage-review';rows=[];neg=[]
    for name in ['data','group','lab']:
        for tag,k in [('self','a'),('attr','b'),('init','c')]:
            for mode in ['object','linked','linked+refs']:
                a,b=[make(base,name+key,s,mode) for s,key in zip('AB',['a',k])]
                pins={'A':identity(a),'B':identity(b)};pack=match(a,b,pins);q=ticket(pins)
                rec=receive(a,b,q,canon(pack));check(rec['state']=='PENDING','joint status')
                unit=pack['units']['A']
                src=next(k for k,w in unit.items() if w['role']=='code')
                data=next(k for k,w in unit.items() if w['role']=='data')
                code=next(z for z in pack['candidates'] if z['A']==[src])
                dest=next((z for z in pack['candidates'] if z['A']==[data]),None)
                requests=[u['A'] for u in rec['to15']]
                delta=dict(attr=None,initial=None,va=None);observed={}
                if mode!='object':
                    observed={s:follow(v) for s,v in zip('AB',[a,b])}
                    delta=evaluate([a,b],observed)
                    check(delta==dict(attr=int(tag=='attr' and name!='data')*2,initial=2*int(tag=='init'),va=0),'reference property case')
                    for fault in ['drop_reader','drop_writer','lose_outcome','change_attr','change_value']:
                        z=deepcopy(observed)
                        if fault=='drop_reader':z['A'].pop(0)
                        if fault=='drop_writer':z['B'].pop()
                        if fault=='lose_outcome':z['B'][1]['fault']=None
                        if fault=='change_attr':z['A'][0]['attr']='0x0'
                        if fault=='change_value':z['B'][1]['initial']='00'
                        reason=''
                        try:evaluate([a,b],z)
                        except ValueError as e:reason=str(e)
                        neg.append(dict(origin=name,case=tag,view=mode,fault=fault,rejected=bool(reason)))
                if tag=='attr' and name!='data':
                    check(dest and 'attributes' in dest['review'] and data not in requests,'changed storage')
                check((src in requests)==(mode=='linked'),'controlled reference signal')
                extended=dict(accesses=observed,code_changes=delta,authority='none',
                         whole_pair=True,request_for_raw_comparison=rec['to15'],omitted_work=[],
                         mandatory=['reference targets even without a fixup','read/write reachability',
                         'file vs loader vs environment','unvisited mappings and exits','complete prior packet and side obligations'])
                fn=name+'-'+tag+'-'+mode+'.json'
                put(d/fn,canon(dict(ticket=q,packet=pack,reception=rec,sidecar=extended,
                    inputs=[dict(f=x[0],t=x[2],g=x[4]) for x in (a,b)])))
                rows.append(dict(group=name,change=tag,mode=mode,read_write_fields=len(a[0]['refs']),code_raw=src in requests,
                         data_raw=data in requests,data_paired=dest is not None,code_checks='|'.join(code['review']),
                         attr_delta=delta['attr'],init_delta=delta['initial'],faults=sum(len(x) for x in observed.values()),
                         status=rec['state'],authority=rec['authority']))
    table(d/'summary.csv',rows);table(d/'negative.csv',neg)
    check(len(neg)==90 and all(v['rejected'] for v in neg),'companion evidence')
    print('views',len(rows),'negative',len(neg),'linked requests despite change',sum(x['code_raw'] and bool(x['attr_delta'] or x['init_delta']) for x in rows))
if __name__=='__main__':main(P(sys.argv[1]).resolve())
