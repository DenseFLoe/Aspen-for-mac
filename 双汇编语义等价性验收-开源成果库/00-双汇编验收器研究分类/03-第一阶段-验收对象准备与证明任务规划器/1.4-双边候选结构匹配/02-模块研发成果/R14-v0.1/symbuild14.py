"""Symmetric source functions. No external program is run, only tools creating our own inputs."""
import paths14
from lab import *
from itertools import permutations
import re,struct
import pefile
names=[''.join(v) for v in permutations('BCD')]
def build(d):
    check(not d.exists(),'fresh permutation directory')
    rows=[];first=None
    for n in names:
        p=d/n
        asm=''.join('.section .text,"xr",one_only,'+s+'\n.globl '+s+'\n'+s+':\n retq\n' for s in ('A'+n))
        put(p/'sym.s',asm)
        run(p,'asm',[LLVM/'clang.exe','-cc1as','-triple','x86_64-windows-msvc','-filetype','obj','sym.s','-o','sym.obj'])
        run(p,'link',[LLVM/'lld-link.exe','/subsystem:console','/entry:A','/opt:noref,noicf','/timestamp:0',
                      '/map:sym.map','/out:sym.exe','sym.obj'])
        run(p,'read',[LLVM/'llvm-readobj.exe','--file-headers','--sections','--section-data','sym.exe'])
        raw=(p/'sym.exe').read_bytes();pe=pefile.PE(data=raw);s,=pe.sections
        table_text=(p/'sym.map').read_text('utf8')
        labels=re.findall(r'^\s*0001:([0-9a-fA-F]{8})\s+([ABCD])\s+([0-9a-fA-F]{16})\s',table_text,re.M)
        seq=sorted((int(a,16),k,int(w,16)) for a,k,w in labels)
        start=pe.OPTIONAL_HEADER.ImageBase+s.VirtualAddress
        check(seq==[(i,k,start+i) for i,k in enumerate('A'+n)],('map',n,seq))
        check(pe.OPTIONAL_HEADER.AddressOfEntryPoint==s.VirtualAddress==4096 and s.Misc_VirtualSize==4 and
              s.get_data()[:4]==b'\xc3'*4 and pe.FILE_HEADER.NumberOfSymbols==0,'PE')
        if first is None:first=raw
        check(raw==first,'different file')
        rows.append(dict(order=n,source=digest(p/'sym.s'),object=digest(p/'sym.obj'),map=digest(p/'sym.map'),
           size=len(raw),image=sha(raw),file=s.PointerToRawData,rva=s.VirtualAddress,va=hex(start),
           **{k:i for i,k,_ in seq}))
    check(len({v['object'] for v in rows})==6,'object differences')
    table(d/'cases.csv',rows)
    print('six PE images byte-identical',rows[0]['image'])
if __name__=='__main__':build(P(sys.argv[1]).resolve())
