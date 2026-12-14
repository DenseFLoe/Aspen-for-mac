from copy import deepcopy
from lab import *
from input13 import freeze,entry,mk_range,synthetic_table,event
from recovery import recover
from dispatch import ASSUMPTIONS,certificate,check_graph
from test13 import archive,rejection
from independent13 import check_raw
def fixture(bits=64,form='mask',count=4,layout='ordered',side='A'):
    start=0x400000
    head=(b'\x83\xe1'+bytes([count-1]) if form=='mask' else
          (b'\x89\xc9' if bits==64 else b'')+bytes([0x83,0xf9,count-1,0x77,7+6*count]))
    scale=0x80 if bits==32 else 0xc0
    jump=bytes([255,36,scale+8+5])+(start+4096).to_bytes(4,'little')
    code=head+jump
    offsets=[]
    for j in range(count+(form=='guard')):
        offsets.append(len(code))
        code+=b'\xb8'+(5+j*7).to_bytes(4,'little')+b'\xc3'
    indices={'ordered':list(range(count)),'reverse':list(reversed(range(count))),
             'duplicate':[j//2 for j in range(count)]}[layout]
    expected=[offsets[j] for j in indices]
    words=b''.join((start+o).to_bytes(bits//8,'little') for o in expected)
    b=code+words
    parts=[mk_range(b,size=len(code)),mk_range(b,'t',len(code),len(words),'table',2,0,start+4096,'0x40000040','.rdata')]
    f=freeze(b,side,f't{bits}_{form}_{count}_{layout}',bits,ranges=parts,contract='R13-table/v1',environment=list(ASSUMPTIONS))
    t=synthetic_table(f,b,hints=[dict(at='c:'+str(len(head)),targets=['c:'+str(o) for o in expected],source='assembler labels and slot order')])
    return (f,b,t,objid(f)),expected
def altered(name):
    (f,b,t,p),_=fixture(form='guard' if name in ['high_half','guard_skip'] else 'mask')
    boundary=f['ranges'][0]['size']
    b=bytearray(b)
    if name=='mid':b[boundary]+=1
    elif name=='outside':b[boundary:boundary+8]=(0x402000).to_bytes(8,'little')
    elif name=='partial':
        b.pop(); f['ranges'][1]['size']-=1
    elif name=='writable':f['ranges'][1]['attr']='0xc0000040'
    elif name=='mode':f['bits']=32
    elif name=='high_half':b[:2]=b'\x90\x90'
    elif name=='guard_skip':b[6]-=1
    elif name=='alternate':f['entries'].append(entry('c:3','second'))
    elif name=='base':b[6]+=1
    elif name=='index':b[5]=0xc5
    elif name=='mask':b[2]=7
    elif name=='non_power':b[2]=2
    elif name=='missing_alias':f['environment'].remove('no-write-alias')
    elif name=='partial_domain':f['environment'].remove('full-u32-index-domain')
    elif name=='fixup':f['refs']=[dict(at='c:6',width=4,kind='pending',target='t',source='fixture')]
    elif name=='branch_arm':b[10]=0xe9
    elif name=='foreign_pin':return f,bytes(b),t,'f'*64
    else:raise ValueError(name)
    b=bytes(b);f['sha256']=sha(b);f['size']=len(b)
    f['ranges'][0]['sha256']=sha(b[:boundary]); f['ranges'][1]['sha256']=sha(b[boundary:])
    return f,b,t,objid(f)
def suite(d):
    pos=[]; neg=[];mapping={}
    for bits in (32,64):
        for form in ('guard','mask'):
            for count in (2,4,8,16):
                for layout in ('ordered','reverse','duplicate'):
                    args,expected=fixture(bits,form,count,layout)
                    f,b,t,p=args;g=recover(*args);c=certificate(f,b,p)
                    result=check_graph(*args,g,c)
                    check([int(e['target'][2:]) for e in c['entries']]==expected,'slot evidence')
                    code=b[:f['ranges'][0]['size']]
                    decoded=check_raw(bits,code);rows={e['at']:e for e in decoded}
                    check(rows[int(c['site'][2:])]['name']=='jmp' and all(rows[o]['name']=='mov' for o in expected),'cross-read')
                    if form=='guard':check(next(z['direct'] for z in decoded if z['name']=='ja')==0x400000+len(code)-6,'default')
                    mapping[f['case']]=decoded
                    folder=d/'cases'/f['case']
                    archive(folder,args,g);dump(folder/'local.json',c)
                    pos.append(dict(case=f['case'],form=form,bits=bits,slots=count,unique=len(c['targets']),
                        result=result,unknown_edge=any(x['kind']=='unknown.ijump' for x in g['edges'])))
    for name in 'mid outside partial writable mode high_half guard_skip alternate base index mask non_power missing_alias partial_domain fixup branch_arm foreign_pin'.split():
        f,b,_,p=altered(name)
        c=certificate(f,b,p)
        dump(d/'negative'/(name+'.json'),dict(f=f,raw=b.hex(),pin=p,decision=c))
        neg.append(dict(case=name,blocked=c['result']=='HOLD',reason=c.get('reason','')))
    for which in ('dropped_hint','wrong_slot','spurious_hint','missing_row','timeout','false_certificate','stale_table'):
        (f,b,t,p),_=fixture()
        c=certificate(f,b,p)
        if which=='dropped_hint':t['hints'][0]['targets'].pop()
        if which=='wrong_slot':t['hints'][0]['targets'].reverse()
        if which=='spurious_hint':t['hints'][0]['targets'].append('c:0')
        if which=='missing_row':t['rows'].pop()
        if which=='timeout':t['events']=[event('*','timeout','test')]
        if which=='false_certificate':c['targets'].pop()
        if which=='stale_table':(f,b,t,p),_=fixture(layout='reverse')
        g=recover(f,b,t,p)
        why=rejection(lambda:check_graph(f,b,t,p,g,c))
        neg.append(dict(case=which,blocked=bool(why),reason=why))
        dump(d/'negative'/(which+'.json'),dict(f=f,raw=b.hex(),pin=p,claim=c,rows=t,reason=why))
    table(d/'positive.csv',pos);table(d/'negative.csv',neg)
    dump(d/'second_decoder.json',mapping)
    # Fail fast on exact-profile changes or a missing residual, without hiding negative observations.
    sums=dict(positive=len(pos),slots=sum(x['slots'] for x in pos),targets=sum(x['unique'] for x in pos),
              residuals=sum(x['unknown_edge'] for x in pos),negative=len(neg),blocked=sum(x['blocked'] for x in neg))
    print(sums);dump(d/'summary.json',sums)
    check(sums['negative']==sums['blocked'] and sums['residuals']==sums['positive'],'table checks')
if __name__=='__main__':suite(P(sys.argv[1])/'dispatch')
