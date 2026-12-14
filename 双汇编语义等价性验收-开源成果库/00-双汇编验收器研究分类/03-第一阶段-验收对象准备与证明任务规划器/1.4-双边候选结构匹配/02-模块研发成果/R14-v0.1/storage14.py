"""Static only: compare declared COFF and linked image attributes on our own snapshots."""
import paths14
from lab import *
from coff_fixture import parse_obj,section
import pefile,struct
from iced_x86 import Decoder
def one(d,k,seg,flags,v):
    src=(SRC14/'storage.s').read_text(encoding='utf8')
    folder=d/k;put(folder/'pair.s',src.replace('SECTION',seg).replace('FLAGS',flags).replace('INITIAL',str(v)))
    run(folder,'assemble',[LLVM/'clang.exe','--target=x86_64-pc-windows-msvc','-c','pair.s','-o','pair.obj'])
    run(folder,'link',[LLVM/'lld-link.exe','/dll','/noentry','/nodefaultlib','/machine:x64','/timestamp:0','/out:pair.dll',
                     '/export:get_total','/export:set_total','/export:total,DATA','/map:pair.map','pair.obj'])
    o=(folder/'pair.obj').read_bytes();m=(folder/'pair.dll').read_bytes()
    obj=parse_obj(o);pe=pefile.PE(data=m)
    for x in ['obj','dll']:
        run(folder,'read-'+x,[LLVM/'llvm-readobj.exe','--sections','--symbols','--relocations','--coff-exports','pair.'+x])
        run(folder,'dis-'+x,[LLVM/'llvm-objdump.exe','-dr','--x86-asm-syntax=intel','pair.'+x])
    t,ds=[next(s for s in obj['sections'] if s['name']==n and s['size']) for n in ['.text',seg]]
    check(t['size']==14 and ds['size']==4 and ds['read'],'ordinary object')
    check([(r['offset'],r['target'],r['kind']) for r in t['reloc']]==[(2,'total',4),(9,'total',4)],'direct reference source')
    raw=section(o,obj,ds['id'])
    check(raw==struct.pack('<I',v),'expected storage')
    exp={x.name.decode('ascii'):x.address for x in pe.DIRECTORY_ENTRY_EXPORT.symbols}
    r=exp['total'];target=pe.get_section_by_rva(r)
    check(pe.get_data(r,4)==raw and pe.OPTIONAL_HEADER.AddressOfEntryPoint==0,'image projection')
    transfer=[]
    for nm,opcode in zip(['get_total','set_total'],[b'\x8b\x05',b'\x89\x0d']):
        a=exp[nm];u=pe.get_data(a,7)
        check(u[:2]==opcode and u[-1:]==b'\xc3','instruction form')
        dst=a+6+int.from_bytes(u[2:6],'little',signed=True)
        ins=Decoder(64,u,ip=a).decode()
        check(ins.is_ip_rel_memory_operand and ins.ip_rel_memory_address==dst==r,'RIP relative resolution')
        transfer.append(dict(role=nm,at=a,bytes=u.hex(),total=dst))
    meta=dict(object=obj,exp=exp,uses=transfer,linked=dict(sha256=sha(m),section=target.Name.strip(b'\0').decode(),
        header=target.get_file_offset(),attrs=hex(target.Characteristics),write=bool(target.Characteristics&0x80000000),
        total_file=pe.get_offset_from_rva(r),payload=raw.hex()),storage=ds)
    dump(folder/'binding.json',meta)
    return o,m,meta
def main(base):
    d=base/'storage-ok';items={};results=[]
    for name,seg in [('data','.data'),('group','.data$G'),('lab','.lab')]:
        for k,flags,v in [('a','dw',31),('b','dr',31),('c','dw',32)]:
            items[k]=one(d,name+k,seg,flags,v)
        for kind,k in [('self','a'),('flags','b'),('payload','c')]:
            a,u,x=items['a'];b,w,y=items[k]
            _,j,_=run(d,name+'-'+kind,[LLVM/'objdiff-cli.exe','diff','-1',name+'a/pair.obj','-2',name+k+'/pair.obj','-o','-','--format','json'])
            scores={s['name']:s.get('match_percent') for s in json.loads(j)['left']['sections'] if int(s.get('size',0))}
            delta=lambda s,t:[i for i in range(max(len(s),len(t))) if s[i:i+1]!=t[i:i+1]]
            od=delta(a,b);md=delta(u,w)
            check(x['uses']==y['uses'],'different reference code')
            if kind=='flags' and name=='data':
                check(not od and not md,'special .data selection is fixed in this assembler')
            if kind=='flags' and name!='data':
                check(x['storage']['write'] and not y['storage']['write'] and
                      od==[x['storage']['header']+39],'attribute delta only')
            if kind=='self':check(not od and not md,'self')
            if kind=='payload':check(x['storage']['file'] in od and md==[x['linked']['total_file']],'one image data byte plus object checksum')
            results.append(dict(section=seg,case=kind,scores=repr(scores),objdiff_100=len(scores)==2 and all(v==100 for v in scores.values()),
                     object_delta=repr(od),image_delta=repr(md),oa=x['storage']['attributes'],ob=y['storage']['attributes'],
                     ia=x['linked']['attrs'],ib=y['linked']['attrs'],links_equal=u==w,
                     direct_refs=2,environment='unknown',decision='pending'))
    table(d/'summary.csv',results)
    print(*results,sep='\n')
if __name__=='__main__':main(P(sys.argv[1]).resolve())
