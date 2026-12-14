"""Conservative x64 source and archived-build disassembly checks, no assembler."""
from archive import require, parse, HERE, io, sys, hashlib, json, Counter
import pefile
import iced_x86 as ix
sys.path.append(str(HERE.parent/'20261213-R12-01/deps/cap509'))
import capstone

def reverse(obj):
    return {v:k for k,v in vars(obj).items() if type(v) is int and k.isupper()}
CODES,KINDS,REG=map(reverse,(ix.Code,ix.OpKind,ix.Register))
FMT=ix.Formatter(ix.FormatterSyntax.NASM)
FMT.hex_prefix='0x'
FMT.hex_suffix=''
FMT.space_after_operand_separator=True
FMT.small_hex_numbers_in_decimal=True

def section(buf):
    pe=pefile.PE(data=buf,fast_load=True)
    require(pe.FILE_HEADER.Machine==0x8664 and pe.OPTIONAL_HEADER.Magic==0x20b,'mode')
    secs=[s for s in pe.sections if s.Characteristics&0x20000000]
    require(len(secs)==1 and secs[0].Name.rstrip(b'\0')==b'.text','section')
    s=secs[0]
    start,off,size=s.VirtualAddress,s.PointerToRawData,s.SizeOfRawData
    require(0<s.Misc_VirtualSize<=size and 0<off<off+size<=len(buf),'layout')
    for other in pe.sections:
        if other is s:
            continue
        require(other.VirtualAddress>=start+size or
                other.VirtualAddress+max(other.SizeOfRawData,other.Misc_VirtualSize)<=start,'rva')
        require(other.PointerToRawData>=off+size or other.PointerToRawData+other.SizeOfRawData<=off,'offset')
    return start,off,pe.OPTIONAL_HEADER.ImageBase,buf[off:off+size]

def operands(i):
    out=[]
    for n in range(i.op_count):
        k=KINDS[i.op_kind(n)]
        if k=='REGISTER':
            v=REG[i.op_register(n)]
        elif k=='MEMORY':
            v=[REG[i.memory_base],REG[i.memory_index],i.memory_index_scale,
               i.memory_displacement,i.memory_displ_size]
        elif k.startswith('MEMORY_'):
            v=None
        elif k.startswith('IMMEDIATE'):
            v=i.immediate(n)
        elif k=='NEAR_BRANCH64':
            v=i.near_branch_target
        else:
            raise ValueError('operand '+k)
        out.append([k,v])
    return out

def attrs(i,raw):
    a={}
    if i.segment_prefix:
        a['segment_prefix']=i.segment_prefix
    for k in ('has_rep_prefix','has_lock_prefix','has_repne_prefix'):
        if getattr(i,k):
            a[k]=True
    if raw[0]==0x40 and not any(i.op_kind(n)==ix.OpKind.REGISTER and
                               i.op_register(n) in (ix.Register.SPL,ix.Register.BPL,ix.Register.SIL,ix.Register.DIL)
                               for n in range(i.op_count)):
        a['prefix']='redundant_rex'
    if raw.startswith(b'\x48\xff') and i.mnemonic in (ix.Mnemonic.CALL,ix.Mnemonic.JMP,ix.Mnemonic.PUSH):
        a['prefix']='redundant_rex_w'
    if raw.startswith(b'\x49\xff') and i.code==ix.Code.JMP_RM64:
        a['prefix']='register_jump_w'
    if i.mnemonic==ix.Mnemonic.NOP:
        count=len(raw)-len(raw.lstrip(b'\x66'))
        if count>1:
            a['padding66']=count-1
    return a

def checked(info,original,source,image,sink=None,trace=None):
    start,ao,av,A=section(original)
    br,bo,bv,B=section(image)
    require(start==br and len(A)==len(B),'layout pair')
    cap=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_64)
    total=Counter()
    h=hashlib.sha256()
    cursor=start
    data=0
    targets=set()
    def emit(row):
        line=json.dumps(row,separators=(',',':'),ensure_ascii=False).encode()+b'\n'
        h.update(line)
        if sink:
            sink.write(line)
    for no,l in enumerate(io.BytesIO(source),1):
        if l.startswith(b'#'):
            continue
        item=parse(l)
        pos=int(item[0],16)
        require(cursor==pos and pos<start+len(A),'gap/overlap '+str(no))
        ofs=pos-start
        code=item[1]
        if code in ('alignment_zero','dispatch_offsets'):
            size=item[2] if code=='alignment_zero' else 8*(len(item)-3)
            require(type(size)==int and 0<size<=len(A)-ofs,'data size')
            if code=='dispatch_offsets':
                data+=size
            total[code]+=size
            emit([no,pos,code,size,'A data declaration, B range pending'])
            cursor+=size
            continue
        require(len(item)==5,'schema')
        sides=[]
        for side,buf,base,file0 in (('A',A,av,ao),('B',B,bv,bo)):
            d=ix.Decoder(64,buf[ofs:ofs+15],ip=base+pos)
            i=d.decode()
            require(not i.is_invalid and i.len>0,'decode')
            raw=buf[ofs:ofs+i.len]
            off=d.get_constant_offsets(i)
            struct=[CODES[i.code],operands(i),attrs(i,raw),FMT.format(i)]
            fields=[off.displacement_offset,off.displacement_size,off.immediate_offset,
                    off.immediate_size,off.immediate_offset2,off.immediate_size2]
            require(all(fields[j]+fields[j+1]<=i.len for j in (0,2,4)),'field')
            if side=='A':
                length=i.len
                for k,real,given in zip(('code','operands','attributes','text'),struct,item[1:]):
                    if k=='text' and given!=real and given==real.replace(', ', ','):
                        total['compact_commas']+=1
                        continue
                    if real!=given or (k in ('attributes','operands') and
                                      json.dumps(real,sort_keys=True)!=json.dumps(given,sort_keys=True)):
                        total['mismatch_'+k]+=1
                        if trace and total['mismatch_'+k]<=4:
                            trace(k,pos,raw.hex(),given,real)
                if i.is_ip_rel_memory_operand:
                    targets.add(i.ip_rel_memory_address)
                    total['rip']+=1
            else:
                require(length==i.len,'B boundary')
                other=next(cap.disasm_lite(buf[ofs:ofs+15],base+pos,1),None)
                require(other and other[:2]==(base+pos,i.len),'B disassembly')
                if struct!=sides[0][4] or fields!=sides[0][5] or raw.hex()!=sides[0][3]:
                    total['pair_difference']+=1
            next_ip=i.next_ip if i.flow_control in (ix.FlowControl.NEXT,ix.FlowControl.CALL,
                         ix.FlowControl.INDIRECT_CALL,ix.FlowControl.CONDITIONAL_BRANCH) else None
            sides.append([side,file0+ofs,i.ip,raw.hex(),struct,fields,i.flow_control,next_ip,
                          other[2:] if side=='B' else item[1:]])
        emit([no,pos,length,*sides])
        cursor+=length
        total['instructions']+=1
    require(cursor==start+len(A) and total['instructions']==info['prior_rows'],'coverage')
    total['distinct_rip']=len(targets)
    require(data==info['dispatch'] and len(targets)==info['rip_count'],f"metrics {data} {info['dispatch']} {total['rip']} {info['rip_count']}")
    ok=not any(k.startswith('mismatch') or k=='pair_difference' for k in total)
    return dict(counts=dict(total),rows_sha256=h.hexdigest(),state='checked rows' if ok else 'HOLD differences',
                semantics='HOLD')
