"""Small reader only for ordinary compiler COFF test objects, not a loader or a replacement for 1.1 / 1.2."""
import struct
import paths14
from lab import sha,check
def parse_obj(b):
    def field(o,n):
        check(0<=o<=o+n<=len(b),('COFF outside file',o,n))
        return b[o:o+n]
    def u(fmt,o):
        return struct.unpack('<'+fmt,field(o,struct.calcsize('<'+fmt)))
    machine,nsec,stamp,ptr,nsy,opt,flags=u('HHIIIHH',0)
    check(machine in (0x14c,0x8664) and opt==0 and 0<nsec<512,'ordinary COFF only')
    check(ptr>=20+40*nsec and nsy>0,'expected symbols')
    pos=ptr+nsy*18
    st=field(pos,u('I',pos)[0])
    def longname(index):
        check(4<=index<len(st) and b'\0' in st[index:],'COFF string')
        return st[index:st.index(0,index)].decode('ascii')
    def name(r):
        return r.split(b'\0',1)[0].decode('ascii')
    i=0;symbols={}
    while i<nsy:
        o=ptr+18*i; s,v,num,typ,cls,aux=u('8sIhHBB',o)
        token=longname(u('I',o+4)[0]) if s[:4]==bytes(4) else name(s)
        check(i+aux<nsy,'auxiliary record outside table')
        symbols[i]=dict(index=i,file=o,name=token,section=num,offset=v,type=typ,storage=cls,
                        aux=field(o+18,18*aux).hex())
        i+=aux+1
    sections=[]
    for j in range(nsec):
        o=20+40*j
        s,virt,addr,size,raw,r,l,nr,nl,ch=u('8sIIIIIIHHI',o)
        nm=name(s); nm=longname(int(nm[1:])) if nm.startswith('/') else nm
        check(virt==0 and addr==0 and nr<65535 and not nl,'unsupported COFF field')
        if not raw and size:check(ch&128,'unbacked non-BSS')
        payload=field(raw,size) if raw else b''
        reloc=[]
        for k in range(nr):
            rp=r+10*k;offset,index,typ=u('IIH',rp)
            check(index in symbols and offset<size,'invalid relocation')
            target=symbols[index]
            reloc.append(dict(file=rp,offset=offset,index=index,kind=typ,raw=field(rp,10).hex(),
                         target=target['name'],target_section=target['section'],target_offset=target['offset']))
        sections.append(dict(id=j+1,name=nm,header=o,attributes=f'0x{ch:08X}',write=bool(ch&0x80000000),
               read=bool(ch&0x40000000),execute=bool(ch&0x20000000),size=size,file=raw,stored=len(payload),
               sha256=sha(payload),reloc=reloc))
    return dict(machine=hex(machine),bits=64 if machine==0x8664 else 32,timestamp=stamp,flags=flags,
                sections=sections,symbols=list(symbols.values()),sha256=sha(b),size=len(b))
def section(b,obj,num):
    s=obj['sections'][num-1];return b[s['file']:s['file']+s['stored']]
