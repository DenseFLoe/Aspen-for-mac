"""Three views of six ordinary assembly products. Keep the same program ID for indistinguishable inputs."""
from lab import *
from input13 import entry,mk_range,freeze,synthetic_table
from transfer13 import identity,deliver
from recovery import recover
from independent13 import check_raw
from itertools import permutations
import struct,re
ORDERS=[''.join(v) for v in permutations('BCD')]
VIEWS=['file','positions','origins']
def input_view(b,side,view,roles=None):
    check(view in VIEWS and (roles is not None)==(view=='origins'),'side information limit')
    u=lambda k,n:int.from_bytes(b[k:k+n],'little')
    p=u(60,4);image=p+24;sec=image+u(p+20,2)
    check(b[p:p+4]==b'PE\0\0' and u(p+4,2)==0x8664 and u(p+6,2)==1 and u(p+12,8)==0,'one section, no symbols')
    entry_rva=u(image+16,4);base=u(image+24,8);rva=u(sec+12,4);file=u(sec+20,4);attr=u(sec+36,4)
    check(rva==entry_rva and b[sec:sec+8]==b'.text\0\0\0' and u(sec+8,4)==4 and
          b[file:file+4]==b'\xc3'*4 and file>=sec+40 and file+4<len(b),'symmetric text')
    obs=check_raw(64,b[file:file+4],base+rva)
    check([(q['at'],q['size'],q['name']) for q in obs]==[(i,1,'ret') for i in range(4)],'second decoder')
    regions=[mk_range(b,'head',0,file,'meta',0,0,0,None,'headers'),
             mk_range(b,'c',file,4,'code',1,0,base+rva,hex(attr),'.text'),
             mk_range(b,'tail',file+4,len(b)-file-4,'meta',0,0,0,None,'file-remainder')]
    if view=='origins':
        check(roles in ORDERS,'mapping')
        ent=[entry('c:'+str(i),name,'source and linker map index '+str(i)) for i,name in enumerate('A'+roles)]
    else:
        ent=[entry('c:0','A','PE entry as shared role A')]
        if view=='positions':
            ent.extend(entry('c:'+str(i),side+'_anonymous_'+str(i),'unlabelled study entry') for i in range(1,4))
    f=freeze(b,side,'symmetric',bits=64,ranges=regions,entries=ent,basis='four returns, '+view,
        environment=['preferred coordinates only','source identity and relevance require external evidence'])
    p=objid(f);t=synthetic_table(f,b);g=recover(f,b,t,p);arg=f,b,t,p,g
    sidecar=deliver(side,arg,identity(arg))
    check(sidecar['state']=='PENDING' and len(g['nodes'])==len(g['blocks'])==4 and len(g['atoms'])==6
         and len(g['orphan_rows'])==(3 if view=='file' else 0) and len(sidecar['inventory']['open_exits'])==8,
          'scope')
    return arg,sidecar
def validate_order(root,n):
    check(n in ORDERS,'order name')
    a=(root/'sym.s').read_text('utf8');z=(root/'sym.obj').read_bytes()
    labels=re.findall(r'^([ABCD]):$',a,re.M)
    count=struct.unpack_from('<H',z,2)[0];ptr,m=struct.unpack_from('<II',z,8)
    values=[];i=0
    while i<m:
        raw,v,idx,t,storage,aux=struct.unpack_from('<8sIhHBB',z,ptr+18*i)
        if storage==2:
            check(0<idx<=count and v==0,'object assignment')
            off=20+(idx-1)*40
            length,pos=struct.unpack_from('<II',z,off+16)
            check(z[pos:pos+length]==b'\xc3','object code')
            values.append((idx,raw.rstrip(b'\0').decode('ascii')))
        i+=1+aux
    log=(root/'sym.map').read_text('utf8')
    mapped=[(int(s,16),k) for s,k in re.findall(r'^\s*0001:([a-fA-F0-9]+)\s+([ABCD])\s+',log,re.M)]
    check(mapped==list(enumerate('A'+n)) and labels==[k for _,k in sorted(values)]==list('A'+n),'order across artifacts')
    return {k:digest(root/('sym.'+k)) for k in ('s','obj','map','exe')}
def trial(dest,src):
    check(not dest.exists(),'fresh directory')
    rows=[];first=None
    for n in ORDERS:
        origin=validate_order(src/n,n)
        raw=(src/n/'sym.exe').read_bytes()
        if first is None:first=raw
        check(raw==first,'not identical')
        for v in VIEWS:
            for s in 'AB':
                arg,d=input_view(raw,s,v,n if v=='origins' else None)
                f,_,t,p,g=arg
                tag=identity(arg)
                row=dict(order=n,view=v,side=s,**tag,entries=len(f['entries']),orphans=len(g['orphan_rows']),
                         whole=d['whole_side'],pending_exits=len(d['inventory']['open_exits']))
                rows.append(row)
                dump(dest/'bind'/(n+'-'+v+'-'+s+'.json'),dict(input=origin,identity=tag,direct=d))
                path=dest/'views'/(objid(tag)+'.json')
                data=canon(dict(manifest=f,table=t,graph=g))
                if path.exists():check(data==path.read_bytes(),'nonidentical contents')
                else:put(path,data)
    for s in 'AB':
        for v in VIEWS:
            sub=[r for r in rows if r['view']==v and r['side']==s]
            for q in ['manifest','table','graph']:
                check(len({r[q] for r in sub})==(6 if v=='origins' else 1),'information isolation')
    table(dest/'inventory.csv',rows);print('views',len(rows),'unique',len(list((dest/'views').iterdir())))
if __name__=='__main__':trial(*[P(p).resolve() for p in sys.argv[1:]])
