"""x86 / x64 目标件与带地址的 PE。只核冻结包声明的代码区域。"""
import collections,re,struct,subprocess
from pathlib import Path
import iced_x86 as ix
from 派工 import need
from 身份 import only

def listing(b,area=None,file=None,encodings=None):
    arg=[] if area is None else [f'/range:0x{area[0]:x},0x{area[1]:x}']
    p=subprocess.run(['dumpbin.exe','/nologo','/disasm:bytes',*arg,str(file if file is not None else b.rb)],capture_output=True,check=True)
    ins={}
    pending=None
    for row in p.stdout.decode('utf8','replace').splitlines():
        m=re.match(r'^\s*([0-9A-Fa-f]{8,16}):\s+((?:[0-9A-F]{2} ){1,6})\s*(.*)$',row)
        if m:
            off=int(m[1],16)
            need(off not in ins,'多节同偏移，需分节复算')
            ins[off]=m[3].strip()
            if encodings is not None:
                encodings[off]=bytes.fromhex(m[2])
                pending=(off,m.start(2)) if len(encodings[off])==6 else None
        elif pending is not None:
            off,column=pending
            if row[:column]==' '*column and re.fullmatch(r'[0-9A-F]{2}(?: [0-9A-F]{2}){0,5} *',row[column:]):
                encodings[off]+=bytes.fromhex(row[column:])
                if len(encodings[off])==12:continue
            pending=None
    return ins

def imports(pe):
    pe.parse_data_directories(directories=[1,13])
    return {i.address:(d.dll.decode('ascii','replace'),i.name.decode('ascii','replace') if i.name else '#'+str(i.ordinal))
            for table in ('DIRECTORY_ENTRY_IMPORT','DIRECTORY_ENTRY_DELAY_IMPORT')
            for d in getattr(pe,table,[]) for i in d.imports}
def describe_registers(row,op,factory,fmt):
    into=[]
    read=[]
    def access(a,s):
        if a in (1,2,5,6):read.append(s)
        if a in (3,4,5,6):into.append(s)
    info=factory.info(op)
    def reg(n):return fmt.format_register(n) if n else ''
    for r in info.used_registers():access(r.access,reg(r.register))
    for m in info.used_memory():
        parts=[reg(m.base),reg(m.index)+'*'+str(m.scale) if m.index else '',hex(m.displacement) if m.displacement else '']
        access(m.access,'['+'+'.join(v for v in parts if v)+']')
    if op.rflags_read:read.append('标志位 '+hex(op.rflags_read))
    if op.rflags_modified:into.append('标志位 '+hex(op.rflags_modified))
    row.inputs=' '.join(read)
    row.effect=' '.join(into)

def stub(b,pe,rva,r):
    bits=64 if pe.FILE_HEADER.Machine==0x8664 else 32
    addr=pe.OPTIONAL_HEADER.ImageBase+rva
    pos=pe.get_offset_from_rva(rva)
    op=ix.Decoder(bits,b.obj[pos:pos+15],ip=addr).decode()
    slot=op.memory_displacement
    im=imports(pe)
    need(rva==pe.OPTIONAL_HEADER.AddressOfEntryPoint and op.flow_control==ix.FlowControl.INDIRECT_BRANCH
         and slot in im and op.next_ip<=addr+15,'入口之外还有原生代码，须分区')
    text=listing(b,(addr,op.next_ip-1))[addr].lower()
    need(text.startswith('jmp') and format(slot,'x') in text,'入口跳转复算失败')
    r.pos=hex(pos)
    r.method='PE 入口'
    r.op='jmp'
    b.instructions.append([r.id,r.method,r.pos,r.op,b.obj[pos:pos+op.len].hex()])
    r.owner,r.target=im[slot]
    r.note='经导入槽转入 CLR，单列平台跳转'
    b.control(r,['!'.join(im[slot])],extra='平台入口')
    b.methods.append([r.method,r.method,r.id,r.id,hex(rva),1])
    b.cross('平台入口',1,text)

def declaration_entry(b,pe):
    """Accept a DLL's absent entry or independently verified terminal CLR jump."""
    dirs=pe.OPTIONAL_HEADER.DATA_DIRECTORY
    # Export, exception, TLS, load-config and delayed-import entries need their own review.
    if any(dirs[i].VirtualAddress or dirs[i].Size for i in (0,3,9,10,13)):
        return False
    executable=[s for s in pe.sections if s.Characteristics&0x20000000]
    if not pe.is_dll() or len(executable)>1:return False
    rva=pe.OPTIONAL_HEADER.AddressOfEntryPoint
    if not rva:return True
    if len(executable)!=1 or pe.FILE_HEADER.Machine not in (0x14c,0x8664):
        return False
    sec=executable[0]
    size=sec.Misc_VirtualSize
    # A six-byte FF 25 jump at the logical end gives the entire bridge range.
    if not 6<=size<=sec.SizeOfRawData or rva!=sec.VirtualAddress+size-6:
        return False
    pos=sec.PointerToRawData+size-6
    raw_end=sec.PointerToRawData+sec.SizeOfRawData
    if not 0<=pos<raw_end<=len(b.obj) or any(b.obj[pos+6:raw_end]):
        return False
    code=b.obj[pos:pos+6]
    if not code.startswith(b'\xff\x25'):return False
    addr=pe.OPTIONAL_HEADER.ImageBase+rva
    bits=64 if pe.FILE_HEADER.Machine==0x8664 else 32
    op=ix.Decoder(bits,code,ip=addr).decode()
    if op.flow_control!=ix.FlowControl.INDIRECT_BRANCH or op.len!=6:
        return False
    pe.parse_data_directories(directories=[1])
    targets=[(d.dll.lower(),i.name,i.address) for d in getattr(pe,'DIRECTORY_ENTRY_IMPORT',[]) for i in d.imports]
    slot=op.memory_displacement
    if targets!=[(b'mscoree.dll',b'_CorDllMain',slot)]:return False
    iat=dirs[12]
    width=bits//8
    slot_rva=slot-pe.OPTIONAL_HEADER.ImageBase
    if not (iat.VirtualAddress and iat.VirtualAddress<=slot_rva<=iat.VirtualAddress+iat.Size-width):
        return False
    file=b.rb
    # dumpbin may not open a long archive path. Use a still byte-identical direct install.
    for loc in b.proof.get('安装位置',[]):
        if loc.get('container_member') or loc.get('container_sha256'):continue
        installed=Path(loc['installed_path'])
        if installed.read_bytes()==b.obj:
            file=installed
            break
    if file.read_bytes()!=b.obj:return False
    text=listing(b,(addr,addr+5),file).get(addr,'').lower()
    if file.read_bytes()!=b.obj:return False
    if not (text.startswith('jmp') and re.search(r'\b0*'+format(slot,'x')+r'h?\b',text)):
        return False
    detail=f'唯一可执行节末尾 {hex(rva)} 的 {code.hex()} 单条跳转经 IAT {hex(slot)} 到 mscoree.dll!_CorDllMain'
    b.data.append(['平台入口','PE',hex(rva),hex(pos),detail])
    b.cross('平台引导',0,detail+'。iced-x86 / dumpbin 同读指纹一致的字节。')
    return True

def coff(b):
    data=b.obj
    machine,n,_,p,ns,extra,_=struct.unpack_from('<HHIIIHH',data)
    need(not extra and 0<n<4096,'COFF 节头')
    strings=p+ns*18
    def symbol(raw):
        if raw[:4]==bytes(4):
            i=strings+int.from_bytes(raw[4:],'little')
            raw=data[i:].split(b'\0',1)[0]
        return raw.rstrip(b'\0').decode('utf8','replace')
    syms={}
    i=0
    while i<ns:
        name,val,sec,typ,cls,aux=struct.unpack_from('<8sIhHBB',data,p+18*i)
        syms[i]=(symbol(name),sec,val,typ,cls)
        i+=aux+1
    code=[]
    for j in range(1,n+1):
        s=struct.unpack_from('<8sIIIIIIHHI',data,20+40*(j-1))
        name=s[0].rstrip(b'\0').decode('ascii','replace')
        size,start,t,count=s[3],s[4],s[5],s[7]
        b.data.append(['COFF 节',name,hex(start),size,'节号 '+str(j)])
        rel={}
        fields=[]
        for k in range(count):
            off,ref,kind=struct.unpack_from('<IIH',data,t+10*k)
            rel[off]=syms[ref][:4]
            fields.append((off,kind))
            b.data.append(['重定位',name+'+'+hex(off),hex(start+off),kind,syms[ref][0]])
        if s[-1]&32 and size:
            eligible=name=='.text' and s[-1]&0x20000000 and not s[-1]&0x01000000
            code.append((start,size,rel,j,fields if eligible else None))
    start,size,rel,num,fields=only(code,'目前须唯一 COFF 代码节')
    defined=[(name,val,typ,cls) for name,sec,val,typ,cls in syms.values()
             if sec==num and name and val<=size]
    # COFF 的首个派生类型占位 4–5，函数为 2，数组为 3。
    functions={val:name for name,val,typ,cls in defined
               if val<size and cls in (2,3) and (typ&0x30)==0x20}
    # 节内 External、Static 和 Label 主符号可以标记地址边界。
    boundaries={val for _,val,_,cls in defined if cls in (2,3,6)}
    return (64 if machine==0x8664 else 32),start,size,0,rel,functions,{},fields,boundaries

def layout(b,pe):
    if not pe:return coff(b)
    need(pe.FILE_HEADER.Machine in (0x8664,0x14c),'未支持的处理器')
    bits=64 if pe.FILE_HEADER.Machine==0x8664 else 32
    sect=only((s for s in pe.sections if s.Characteristics&0x20000000 and s.SizeOfRawData),'须唯一 PE 可执行节')
    base=pe.OPTIONAL_HEADER.ImageBase
    start=base+sect.VirtualAddress
    pe.parse_data_directories(directories=[0,3])
    fn={base+x.struct.BeginAddress:'RVA_'+hex(x.struct.BeginAddress) for x in getattr(pe,'DIRECTORY_ENTRY_EXCEPTION',[])}
    for x in getattr(getattr(pe,'DIRECTORY_ENTRY_EXPORT',None),'symbols',[]):
        if not x.forwarder:fn[base+x.address]=(x.name or str(x.ordinal).encode()).decode('ascii','replace')
    im=imports(pe)
    for k,v in im.items():b.data.append(['导入槽',v[0],hex(k),'',v[1]])
    return bits,sect.PointerToRawData,sect.SizeOfRawData,start,{},fn,im,[],set()

def relocation_bytes(size,fields):
    # 只允许已知 AMD64 COFF 字段宽度。遇到其他类型时保留原有拒绝判据。
    widths={0:0,1:8,2:4,3:4,4:4,5:4,6:4,7:4,8:4,9:4,10:2,11:4,12:1}
    affected=set()
    for offset,kind in fields:
        width=widths.get(kind)
        if width is None or not 0<=offset<=offset+width<=size:return None
        affected.update(range(offset,offset+width))
    return affected

def explicit_op(bits,ip,raw,other,encodings,relocated):
    if encodings.get(ip)!=raw or relocated.intersection(range(ip,ip+len(raw))):return None
    op=ix.Decoder(bits,raw,ip=ip).decode()
    if op.is_invalid or op.len!=len(raw) or op.mnemonic==ix.Mnemonic.NOP:return None
    if op.flow_control not in (ix.FlowControl.NEXT,ix.FlowControl.CONDITIONAL_BRANCH):return None
    second=other.get(ip,'').lower().split(None,1)
    if not second or second[0]!=str(op).split()[0]:return None
    if op.next_ip not in other or any(at in other for at in range(ip+1,op.next_ip)):return None
    return op

_SOURCE_SYMBOL=r'[A-Za-z_.$?][A-Za-z0-9_.$?@]*'
_SOURCE_UINT=r'(?:0[xX][0-9a-fA-F]+|[0-9]+)'
_SOURCE_INT=r'[+-]?'+_SOURCE_UINT
_SOURCE_STRING=r'"(?:[^"\\]|\\.)*"'
_SOURCE_LINE=re.compile(r'((?:[^"#]|'+_SOURCE_STRING+r')*)(?:#.*)?')
_SOURCE_SECTION=re.compile(r'\.section[ \t]+('+_SOURCE_SYMBOL+r')(?:[ \t]*,[ \t]*"([drwxyn]+)")?')
_SOURCE_BOOKKEEPING=re.compile(
    r'(?:\.globl[ \t]+'+_SOURCE_SYMBOL
    +r'|\.comm[ \t]+'+_SOURCE_SYMBOL+r'[ \t]*,[ \t]*'+_SOURCE_UINT
    +r'|\.def[ \t]+'+_SOURCE_SYMBOL
    +r'[ \t]*;[ \t]*\.scl[ \t]+[0-9]+[ \t]*;[ \t]*\.type[ \t]+[0-9]+[ \t]*;[ \t]*\.endef)')
_SOURCE_NUMBERS=re.compile(
    r'\.(?:byte|long|quad)[ \t]+'+_SOURCE_INT+r'(?:[ \t]*,[ \t]*'+_SOURCE_INT+r')*'
    r'|\.(?:p2align|balign)[ \t]+'+_SOURCE_UINT)
_SOURCE_NONCODE=re.compile(
    r'\.rva[ \t]+'+_SOURCE_SYMBOL+r'(?:[+-]'+_SOURCE_UINT+r')?'
    r'|\.short[ \t]+'+_SOURCE_INT+r'|\.ascii[ \t]+'+_SOURCE_STRING)
_SOURCE_INSTRUCTION=re.compile(
    r'(?:\{(?:disp8|disp32|load|store)\}[ \t]*)?[A-Za-z][A-Za-z0-9.]*'
    r'(?:[ \t]+[A-Za-z0-9_.$@?%+*(),\[\]:<>=~&|/! \t-]+)?')


def verify_explicit_source(b,sources,instructions,explicit):
    """Prove the supported literal source form before promoting any explicit bytes."""
    need(len(b.index)==len(sources)==1,'显式指令存在未核验的并列汇编源码')
    _,rows=sources[0]
    linked={row.id for row,_,_ in instructions}
    section=None
    for row in rows:
        hit=_SOURCE_LINE.fullmatch(row.text)
        need(hit and not row.text.rstrip().endswith('\\'),'显式指令源码行语法未核验 '+row.id)
        text=hit[1].strip(' \t')
        if not text:
            continue
        if text in ('.text','.data','.rdata','.bss'):
            section=text
            continue
        directive=_SOURCE_SECTION.fullmatch(text)
        if directive:
            section,flags=directive.groups()
            need(section!='.text' or flags in (None,'x','xr','rx'),
                 '显式指令的 .text 源码节标志未核验 '+row.id)
            continue
        if _SOURCE_BOOKKEEPING.fullmatch(text):
            continue
        if section is not None and re.fullmatch(_SOURCE_SYMBOL+':',text):
            need(bool(row.pos)==(section=='.text'),'显式指令源码标签未对应精确 .text '+row.id)
            continue
        if _SOURCE_NUMBERS.fullmatch(text):
            mapped=row.id in linked or bool(row.pos)
            need(section is not None and mapped==(section=='.text')
                 and (row.id not in explicit or text.split()[0]=='.byte'),
                 '显式指令源码未对应精确 .text '+row.id)
        elif (section=='.text' and row.id in linked and _SOURCE_INSTRUCTION.fullmatch(text)
              and '/*' not in text and '*/' not in text):
            continue
        elif section not in (None,'.text') and _SOURCE_NONCODE.fullmatch(text):
            continue
        else:
            raise ValueError('显式指令源码包含未核验的语句或作用域 '+row.id)


def assembly(b,bits,begin,length,va,other=None,encodings=None,relocated=None):
    end=begin+length
    sources=[(path,ls) for path,ls in b.index.items() if path.lower().endswith(('.s','.asm','.ix'))
             and (path.endswith('.ix') or any(re.match(r'^\s*(?:\.text\b|\.section\s+\.text\b)',x.text) for x in ls))]
    need(sources,'没有可匹配的原生代码汇编')
    pos=begin
    linked=[]
    waiting=[]
    labels={}
    explicit=set()
    exact_scope=True
    section_change=re.compile(r'^(?:\.text\b|\.(?:section|data|rdata|bss|pushsection|popsection|previous|subsection)(?:\s|$))')
    exact_text_section=re.compile(r'\.section\s+\.text(?:\s*,[^;]*)?')
    isix=False
    for path,ls in sources:
        active=False
        explicit_text=False
        for row in ls:
            s=row.text.split('#')[0].strip()
            s=re.sub(r'^\{(?:disp8|disp32|load|store)\}\s*','',s)
            if s.startswith('movabs '):s='mov '+s[7:]
            if not s or s.startswith((';','//')):continue
            if path.endswith('.ix'):
                isix=True
                a,k,*args=s.split()
                if k!='X':continue
                off=int(a,16)
                if va and off<va:off+=b.imagebase
                pos=begin+off-va
                need(begin<=pos<end,'IX 代码越界')
            else:
                if encodings is not None and section_change.match(s):
                    explicit_text=s=='.text' or bool(exact_text_section.fullmatch(s))
                if re.match(r'^(?:\.text\b|\.section\s+\.text\b)',s):active=True;continue
                if s.startswith(('.section ','.data','.bss')):active=False
                if not active:continue
                if s.endswith(':'):
                    exact_scope=exact_scope and explicit_text
                    labels[s[:-1]]=va+pos-begin
                    row.pos=hex(pos)
                    continue
                if s.startswith(('.byte ','.byte\t','.long ','.quad ','.fill ','.p2align ','.balign ')):
                    cmd,values=s.split(None,1)
                    args=values.split(',')
                    if cmd=='.byte':
                        arr=bytes(int(v,0) for v in args)
                        need(b.obj[pos:pos+len(arr)]==arr,'显式字节差异 '+row.id)
                        size=len(arr)
                        if encodings is not None and explicit_text and exact_scope and not waiting:
                            op=explicit_op(bits,va+pos-begin,arr,other,encodings,relocated)
                            if op is not None:
                                explicit.add(row.id)
                                linked.append((row,op,pos))
                                pos+=size
                                continue
                    elif cmd=='.fill':size=int(args[0],0)*int(args[1],0)
                    elif cmd in ('.long','.quad'):size=(4 if cmd=='.long' else 8)*len(args)
                    else:
                        m=int(args[0],0)
                        size=(-(pos-begin))%((1<<m) if cmd=='.p2align' else m)
                    row.category='数据' if cmd in ('.long','.quad') else '填充'
                    row.pos=hex(pos)
                    row.note=f'占 {size} 字节'
                    if size:
                        exact_scope=exact_scope and explicit_text
                        if cmd in ('.p2align','.balign','.byte'):
                            waiting.append((pos,row,size))
                    pos+=size
                    continue
                if s.startswith('.'):continue
            exact_scope=exact_scope and explicit_text
            if waiting:
                lo=waiting[0][0]
                tmp=ix.Decoder(bits,b.obj[lo:pos],ip=va+lo-begin)
                ops=list(tmp)
                if all(not i.is_invalid and i.mnemonic==ix.Mnemonic.NOP for i in ops):
                    for i in ops:
                        off=i.ip-va+begin
                        ref=next(x for p,x,sz in waiting if p<=off<p+sz)
                        linked.append((ref,i,off))
                else:
                    # 可能是后续长 NOP 的前缀。只有确为 NOP 时才允许合并。
                    i=ix.Decoder(bits,b.obj[lo:lo+15],ip=va+lo-begin).decode()
                    need(i.mnemonic==ix.Mnemonic.NOP and lo+i.len>pos and s.startswith(('nop','data16','cs ')),
                         '未能证明填充用途 '+row.id)
                    linked.append((row,i,lo))
                    pos=lo+i.len
                    waiting.clear()
                    continue
                waiting.clear()
            op=ix.Decoder(bits,b.obj[pos:min(end,pos+15)],ip=va+pos-begin).decode()
            need(not op.is_invalid,'原生指令边界 '+row.id)
            if isix:
                need(ix.Code.__dict__.get(args[0].upper())==op.code,'IX 指令号变化 '+row.id)
            else:
                word=s.split()[0].lower()
                actual=str(op).split()[0]
                if word in ('rex','rex.w'):word=s.split()[1]
                if word=='int3' and actual=='int' and op.mnemonic==ix.Mnemonic.INT3:word='int'
                if s=='data16 nop' and b.obj[pos:pos+op.len]==bytes.fromhex('6690'):word=actual
                aliases={'movabsq':'mov','movabsl':'mov','sal':'shl','salq':'shl','retq':'ret','callq':'call','jmpq':'jmp','movslq':'movsxd','cltq':'cdqe','cqto':'cqo'}
                if word not in (actual,actual+'l',actual+'q',actual+'w',actual+'b') and aliases.get(word)!=actual:
                    b.gap(row.id,'助记符需核对 '+word+' / '+actual)
            linked.append((row,op,pos))
            pos+=op.len
    need(not waiting and (isix or pos==end),'代码区间未完全对应 '+hex(pos)+' / '+hex(end))
    need(not explicit or exact_scope,'显式指令源码未连续对应原件 .text')
    if explicit:
        verify_explicit_source(b,sources,linked,explicit)
    return linked,labels,explicit

def verify_explicit(data,instructions,explicit,functions,labels,encodings,relocated,size,boundaries):
    # dumpbin 会线性解码节中的数据，故还要从原件函数入口证明候选可达。
    F=ix.FlowControl
    known={op.ip:op for _,op,pos in instructions if encodings.get(op.ip)==data[pos:pos+op.len]}
    direct={op.ip:op.near_branch_target for op in known.values()
            if op.flow_control in (F.CONDITIONAL_BRANCH,F.UNCONDITIONAL_BRANCH,F.CALL)
            and not relocated.intersection(range(op.ip,op.next_ip))}
    entries=boundaries|set(functions)|set(labels.values())|set(direct.values())
    reached=set()
    pending=list(functions)
    while pending:
        ip=pending.pop()
        op=known.get(ip)
        if op is None or ip in reached:continue
        reached.add(ip)
        flow=op.flow_control
        if flow in (F.NEXT,F.CONDITIONAL_BRANCH,F.CALL,F.INDIRECT_CALL):
            pending.append(op.next_ip)
        if ip in direct and flow!=F.CALL:pending.append(direct[ip])
    for index,(row,op,_) in enumerate(instructions):
        if row.id not in explicit:continue
        need(op.ip in reached,'显式指令无法由原件函数入口到达 '+row.id)
        if index:
            previous=instructions[index-1][1]
            before=previous.next_ip==op.ip and previous.ip in known
        else:
            before=op.ip in functions
        after=op.next_ip in known and index+1<len(instructions) and op.next_ip==instructions[index+1][1].ip
        split=any(at in entries for at in range(op.ip+1,op.next_ip))
        need(before and after and not split,'显式指令邻接边界未对应 '+row.id)
        if op.flow_control==F.CONDITIONAL_BRANCH and 0<=op.near_branch_target<size:
            need(op.near_branch_target in known,'显式分支目标未对应两路指令起点 '+row.id)

def native(b,pe):
    b.backend='x86 / x64 · iced-x86 与 dumpbin'
    b.imagebase=pe.OPTIONAL_HEADER.ImageBase if pe else 0
    bits,start,size,va,rels,functions,im,fields,boundaries=layout(b,pe)
    relocated=relocation_bytes(size,fields) if not pe and bits==64 and fields is not None else None
    if relocated is None:
        instructions,labels,_=assembly(b,bits,start,size,va)
        alt=listing(b)
    else:
        encodings={}
        alt=listing(b,encodings=encodings)
        instructions,labels,explicit=assembly(b,bits,start,size,va,alt,encodings,relocated)
        if explicit:
            verify_explicit(b.obj,instructions,explicit,functions,labels,encodings,relocated,size,boundaries)
            b.cross('原生显式指令',len(explicit),'显式字节、iced-x86 完整指令、dumpbin 字节及边界、无重定位、入口可达。')
    missing=[i for _,i,_ in instructions if i.ip not in alt]
    if len(missing)==1 and pe:
        i=missing[0]
        alt.update(listing(b,(i.ip,i.next_ip-1)))
    byip={i.ip:r.id for r,i,_ in instructions}
    need(len(byip)==len(instructions),'重复指令起点')
    for label,addr in labels.items():
        if label.startswith('fn_'):functions[addr]=label
    functions.setdefault(va,'节首，边界候选')
    facts=collections.Counter()
    fmt=ix.Formatter(ix.FormatterSyntax.INTEL)
    factory=ix.InstructionInfoFactory()
    F=ix.FlowControl
    block_starts=set(functions)|{i.near_branch_target for _,i,_ in instructions
                                  if i.flow_control in (F.CONDITIONAL_BRANCH,F.UNCONDITIONAL_BRANCH)}
    writes={}
    following=None
    ranges=[]
    for row,i,pos in instructions:
        if i.ip in functions or not ranges:
            ranges.append([hex(i.ip),functions.get(i.ip,'边界候选'),row.id,row.id,hex(i.ip),0])
        ranges[-1][3]=row.id
        ranges[-1][5]+=1
        row.method=ranges[-1][0]+' '+ranges[-1][1]
        row.op=fmt.format_mnemonic(i)
        row.pos=hex(pos)
        b.instructions.append([row.id,row.method,row.pos,row.op,b.obj[pos:pos+i.len].hex()])
        row.note=fmt.format(i)
        if row.category!='填充':row.category='指令'
        describe_registers(row,i,factory,fmt)
        # 只在直线段内找同名寄存器的上次确定写入。部分写入令其别名失效。
        if i.ip in block_starts or following!=i.ip:writes.clear()
        following=i.next_ip if i.flow_control==F.NEXT else None
        regs=list(factory.info(i).used_registers())
        reads=[fmt.format_register(u.register)+'←'+writes[u.register] for u in regs
               if u.access in (1,2,5,6) and u.register in writes]
        if reads:b.producers[row.id]=' '.join(dict.fromkeys(reads))
        for u in regs:
            if u.access in (3,4,5,6):
                base=ix.RegisterExt.full_register(u.register)
                for old in list(writes):
                    if ix.RegisterExt.full_register(old)==base:del writes[old]
                if u.access in (3,5):writes[u.register]=row.id
        other=alt.get(i.ip,'')
        if not other:
            b.gap(row.id,'dumpbin 缺该指令边界')
            continue
        iscall=i.flow_control in (F.CALL,F.INDIRECT_CALL)
        need(iscall==bool(re.match(r'call\b',other,re.I)),'两路调用分类不符 '+row.id)
        rel=next((rels[o] for o in range(pos-start,pos-start+i.len) if o in rels),None)
        if rel:
            # COFF 中尚未链接的位移是加数。若按最终地址展现会把外部 call 误示为下一行。
            row.note='COFF 重定位 '+rel[0]+'，未链接。'+' '.join(other.split())
        if not iscall and i.flow_control not in (F.CONDITIONAL_BRANCH,F.UNCONDITIONAL_BRANCH,F.INDIRECT_BRANCH):continue
        address=None
        if rel:
            target,sec,offset,_=rel
            scope='外部' if sec==0 else '内部'
            owner='待链接符号' if sec==0 else '本件'
            need(target.lower() in other.lower(),'重定位符号复算差异 '+row.id)
        elif i.flow_control in (F.INDIRECT_CALL,F.INDIRECT_BRANCH):
            slot=i.memory_displacement if i.op0_kind==ix.OpKind.MEMORY and (i.is_ip_rel_memory_operand or
                 (not i.memory_base and not i.memory_index)) else None
            if slot in im:
                owner,target=im[slot]
                scope='外部'
                need(format(slot,'x') in other.lower(),'导入地址复算差异 '+row.id)
            else:
                scope='未定'
                owner='待追踪'
                target=fmt.format_operand(i,0)
        else:
            address=i.near_branch_target
            scope='内部' if address in byip else '未定'
            owner='本件' if scope=='内部' else '待追踪'
            target=byip.get(address,hex(address))
            if not any(int(x,16)==address for x in re.findall(r'\b([0-9a-fA-F]{4,16})h?\b',other)):
                if not any(x.lower() in other.lower() for a,x in functions.items() if a==address):
                    b.gap(row.id,'dumpbin 未给出相同目标 '+other)
            expr=row.text.split('#')[0].split()
            if len(expr)>1 and expr[1] in labels:need(labels[expr[1]]==address,'标签目标不符')
        facts[scope]+=1
        if iscall:
            b.call(row,scope,owner,target)
        else:
            if scope=='未定':
                row.note+=' 目标未定，保留表达式'
                b.data.append(['未定跳转',row.id,row.pos,'',target])
            fall=byip.get(i.next_ip,'') if i.flow_control==F.CONDITIONAL_BRANCH else ''
            need(fall or i.flow_control!=F.CONDITIONAL_BRANCH,'顺序出口缺失')
            b.control(row,[target],fall,owner)
            if scope!='内部':b.data.append(['尾跳转',row.id,row.pos,'',owner+' '+target])
    # 数据区间可能被 dumpbin 线性解释为代码。未认领的 call 单列，不偷偷忽略。
    stray=[hex(a) for a,x in alt.items() if a not in byip and x.lower().startswith('call ')]
    if stray:b.gap('代码区间','复算多出的疑似调用 '+','.join(stray))
    b.facts.update(复算额外边界=len(set(alt)-set(byip)),转移归属=dict(facts))
    if not pe and set(alt)!=set(byip):b.gap('COFF','两路指令边界集合不同')
    b.methods.extend(ranges)
    b.cross('原生',len(byip.keys()&alt.keys()),'指令起点及调用类别，直接转移地址或符号，间接调用单列')
