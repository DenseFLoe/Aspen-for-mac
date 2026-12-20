"""物理行与指令分开计数。稳定定位键为原件、源码包、包内路径和行号。"""
from dataclasses import dataclass
from pathlib import PurePosixPath
from collections import Counter
import csv,io,re,collections,struct
from 派工 import need,js,digest
import CLI元数据 as cli
from 身份 import verify

def table(header,rows):
    out=io.StringIO(newline='')
    w=csv.writer(out,lineterminator='\r\n')
    w.writerow(header)
    w.writerows(rows)
    return out.getvalue().encode('utf-8-sig')

def parse(data):
    # CLI 堆的单行十六进制文本可超过 csv 模块的默认字段限制。
    previous=csv.field_size_limit()
    try:
        if len(data)>previous:csv.field_size_limit(len(data))
        return list(csv.reader(io.StringIO(data.decode('utf-8-sig'),newline=''),strict=True))
    finally:
        csv.field_size_limit(previous)

def kind(text):
    s=text.strip().lower()
    if not s:return '空行'
    if s.startswith(('#',';','//','/*')):return '注释'
    if s.endswith(':'):return '标签'
    if s.split('#',1)[0].strip()=='.data':return '结构'
    if re.search(r'(^|\s)(data|fill|db|dd|dq|dw|resb|\.byte|\.quad|\.ascii|\.long|\.short|\.zero|\.word|\.string|\.field|\.data|\.mresource)\b',s):return '数据'
    return '结构'


_IL_HEX_CONTINUATION = re.compile(r'[ \t]*[0-9a-fA-F]{2}(?:[ \t]+[0-9a-fA-F]{2})*[ \t]*\)?[ \t]*(?://.*)?')



_GAS_DATA_SECTION = re.compile(r'[ \t]*\.section[ \t]+\.data[ \t]*,[ \t]*"wd"[ \t]*')
_GAS_PHYSICAL_LINE = re.compile(r'''(?:[^#"'\\]|\\.|"(?:[^"\\]|\\.)*")*(?:#.*)?''')

def gas_physical_lines(content):
    return not any('/*' in text or '*/' in text or text.rstrip(' \t').endswith('\\')
                   or not _GAS_PHYSICAL_LINE.fullmatch(text) for text in content)

def gas_data_sections(path, content):
    if not path.endswith('.s'):return set()
    controls={n for n,text in enumerate(content,1) if _GAS_DATA_SECTION.fullmatch(text)}
    # 整行匹配只在无需跨行解析的 GAS 成员中生效。
    if controls and not gas_physical_lines(content):return set()
    return controls



_GAS_DRECTVE = re.compile(r'[ \t]*\.section[ \t]+\.drectve[ \t]*,[ \t]*"yn"[ \t]*')
_GAS_DRECTVE_BYTE = re.compile(r'\.byte[ \t]+(0x[0-9a-fA-F]{2}(?:[ \t]*,[ \t]*0x[0-9a-fA-F]{2})*)')
_GAS_DRECTVE_ALIGN = re.compile(r'\.p2align[ \t]+0')
_GAS_SECTION_SWITCH = re.compile(r'[ \t]*\.(?:section|text|data|bss)(?:[ \t]|$)')


_CoffSection=collections.namedtuple('_CoffSection','name index offset size relocations lines flags')
_CoffSymbol=collections.namedtuple('_CoffSymbol','name value section kind storage auxiliary')


def coff_file_layout(raw, anchor):
    need(len(raw)>=20,'COFF 文件头截断 '+anchor)
    machine,count,_,symbol_at,symbols,optional,_=struct.unpack_from('<HHIIIHH',raw)
    header_end=20+40*count
    need(machine==0x8664 and 0<count<4096 and optional==0 and header_end<=len(raw),
         'COFF 文件头或节头越界 '+anchor)
    spans=[(0,header_end,'文件头和节头')]

    def reserve(offset,length,owner):
        if not length:return
        need(header_end<=offset<offset+length<=len(raw),
             'COFF 文件区间越界 '+owner+' '+anchor)
        spans.append((offset,offset+length,owner))

    strings=b''
    main_symbols=[]

    def long_name(index,owner):
        need(4<=index<len(strings),'COFF '+owner+'长名偏移越界 '+anchor)
        stop=strings.find(b'\0',index)
        need(stop>index,'COFF '+owner+'长名未终止 '+anchor)
        return strings[index:stop]

    if symbol_at:
        need(header_end<=symbol_at<=len(raw),'COFF 符号表位置不明 '+anchor)
        string_at=symbol_at+18*symbols
        reserve(symbol_at,18*symbols,'符号表')
        need(string_at+4<=len(raw),'COFF 字符串表头截断 '+anchor)
        string_size=struct.unpack_from('<I',raw,string_at)[0]
        need(string_size>=4,'COFF 字符串表长度不明 '+anchor)
        reserve(string_at,string_size,'字符串表')
        strings=raw[string_at:string_at+string_size]
        i=0
        while i<symbols:
            name,value,section,typ,storage,aux=struct.unpack_from('<8sIhHBB',raw,symbol_at+18*i)
            need(i+1+aux<=symbols,'COFF 符号辅助记录越界 '+anchor)
            need(typ<=0x3f and storage in (2,3,6,103,105),'COFF 主符号类型未核验 '+anchor)
            if name[:4]==bytes(4):
                name=long_name(int.from_bytes(name[4:],'little'),'主符号')
            else:
                name=name.rstrip(b'\0')
            need(name and all(32<=byte<127 for byte in name),'COFF 主符号名格式不明 '+anchor)
            main_symbols.append(_CoffSymbol(name,value,section,typ,storage,aux))
            i+=1+aux
    else:
        need(symbols==0,'COFF 符号表位置不明 '+anchor)

    sections=[]
    for i in range(count):
        name,_,_,size,offset,reloc_at,line_at,relocs,lines,flags=struct.unpack_from(
            '<8sIIIIIIHHI',raw,20+40*i)
        name=name.rstrip(b'\0')
        if name.startswith(b'/'):
            need(re.fullmatch(rb'/[0-9]+',name) is not None,'COFF 节长名形式不明 '+anchor)
            name=long_name(int(name[1:]),'节')
        need(name and all(32<=byte<127 for byte in name),'COFF 节名格式不明 '+anchor)

        label='节 '+str(i+1)
        if offset or not(flags&0x80 and not flags&0x60):
            reserve(offset,size,label+' 原始数据')
        if not size and offset:
            need(header_end<=offset<=len(raw),'COFF 空节原始位置不明 '+label+' '+anchor)
        need(not flags&0x01000000,'COFF 扩展重定位计数未核实 '+label+' '+anchor)
        need((reloc_at==0)==(relocs==0) and (line_at==0)==(lines==0),
             'COFF 节表位置和计数不符 '+label+' '+anchor)
        reserve(reloc_at,10*relocs,label+' 重定位表')
        reserve(line_at,6*lines,label+' 行号表')
        sections.append(_CoffSection(name,i+1,offset,size,relocs,lines,flags))

    spans.sort()
    for (_,previous_end,previous), (start,_,following) in zip(spans,spans[1:]):
        need(previous_end<=start,'COFF 文件区间重叠 '+previous+' / '+following+' '+anchor)
    return sections,main_symbols


def coff_drectve_bounds(raw, anchor):
    sections,_=coff_file_layout(raw,anchor)
    directive=[s for s in sections if s.name==b'.drectve']
    need(len(directive)==1,'COFF .drectve 原件真实节不唯一 '+anchor)
    s=directive[0]
    need(s.offset and s.size and not s.relocations and not s.lines and
         s.flags&0xa00==0xa00 and not s.flags&0x200000a0,
         'COFF .drectve 原件节属性或表范围无法确认 '+anchor)
    return s.offset,s.size


# 只取引号和尾注之前的 .file 指令词，前置标签不改变这一证据。
_GAS_FILE_TOKEN = re.compile(r"""("(?:[^"\\]|\\.)*")|#|(?<![\w.$])\.file(?=[ \t;]|$)""")


def gas_file_control(text):
    first=next((m for m in _GAS_FILE_TOKEN.finditer(text) if not m[1]),None)
    return first is not None and first[0]=='.file'

def coff_drectve_rows(b):
    # 只核独立终末 .drectve,"yn" 块的逐行数值声明。
    blocks=[]
    for path,rows in b.index.items():
        if not path.endswith('.s'):continue
        for n,row in enumerate(rows):
            if not _GAS_DRECTVE.fullmatch(row.text):continue
            for payload in rows[n+1:]:
                if _GAS_SECTION_SWITCH.match(payload.text):break
                if payload.category=='标签' and _GAS_DRECTVE_BYTE.fullmatch(payload.text.split('#',1)[0].strip(' \t')):
                    blocks.append((rows,n))
                    break
    if not blocks:return []
    rows,n=blocks[0]
    anchor=rows[n].id
    start,size=coff_drectve_bounds(b.obj,anchor)
    need(len(blocks)==1 and len(b.index)==1,'COFF .drectve 证明来源不唯一 '+anchor)
    need(gas_physical_lines(row.text for row in rows),'COFF .drectve 源成员存在跨行语法 '+anchor)
    for row in rows[:n]:
        need(row.category!='数据' or not gas_file_control(row.text),
             'COFF .drectve 源成员的文件名被误列为数据 '+row.id)
    references=[r.id for r in rows if not r.text.lstrip().startswith('#') and '.drectve' in r.text.lower()]
    need(references==[anchor],'COFF .drectve 存在多处节声明或引用 '+anchor)
    position=start
    declared=[]
    alignment=None
    for row in rows[n+1:]:
        code=row.text.split('#',1)[0].strip(' \t')
        if not code:continue
        if not declared and not alignment and _GAS_DRECTVE_ALIGN.fullmatch(code):
            alignment=row
            continue
        match=_GAS_DRECTVE_BYTE.fullmatch(code)
        need(match is not None,'COFF .drectve 数据声明形式未核实 '+row.id)
        raw=bytes(int(x,16) for x in match[1].split(','))
        end=position+len(raw)
        need(end<=start+size and b.obj[position:end]==raw,'COFF .drectve 显式字节不符 '+row.id)
        declared.append(row)
        position=end
    need(position==start+size,'COFF .drectve 数据区间未完整覆盖 '+anchor)
    changes=[(row,'数据') for row in declared]
    if alignment is not None:changes.append((alignment,'结构'))
    return changes



_SPACE=re.compile(r'\.space[ \t]+([1-9][0-9]{0,9})')
_ALIGN=re.compile(r'\.p2align[ \t]+(0|[1-9][0-9]?)')
_LABEL=re.compile(r'([A-Za-z_.$?][A-Za-z0-9_.$?@]*):')
_ASCII=re.compile(r'\.ascii[ \t]+"([A-Za-z0-9_. ]+)"')
_NUMBER=re.compile(r'\.(byte|quad)[ \t]+(0|[1-9][0-9]{0,19})')
_CPP=re.compile(
    r'[ \t]*#[ \t]*(?:APP|NO_APP|if\w*|elif\w*|else|endif|include\w*|define|undef|line|error|warning|pragma|embed|[0-9]+)\b')
_HEADS={
    '.text.s':re.compile(r'\.text'),
    '.data.s':re.compile(r'\.data'),
    '.rdata.s':re.compile(r'\.section[ \t]+\.rdata[ \t]*,[ \t]*"dr"'),
    '.bss.s':re.compile(r'\.section[ \t]+\.bss[ \t]*,[ \t]*"bw"'),
}


def _layout_parts(b):
    """仅选同一主名的四个独立普通 GAS 成员。其他格式继续原有路径。"""
    if len(b.index)!=len(_HEADS):return
    paths=[p for p in b.index if p.endswith('.rdata.s')]
    if len(paths)!=1:return
    stem=paths[0].removesuffix('.rdata.s')
    if not stem.rsplit('/',1)[-1] or b.index.keys()!={stem+k for k in _HEADS}:return
    groups={}
    for suffix,header in _HEADS.items():
        rows=b.index[stem+suffix]
        code=[(row,row.text.split('#',1)[0].strip(' \t')) for row in rows]
        code=[(row,s) for row,s in code if s]
        if not code or not header.fullmatch(code[0][1]):return
        groups[suffix]=code[1:]
    # 四分片节头已核实。不能靠剩余 .space 的出现与否决定检查哪个节。
    # .ascii 引文和注释不作预留语句；两节以原节头、符号和游标分别对账。
    selected={k:groups[k] for k in ('.rdata.s','.bss.s')}
    for rows in b.index.values():
        need(gas_physical_lines(row.text for row in rows),'COFF 分片存在跨行语法 '+rows[0].id)
        for row in rows:
            need(not _CPP.match(row.text) and ';' not in row.text.split('#',1)[0],
                 'COFF 分片并语句或预处理 '+row.id)
    for suffix,body in groups.items():
        if suffix in selected:continue
        for row,s in body:
            if _LABEL.fullmatch(s):continue
            word=s.split()[0]
            allowed={'.text.s':('.byte','.p2align'),'.data.s':('.byte','.p2align','.ascii')}[suffix]
            need(word in allowed or (suffix=='.text.s' and not word.startswith('.') and
                 ':' not in s and '=' not in s),'COFF 并列成员有未核实节控制 '+row.id)
    return selected


def _layout_section(raw,sections,symbols,name,body,zero,reserved):
    """按节内游标证明连续覆盖；记录逻辑长度时不伪造原件文件地址。"""
    bss=name==b'.bss'
    matches=[s for s in sections if s.name==name]
    need(len(matches)==1,'COFF 数据节不唯一 '+name.decode())
    sec=matches[0]
    anchor=body[0][0].id if body else name.decode()
    align=(sec.flags>>20)&15
    expected=0xc0000080 if bss else 0x40000040
    need(1<=align<=14 and sec.flags&~0x00f00000==expected and
         (sec.offset==0 if bss else not sec.size or sec.offset!=0) and not sec.relocations and not sec.lines,
         'COFF 数据节属性或文件载荷未核实 '+anchor)
    labels={s for s in symbols if s.section==sec.index and not s.auxiliary}
    seen=set()
    pos=0
    awaiting=False
    for row,text in body:
        label=_LABEL.fullmatch(text)
        alignment=_ALIGN.fullmatch(text)
        if label:
            sym=_CoffSymbol(label[1].encode('ascii'),pos,sec.index,0,3,0)
            need(not awaiting and sym in labels and sym not in seen and
                 [s for s in symbols if s.name==sym.name]==[sym],
                 'COFF 标签与原件节内位置不符 '+row.id)
            seen.add(sym)
            awaiting=True
            continue
        if alignment:
            power=int(alignment[1])
            need(power<align and pos%(1<<power)==0,'COFF 未证明的隐式对齐填充 '+row.id)
            continue
        amount=_SPACE.fullmatch(text)
        if amount:
            length=int(amount[1])
            need(row.category=='结构' and not row.pos and not row.op,
                 'COFF .space 位置或类别冲突 '+row.id)
            end=pos+length
            need(end<=sec.size,'COFF .space 超出节长 '+row.id)
            if bss:
                need(awaiting,'COFF 预留缺少对应的原件标签 '+row.id)
                reserved[row.id]=['布局预留',row.id,f'.bss 节内 [{pos:#x},{end:#x})',length,
                                  text+'（原始文件载荷 0 字节）']
            else:
                start=sec.offset+pos
                need(not any(memoryview(raw)[start:start+length]),'COFF .space 原件载荷非零 '+row.id)
                zero[row.id]=(row,start,length)
        else:
            string=_ASCII.fullmatch(text)
            number=_NUMBER.fullmatch(text)
            need(not bss and row.category=='数据' and not row.pos and not row.op and (string or number),
                 'COFF 数据声明未支持 '+row.id)
            if string:
                data=string[1].encode('ascii')
            else:
                size=1 if number[1]=='byte' else 8
                value=int(number[2])
                need(value<1<<(8*size),'COFF 字面值超出声明宽度 '+row.id)
                data=value.to_bytes(size,'little')
            end=pos+len(data)
            need(end<=sec.size and raw[sec.offset+pos:sec.offset+end]==data,
                 'COFF 数据声明与原件字节不符 '+row.id)
        pos=end
        awaiting=False
    need(pos==sec.size and not awaiting and seen==labels,'COFF 数据节或标签未完整覆盖 '+anchor)


def coff_layout_rows(b):
    groups=_layout_parts(b)
    if groups is None:return {},{}
    sections,symbols=coff_file_layout(b.obj,'GAS')
    zero,reserved={},{}
    for suffix,body in groups.items():
        _layout_section(b.obj,sections,symbols,suffix.removesuffix('.s').encode('ascii'),body,zero,reserved)
    # 所有声明及节边界都得到证明后再改变行对象。
    for row,start,length in zero.values():
        row.category='数据'
        row.pos=hex(start)
        row.note=f'初始化 .rdata 零字节，长度 {length}'
    return {k:z[2]for k,z in zero.items()},reserved


def verify_drectve_source(b):
    from 原生 import (_SOURCE_LINE, _SOURCE_SECTION, _SOURCE_BOOKKEEPING, _SOURCE_SYMBOL,
                    _SOURCE_NUMBERS, _SOURCE_NONCODE, _SOURCE_INSTRUCTION, _SOURCE_STRING)
    file_control=re.compile(r'\.file[ \t]+'+_SOURCE_STRING)
    discarded_constant=re.compile(r'\.section[ \t]+\.rdata[ \t]*,[ \t]*"dr"[ \t]*,[ \t]*discard[ \t]*,[ \t]*'
                                  +_SOURCE_SYMBOL)
    relative_word=re.compile(r'\.long[ \t]+'+_SOURCE_SYMBOL+r'[ \t]*-[ \t]*'+_SOURCE_SYMBOL)
    linked={line[0] for line in b.instructions}
    rows,=b.index.values()
    section=None
    for row in rows:
        hit=_SOURCE_LINE.fullmatch(row.text)
        need(hit and not row.text.rstrip().endswith('\\'),'COFF .drectve 源码行语法未核验 '+row.id)
        text=hit[1].strip(' \t')
        if not text:continue
        if text in ('.text','.data','.rdata','.bss'):
            section=text
            continue
        directive=_SOURCE_SECTION.fullmatch(text)
        if directive:
            section,flags=directive.groups()
            need(section!='.text' or flags in (None,'x','xr','rx'),
                 'COFF .drectve 源码的 .text 节标志未核验 '+row.id)
            continue
        if discarded_constant.fullmatch(text):
            section='.rdata'
            continue
        if _SOURCE_BOOKKEEPING.fullmatch(text) or file_control.fullmatch(text) or text=='@feat.00 = 0':
            continue
        if section is not None and re.fullmatch(_SOURCE_SYMBOL+':',text):
            need(bool(row.pos)==(section=='.text'),'COFF .drectve 源码标签未对应节 '+row.id)
        elif _SOURCE_NUMBERS.fullmatch(text):
            need(section is not None and (row.id in linked or bool(row.pos))==(section=='.text'),
                 'COFF .drectve 源码数值声明未对应节 '+row.id)
        elif section=='.text' and row.id in linked and _SOURCE_INSTRUCTION.fullmatch(text):
            continue
        elif section not in (None,'.text') and _SOURCE_NONCODE.fullmatch(text):
            continue
        elif section=='.rdata' and relative_word.fullmatch(text):
            continue
        else:
            raise ValueError('COFF .drectve 源成员包含未核验的语句或作用域 '+row.id)


_IL_DATA_LABEL = r"(?:[\w.$?@\x60]+|'[^'\\]+')"
_IL_SINGLE_QUOTED = r"'(?:\\.|[^'\\])+'"
_IL_IDENTIFIER = rf"(?:[^\W\d][\w.$?@\x60]*|[$?@\x60][\w.$?@\x60]+|{_IL_SINGLE_QUOTED})"
_IL_NAME_PART = r"(?:[^\W\d][\w$?@\x60]*|[$?@\x60][\w$?@\x60]+|'[^'\\]+')"
_IL_QUALIFIED_NAME = rf"{_IL_NAME_PART}(?:\.{_IL_NAME_PART})*"
_IL_DATA_PREFIX = rf"\.data\s+(?:(cil|tls)\s+)?({_IL_DATA_LABEL})(?=\s|=|$)"
_IL_DATA_TARGET = re.compile(_IL_DATA_PREFIX + r"(.*)", re.S)
_IL_BYTEARRAY = re.compile(_IL_DATA_PREFIX + r"\s*=\s*bytearray\b(.*)", re.S)
_IL_SIMPLE_DATA = re.compile(
    r"=\s*int(?:8|16|32|64)\s*"
    r"(?:\[\s*(?:0[xX][0-9a-fA-F]+|\d+)\s*\]|\(\s*[+-]?(?:0[xX][0-9a-fA-F]+|\d+)\s*\))"
)
_IL_FIELD_AT = re.compile(rf"\.field\s+(.+)\s+({_IL_IDENTIFIER})\s+at\s+({_IL_DATA_LABEL})")
_IL_FIELD_NAME = re.compile(rf"\.field\s+(.+?)\s+({_IL_IDENTIFIER})(?:\s*=\s*(.*))?")
_IL_TYPE_REF = rf"(?:\[\s*{_IL_QUALIFIED_NAME}\s*\]\s*)?{_IL_QUALIFIED_NAME}(?:\s*/\s*{_IL_QUALIFIED_NAME})*"
_IL_CLASS_SUFFIX = re.compile(rf"(?:extends\s+(?P<base>{_IL_TYPE_REF}))?"
                             rf"(?:\s*implements\s+(?P<interfaces>{_IL_TYPE_REF}(?:\s*,\s*{_IL_TYPE_REF})*))?")
_IL_REF_TOKEN = r"/\*[0-9a-fA-F]{8}\*/"
_IL_TYPE_PIECES = rf"{_IL_QUALIFIED_NAME}(?:\s*/\s*{_IL_QUALIFIED_NAME})*"
_IL_REF_EVIDENCE = re.compile(
    rf"(?:\[\s*(?P<assembly>{_IL_QUALIFIED_NAME})\s*(?P<assembly_token>{_IL_REF_TOKEN})?\s*\]\s*)?"
    rf"(?P<name>{_IL_TYPE_PIECES})\s*(?P<token>{_IL_REF_TOKEN})?"
)
_IL_FIELD_OFFSET = re.compile(r"^\[(0[xX][0-9a-fA-F]+|[0-9]+)\]\s+")
_IL_CHARSET = {"ansi": 0, "unicode": 0x10000, "autochar": 0x20000}
_IL_CLASS_BITS = {"abstract": 0x80, "sealed": 0x100, "specialname": 0x400, "rtspecialname": 0x800,
                  "import": 0x1000, "serializable": 0x2000, "beforefieldinit": 0x100000}
_IL_NAMESPACE = re.compile(rf"\.namespace\s+({_IL_QUALIFIED_NAME})(?=\s|$)(.*)")
_IL_SCOPE_START = re.compile(r"\.(class|namespace)(?=\s|$)")
_IL_OTHER_SCOPE = re.compile(r"\.(?:assembly|mresource|class extern|method|property|event)\s+\S")
_NON_FIELD_SCOPE = object()
_IL_DATA_BYTES = re.compile(r"[0-9a-fA-F]{2}(?:\s+[0-9a-fA-F]{2})*")
_IL_QUOTED = r"""(?:"(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*')"""
_IL_DECLARATION = re.compile(r"\.(field|data|pack|size)(?=\s|$)")
_IL_CLASS_LAYOUT = {"auto": 0, "sequential": 8, "explicit": 16}
_IL_TOP_VISIBILITY = {"private": 0, "public": 1}
_IL_NESTED_VISIBILITY = {"public": 2, "private": 3, "family": 4, "assembly": 5,
                         "famandassem": 6, "famorassem": 7}
_IL_TOKEN_SHAPE = re.compile(r"(?:[0-9a-f]{8}|0x[0-9a-f]{8}|(?:0x)?(?:01|02|04|06|1b|23)[0-9a-z]{3,12})", re.I)
_FIELD_ACCESS = {
    'privatescope': 0, 'private': 1, 'famandassem': 2, 'assembly': 3,
    'family': 4, 'famorassem': 5, 'public': 6,
}
_FIELD_FLAGS = {
    'static': 0x10, 'initonly': 0x20, 'literal': 0x40, 'notserialized': 0x80,
    'specialname': 0x200, 'rtspecialname': 0x400,
}
_FIELD_PRIMITIVE_SIZE = {
    0x02: 1, 0x03: 2, 0x04: 1, 0x05: 1, 0x06: 2, 0x07: 2, 0x08: 4,
    0x09: 4, 0x0a: 8, 0x0b: 8, 0x0c: 4, 0x0d: 8,
}


_IL_LAYOUT = re.compile(
    rf"(?P<quote>{_IL_QUOTED})|(?P<brace>[{{}}])|"
    r"(?<![^\s{}();\]])(?P<directive>\.[A-Za-z][A-Za-z0-9_]*)(?=\s|[{}]|$)"
)


def il_line_parts(text, annotations):
    """Find IL statement and scope boundaries without splitting quoted operands."""
    start = 0
    for marker in _IL_LAYOUT.finditer(text):
        if marker['quote']:
            continue
        end = marker.start()
        if start < end and (text[start:end].strip() or not marker['directive']):
            yield text[start:end].strip(), [
                (text[start:pos].strip(), token) for pos, token in annotations if start <= pos < end
            ]
        if marker['brace']:
            yield marker['brace'], []
            start = marker.end()
        else:
            start = end
    yield text[start:].strip(), [
        (text[start:pos].strip(), token) for pos, token in annotations if start <= pos
    ]


def managed_data_text(b, rows, scope_issues):
    """Use the managed lexer and retain the physical positions of data annotations."""
    from 托管 import LEX

    decoded = []
    block = None
    for row in rows:
        rest = row.text
        parts = []
        tags = []
        while rest:
            if block is not None:
                anchor, offset, anchors, contents = block
                body, closed, rest = rest.partition('*/')
                contents.append(body)
                if not closed:
                    break
                token = '\n'.join(contents).strip()
                if _IL_TOKEN_SHAPE.fullmatch(token):
                    anchors.append((offset, token))
                block = None
                parts.append(' ')
                continue
            comment = next((m for m in LEX.finditer(rest) if not m[1]), None)
            if comment is None:
                parts.append(rest)
                break
            parts.append(rest[:comment.start()])
            if comment[0] == '//':
                break
            if comment[0] == '*/':
                b.gap(row.id, '托管 IL 块注释结束符没有起点')
                return
            if comment[0] != '/*':
                scope_issues.append((row.id, '托管 IL 引号或注释边界不明'))
                break
            block = (row, sum(map(len, parts)), tags, [])
            parts.append(' ')
            rest = rest[comment.end():]
        text = ''.join(parts)
        code = text.strip()
        if row.category == '数据' and code != row.text.strip():
            row.category = kind(code) if code else '注释'
        decoded.append((row, text, tags))

    if block is not None:
        b.gap(block[0].id, '托管 IL 块注释未闭合')
        return

    for row, text, tags in decoded:
        for part, relevant in il_line_parts(text, tags):
            yield row, part, relevant

@dataclass
class DataNamespaceScope:
    name: str | None
    parent: 'DataNamespaceScope | None'
    line: 'Line'
    valid: bool
    closed: bool = False

    def is_closed(self):
        return self.valid and self.closed and (self.parent is None or self.parent.is_closed())


@dataclass
class DataClassScope:
    path: tuple | None
    parent: 'DataClassScope | None'
    container: DataNamespaceScope | None
    line: 'Line'
    tags: tuple
    unbound_tags: tuple
    visibility: tuple
    base: str | None
    interfaces: str | None
    attributes: tuple
    layout_kind: tuple
    layout: list
    valid: bool
    closed: bool = False

    def is_closed(self):
        return (self.valid and self.closed
                and (self.parent is None or self.parent.is_closed())
                and (self.container is None or self.container.is_closed()))


def qualified_il_name(text):
    # The caller has recognized the complete qualified name, including quote boundaries.
    return '.'.join(part[0].strip("'") for part in re.finditer(_IL_NAME_PART, text))


def il_type_name(text, container=''):
    namespace, _, leaf = qualified_il_name(text).rpartition('.')
    return '.'.join(filter(None, (container, namespace))), leaf


def display_type_path(path):
    if path is None:
        raise ValueError('FieldRVA 原件类型路径未能核实')
    return '/'.join('.'.join(filter(None, part)) for part in path)


def source_class_scope(class_head, flags_list, header, direct, top_level):
    text, annotations = declaration_text(header, trailing_annotations=True)
    hit = class_head.fullmatch(text)
    path = None
    flags = []
    references = {'base': None, 'interfaces': None}
    reference_annotations = []
    suffix = None
    parent = direct if isinstance(direct, DataClassScope) else None
    container = direct if isinstance(direct, DataNamespaceScope) else None
    if hit:
        flags = hit[1].split()
        name = il_type_name(hit[2], container.name if container and container.name else '')
        suffix = _IL_CLASS_SUFFIX.fullmatch(hit[3] or '')
        if hit[2] not in flags_list:
            if parent and parent.path:
                path = (*parent.path, name)
            elif top_level or (container and container.name):
                path = (name,)
        if suffix:
            for group in references:
                text = suffix[group]
                if text is None:
                    continue
                start, end = (hit.start(3) + offset for offset in suffix.span(group))
                local = [(offset, row, tag) for offset, row, tag in annotations if start < offset <= end]
                reference_annotations.extend(local)
                for offset, _, tag in reversed(local):
                    rel = offset - start
                    text = text[:rel] + '/*' + tag + '*/' + text[rel:]
                references[group] = text
    class_tags = tuple(tag for offset, _, tag in annotations if offset == len('.class'))
    unbound = tuple((row, tag) for offset, row, tag in annotations
                    if offset != len('.class') and (offset, row, tag) not in reference_annotations)
    visibility = tuple(flag for flag in flags if flag in _IL_NESTED_VISIBILITY)
    layout = tuple(flag for flag in flags if flag in _IL_CLASS_LAYOUT)
    valid = path is not None and suffix is not None and ('nested' in flags) == (parent is not None)
    return DataClassScope(path, parent, container, header[0][0], class_tags, unbound, visibility,
                          references['base'], references['interfaces'], tuple(flags), layout, [], valid)


def source_namespace_scope(header, direct, top_level):
    text, annotations = declaration_text(header, trailing_annotations=True)
    found = _IL_NAMESPACE.fullmatch(text)
    parent = direct if isinstance(direct, DataNamespaceScope) else None
    name = None
    if found and (top_level or (parent and parent.name)):
        leaf = qualified_il_name(found[1])
        name = parent.name + '.' + leaf if parent else leaf
    return DataNamespaceScope(name, parent, header[0][0], name is not None and not found[2] and not annotations)


def scoped_data_text(b, rows, headers, scope_issues):
    """Track real braces per member without changing the method decoder's scope view."""
    from 仅声明 import CLASS_ATTRIBUTES

    class_head = re.compile(rf"\.class\s+((?:(?:{'|'.join(CLASS_ATTRIBUTES)})\s+)*)"
                            rf"({_IL_QUALIFIED_NAME})(?:\s+(.*))?")
    scopes = []
    header = []
    block_header = None

    def finish_header():
        direct = scopes[-1][1] if scopes else None
        if header[0][1].startswith('.namespace'):
            proof = source_namespace_scope(header, direct, not scopes)
        else:
            proof = source_class_scope(class_head, CLASS_ATTRIBUTES, header, direct, not scopes)
        headers.append(proof)
        header.clear()
        return proof

    for row, text, tags in managed_data_text(b, rows, scope_issues):
        boundary = text.startswith(('.', '{', '}'))
        declared = finish_header() if header and boundary else None
        if declared and text != '{':
            scope_issues.append((declared.line.id, '类或命名空间声明缺少起始花括号'))
        direct = scopes[-1][1] if scopes and not header else None
        field_scope = direct if isinstance(direct, DataClassScope) else (_NON_FIELD_SCOPE if scopes else None)
        scope_start = _IL_SCOPE_START.match(text) and not row.method and not text.startswith('.class extern')
        in_header = bool(header or scope_start)
        yield row, text, tags, field_scope, in_header
        if in_header and (text or tags):
            header.append((row, text, tags, None))
            block_header = None
        elif text == '{':
            if not declared and not block_header and not row.method:
                scope_issues.append((row.id, '花括号没有可核实的 IL 块声明'))
            scopes.append((row, declared))
            block_header = None
        elif text == '}':
            if not scopes:
                scope_issues.append((row.id, '闭花括号没有对应开括号'))
            else:
                _, closed = scopes.pop()
                if closed is not None:
                    closed.closed = True
            block_header = None
        elif text.startswith('.'):
            block_header = row if _IL_OTHER_SCOPE.match(text) else None
    if header:
        proof = finish_header()
        scope_issues.append((proof.line.id, '类或命名空间声明缺少起始花括号'))
    for row, _ in scopes:
        scope_issues.append((row.id, 'IL 花括号在本成员结束时未闭合'))


def managed_data_units(b, rows, headers, unresolved, scope_issues):
    """Keep a directive's continuation inside its member and before the next directive."""
    unit = []
    directive = None
    data_brace = None
    for row, text, tags, scope, in_header in scoped_data_text(b, rows, headers, scope_issues):
        if data_brace is not None and row is not data_brace:
            data_brace = None
        if text.startswith(('.', '{', '}')):
            if unit:
                if directive == 'data' and text in ('{', '}'):
                    data_brace = row
                yield directive, unit
                unit = []
            if hit := _IL_DECLARATION.match(text):
                directive = hit[1]
                unit = [(row, text, tags, scope)]
                data_brace = None
            elif text not in ('{', '}') and not in_header:
                unresolved.add(row.id)
        elif unit and (text or tags):
            unit.append((row, text, tags, scope))
        elif data_brace is not None and text:
            b.gap(row.id, '托管 .data 的同行花括号后有未核实正文')
        elif text and not in_header:
            unresolved.add(row.id)
    if unit:
        yield directive, unit

@dataclass
class DataFieldSource:
    line: 'Line'
    rows: tuple
    scope: DataClassScope | object | None
    declaration: str
    name: str
    label: str | None
    initializer: str | None
    layout_offset: int | None
    tags: tuple
    type_tags: tuple
    unbound_tags: tuple


@dataclass
class DataLabelSource:
    line: 'Line'
    label: str
    block: tuple | None
    expression: str | None = None


def declaration_rows(unit):
    last = max(i for i, (_, text, _, _) in enumerate(unit) if text)
    return unit[:last+1]


def declaration_text(unit, trailing_annotations=False):
    """Retain the character boundary and physical row of each explicit annotation."""
    fragments = []
    annotations = []
    size = 0
    if not trailing_annotations:
        unit = declaration_rows(unit)
    for row, text, tags, _ in unit:
        start = size + bool(fragments)
        for prefix, token in tags:
            offset = start + len(prefix) if prefix else size
            annotations.append((offset, row.id, token))
        if text:
            fragments.append(text)
            size = start + len(text)
    return ' '.join(fragments), annotations


def il_field_name(token):
    """Decode one field identifier, without reinterpreting its contents as IL."""
    if not token.startswith("'"):
        return token
    from 托管 import LEX

    quoted = LEX.fullmatch(token)
    if not quoted or not quoted[1]:
        return None
    parts = re.split(r"\\([0-7]{3})", token[1:-1])
    literals = parts[::2]
    escapes = [int(value, 8) for value in parts[1::2]]
    if any('\\' in literal for literal in literals) or any(not 0 < value < 256 for value in escapes):
        return None
    name = bytearray(literals[0].encode('utf-8'))
    for value, literal in zip(escapes, literals[1:]):
        name.append(value)
        name.extend(literal.encode('utf-8'))
    try:
        return name.decode('utf-8')
    except UnicodeDecodeError:
        return None


def data_field_record(head, rows, scope, field, annotations, label, initializer=None):
    name = il_field_name(field[2])
    if name is None:
        return None
    start, end = field.span(1)
    header = []
    other = []
    type_tags = []
    declaration = field[1]
    for offset, row_id, token in annotations:
        if offset == len('.field'):
            header.append(token)
        elif start < offset <= end:
            type_tags.append((offset - start, row_id, token))
        else:
            other.append((row_id, token))
    for offset, _, token in reversed(type_tags):
        declaration = declaration[:offset] + '/*' + token + '*/' + declaration[offset:]
    offset = _IL_FIELD_OFFSET.match(declaration)
    layout_offset = None
    if offset:
        layout_offset = int(offset[1], 16 if offset[1].lower().startswith('0x') else 10)
        declaration = declaration[offset.end():]
    return DataFieldSource(head, rows, scope, declaration, name, label, initializer,
                           layout_offset, tuple(header), tuple(type_tags), tuple(other))


def data_field_source(b, unit):
    head, _, _, scope = unit[0]
    consumed = declaration_rows(unit)
    rows = tuple(dict.fromkeys(row.id for row, text, _, _ in consumed if text))
    text, annotations = declaration_text(consumed, trailing_annotations=True)
    visible = re.sub(_IL_QUOTED, ' ', text)
    has_label = re.search(r'(?<!\S)at(?=\s|$)', visible) is not None
    if has_label:
        field = _IL_FIELD_AT.fullmatch(text)
        if field and not head.method:
            source = data_field_record(head, rows, scope, field, annotations, field[3].strip("'"))
            if source is not None:
                return source
        b.gap(head.id, '托管 FieldRVA 源字段声明或 at 标签未能核实')
    else:
        field = _IL_FIELD_NAME.fullmatch(text)
        if field:
            source = data_field_record(head, rows, scope, field, annotations, None, field[3])
            if source is not None:
                return source
        if any(tag.lower().startswith(('04', '0x04')) for _, _, tag in annotations):
            b.gap(head.id, '显式 Field 令牌所在字段声明未能核实')
    return None

def bytearray_fragments(b, head, unit, offset):
    fragments = []
    delimiters = []
    opened = False
    closed = False
    start = 0
    for row, fragment, _, _ in unit:
        text = fragment[max(0, offset - start):].strip()
        start += len(fragment) + 1
        if not text:
            continue
        if closed:
            b.gap(head.id, '托管 .data bytearray 闭合后仍有正文 '+row.id)
            return None
        if not opened:
            if not text.startswith('('):
                b.gap(head.id, '托管 .data bytearray 缺开括号 '+row.id)
                return None
            opened = True
            text = text[1:].strip()
            if not text:
                delimiters.append(row)
                continue
        tokens, close, rest = text.partition(')')
        payload = tokens.strip()
        if rest.strip() or (payload and not _IL_DATA_BYTES.fullmatch(payload)):
            b.gap(head.id, '托管 .data bytearray 载荷或闭合无效 '+row.id)
            return None
        if payload:
            fragments.append((row, bytes.fromhex(payload)))
        elif close:
            delimiters.append(row)
        closed = bool(close)
    if not closed:
        b.gap(head.id, '托管 .data bytearray 声明未闭合')
        return None
    return fragments, delimiters


def data_label_source(b, unit):
    head = unit[0][0]
    text = '\n'.join(fragment for _, fragment, _, _ in unit)
    target = _IL_DATA_TARGET.fullmatch(text)
    if not target or head.method or target[2] in ('cil', 'tls'):
        b.gap(head.id, '托管 .data 标签或表达式未能核实')
        return None
    expression = target[3].strip()
    if not expression.startswith('=') or expression == '=':
        b.gap(head.id, '托管 .data 标签或表达式未能核实')
        return None
    label = target[2].strip("'")
    marker = _IL_BYTEARRAY.fullmatch(text)
    if not marker:
        return DataLabelSource(head, label, None, expression)
    if marker[1] == 'tls':
        b.gap(head.id, '托管 .data tls bytearray 不在可核实的文件后备范围')
        return DataLabelSource(head, label, None)
    return DataLabelSource(head, label, bytearray_fragments(b, head, unit, marker.start(3)))


def inline_value_type(sig):
    from 托管 import varint

    if sig[:2] == b'\x06\x11':
        rest = iter(sig[2:])
        try:
            token = varint(rest)
        except StopIteration:
            return None
        if token & 3 == 0 and next(rest, None) is None:
            return token >> 2
    return None


def field_value_type(binding):
    return inline_value_type(binding.Field.row.Signature.value)


def field_rva_size(binding, layouts):
    sig = binding.Field.row.Signature.value
    if len(sig) == 2 and sig[0] == 0x06:
        return _FIELD_PRIMITIVE_SIZE.get(sig[1], 0)
    return layouts.get(field_value_type(binding), 0)


def data_field_flags(declaration, at=False):
    access = None
    flags = 0x100 if at else 0
    while head := re.match(r'(\S+)\s+', declaration):
        attr = head[1]
        if attr in _FIELD_ACCESS and access is None:
            access = _FIELD_ACCESS[attr]
        elif attr in _FIELD_FLAGS and not flags & _FIELD_FLAGS[attr]:
            flags |= _FIELD_FLAGS[attr]
        else:
            break
        declaration = declaration[head.end():]
    return flags | access if access is not None else None, declaration.strip()


def data_type_parents(tables):
    parents = collections.defaultdict(list)
    for row in getattr(tables, 'NestedClass', None) or []:
        if row.NestedClass is not None:
            parent = row.EnclosingClass.row_index if row.EnclosingClass is not None else 0
            parents[row.NestedClass.row_index].append(parent)
    return parents


def data_type_paths(tables, parents):
    def path(rid):
        chain = []
        seen = set()
        while 0 < rid <= len(tables.TypeDef) and rid not in seen:
            seen.add(rid)
            typ = tables.TypeDef[rid - 1]
            chain.append((str(typ.TypeNamespace), str(typ.TypeName)))
            enclosing = parents.get(rid, ())
            if not enclosing:
                return tuple(reversed(chain))
            if len(enclosing) != 1:
                break
            [rid] = enclosing
        return None

    return path


def field_layout_dependencies(b, tables, parents, type_path, related, roots):
    """Follow instance value types and real declaring classes for this batch."""
    from graphlib import CycleError, TopologicalSorter

    graph = {}
    pending = sorted(roots, reverse=True)
    while pending:
        rid = pending.pop()
        if rid in graph:
            continue
        children = graph[rid] = set()
        if type_path(rid) is None:
            b.gap('整件', f'FieldRVA 关联值类型 0x{0x02000000 + rid:08X} 的原件类归属无效')
            continue
        original = tables.TypeDef[rid - 1]
        if original.struct.Flags & 0x20:
            b.gap('整件', f'FieldRVA 关联值类型 0x{0x02000000 + rid:08X} 在原件中是接口')
            continue
        for field in original.FieldList:
            if field.row is None:
                b.gap('整件', f'FieldRVA 关联值类型 0x{0x02000000 + rid:08X} 含无效的实例布局成员')
                continue
            if field.row.struct.Flags & 0x10:
                continue
            sig = field.row.Signature.value
            if len(sig) == 2 and sig[0] == 6 and sig[1] in _FIELD_PRIMITIVE_SIZE:
                continue
            child = inline_value_type(sig)
            if not child or type_path(child) is None:
                b.gap('整件', f'FieldRVA 关联实例 Field 0x{0x04000000 + field.row_index:08X} 的原件布局签名未支持')
                continue
            children.add(child)
        pending.extend(sorted(children - graph.keys(), reverse=True))
    try:
        tuple(TopologicalSorter(graph).static_order())
    except CycleError as error:
        names = ', '.join(f'0x{0x02000000 + rid:08X}' for rid in error.args[1])
        b.gap('整件', 'FieldRVA 原件内联值类型布局存在循环 '+names)

    related = related | graph.keys()
    for origin in sorted(related):
        if type_path(origin) is None:
            b.gap('整件', f'FieldRVA 关联 TypeDef 0x{0x02000000 + origin:08X} 的原件外层归属无唯一闭合路径')
            continue
        rid = origin
        while rid in parents and parents[rid]:
            [rid] = parents[rid]
            related.add(rid)
    return related, set(graph)


def field_layout_offsets(tables):
    offsets = collections.defaultdict(list)
    for entry in getattr(tables, 'FieldLayout', None) or []:
        if entry.Field is not None:
            offsets[entry.Field.row_index].append(entry.Offset)
    return offsets


def reference_path(proof):
    return tuple(il_type_name(part[0]) for part in re.finditer(_IL_QUALIFIED_NAME, proof['name']))


def reference_matches(tables, type_path, proof, table, rid):
    if rid <= 0:
        return False
    token = proof['token']
    assembly = proof['assembly']
    path = reference_path(proof)
    if table == 'TypeDef':
        return (not assembly and rid <= len(tables.TypeDef) and path == type_path(rid)
                and (not token or int(token[2:-2], 16) == 0x02000000 + rid))
    if table != 'TypeRef' or rid > len(getattr(tables, 'TypeRef', None) or []):
        return False
    row = tables.TypeRef[rid - 1]
    scope = row.ResolutionScope
    assembly_token = proof['assembly_token']
    return (assembly and scope.table and scope.table.name == 'AssemblyRef' and scope.row_index > 0
            and qualified_il_name(assembly) == str(scope.row.Name)
            and path == ((str(row.TypeNamespace), str(row.TypeName)),)
            and (not token or int(token[2:-2], 16) == 0x01000000 + rid)
            and (not assembly_token or int(assembly_token[2:-2], 16) == 0x23000000 + scope.row_index))


def field_signature_reference(blob):
    from 托管 import varint

    parts = iter(blob[1:])
    element = next(parts, None)
    while element in (0x10, 0x14, 0x1d):
        element = next(parts, None)
    if element not in (0x11, 0x12):
        return None
    index = varint(parts)
    table = {0: 'TypeDef', 1: 'TypeRef'}.get(index & 3)
    return table, index >> 2, 'valuetype' if element == 0x11 else 'class'


def field_type_matches(tables, field, type_path, typename):
    from 仅声明 import signature

    blob = field.Signature.value
    if blob[:1] != b'\x06':
        return False
    try:
        _, expected, _ = signature(tables, b'\x00\x00' + blob[1:], lambda rid: display_type_path(type_path(rid)))
        identity = field_signature_reference(blob)
    except (ValueError, StopIteration, IndexError):
        return False
    if identity is not None:
        table, rid, keyword = identity
        start = re.match(keyword + r'\s+', typename)
        proof = _IL_REF_EVIDENCE.match(typename, start.end()) if start else None
        if not proof or not reference_matches(tables, type_path, proof, table, rid):
            return False
        qualifier = ''
        if proof['assembly']:
            qualifier = '[' + qualified_il_name(proof['assembly']) + (proof['assembly_token'] or '') + ']'
        reference = qualifier + display_type_path(reference_path(proof)) + (proof['token'] or '')
        typename = keyword + ' ' + reference + typename[proof.end():]
    return re.fullmatch(expected, typename) is not None


def data_field_matches(tables, binding, type_path, source):
    flags, typename = data_field_flags(source.declaration, at=True)
    field = binding.Field.row
    return (source.layout_offset is None and flags is not None and bool(flags & 0x10) and flags == field.struct.Flags
            and field_type_matches(tables, field, type_path, typename))


def ordinary_data_field_matches(tables, type_path, source, metadata, offsets_by_field):
    from 仅声明 import PRIMITIVE

    flags, typename = data_field_flags(source.declaration)
    if (source.line.method or source.unbound_tags or flags is None or not typename
            or source.initializer is not None
            or source.scope is _NON_FIELD_SCOPE
            or (source.scope is not None and not source.scope.is_closed())):
        return False
    if metadata:
        if len(metadata) != 1:
            return False
        [field] = metadata
        offsets = offsets_by_field.get(field.row_index, ())
        if len(offsets) > 1 or source.layout_offset != (offsets[0] if offsets else None):
            return False
        if not declaration_annotation_matches(source.tags, 0x04000000 + field.row_index):
            return False
        return flags == field.row.struct.Flags and field_type_matches(tables, field.row, type_path, typename)
    # An unbound primitive declaration contributes a source row, never an offset.
    atoms = '|'.join(re.escape(name).replace(r'\ ', r'\s+')
                     for code, name in PRIMITIVE.items() if code not in (1, 22))
    arrays = r'(?:\s*\[(?:\s*(?:0\.\.\.)?\s*,)*\s*(?:0\.\.\.)?\s*\])*'
    return (source.layout_offset is None and not source.tags and not source.type_tags
            and re.fullmatch(rf'(?:{atoms}){arrays}', typename) is not None)


def verified_data_start(b, pe, binding, layouts, head, fragments):
    size = field_rva_size(binding, layouts)
    data = b''.join(blob for _, blob in fragments)
    section = pe.get_section_by_rva(binding.Rva)
    if not size or section is None or len(data) != size:
        b.gap(head.id, '托管 .data bytearray 未证明完整原件字段宽度')
        return None
    relative = binding.Rva - section.VirtualAddress
    start = section.PointerToRawData + relative
    if not 0 <= relative <= section.SizeOfRawData - size or start + size > len(b.obj):
        b.gap(head.id, '托管 .data bytearray 超出原件文件后备范围')
        return None
    if data != b.obj[start:start+size]:
        b.gap(head.id, '托管 .data bytearray 与原件 FieldRVA 字节不符')
        return None
    return start


def declaration_annotation_matches(tags, token):
    return not tags or (len(tags) == 1 and re.fullmatch('[0-9a-fA-F]{8}', tags[0])
                        and int(tags[0], 16) == token)


def field_scope_matches(b, scope, types):
    while scope is not None:
        matches = types[scope.path]
        if len(matches) != 1 or not declaration_annotation_matches(scope.tags, 0x02000000 + matches[0]):
            b.gap(scope.line.id, 'FieldRVA 所属类或显式 TypeDef 令牌与原件不符')
            return False
        if scope.unbound_tags:
            refs = ', '.join(row + '/' + token for row, token in scope.unbound_tags)
            b.gap(scope.line.id, 'FieldRVA 所属类存在未核实位置的显式令牌 '+refs)
            return False
        scope = scope.parent
    return True


def unique_field_rvas(b, tables):
    by_field = collections.defaultdict(list)
    field_count = len(getattr(tables, 'Field', None) or [])
    for table_rid, binding in enumerate(getattr(tables, 'FieldRva', None) or [], 1):
        field = binding.Field
        rid = field.row_index if field is not None else getattr(binding.struct, 'Field_Index', 0)
        if field is None or not 0 < rid <= field_count:
            b.gap('整件', f'FieldRVA 0x{0x1D000000+table_rid:08X} 的原件 Field RID 无效 {rid}')
            continue
        by_field[rid].append((table_rid, binding))
    for rid, entries in by_field.items():
        if len(entries) > 1:
            positions = ', '.join(f'0x{0x1D000000+table_rid:08X}@0x{binding.Rva:x}'
                                  for table_rid, binding in entries)
            b.gap('整件', f'原件 Field 0x{0x04000000+rid:08X} 有重复 FieldRVA 记录 '+positions)
    return {rid: entries[0][1] for rid, entries in by_field.items() if len(entries) == 1}


def source_field_tags(field):
    return field.tags + tuple(tag for _, _, tag in field.type_tags) + tuple(tag for _, tag in field.unbound_tags)


def field_source_key(field):
    if field.line.method:
        return None
    if field.scope is None:
        return (('', '<Module>'),), field.name
    if isinstance(field.scope, DataClassScope) and field.scope.is_closed():
        return field.scope.path, field.name
    return None


def collect_field_claims(b, sources, tables, type_path, bindings):
    owners = {rid: type_path(rid) for rid, _ in enumerate(tables.TypeDef, 1)}
    types = collections.defaultdict(list)
    fields_by_name = collections.defaultdict(list)
    by_name = collections.defaultdict(list)
    known = {}
    owner_rids = {}
    for rid, typ in enumerate(tables.TypeDef, 1):
        types[owners[rid]].append(rid)
        for field in typ.FieldList:
            key = owners[rid], str(field.row.Name)
            fields_by_name[key].append(field)
            known[field.row_index] = key
            owner_rids[field.row_index] = rid
    for rid, binding in bindings.items():
        if rid in known:
            by_name[known[rid]].append(binding)

    claims = collections.defaultdict(list)
    related = set()
    rva_tokens = {f'{0x04000000 + rid:08x}' for rid in bindings}
    for field in sources:
        scope = field.scope
        key = field_source_key(field) if scope is not None else None
        named = by_name.get(key, [])
        tags = source_field_tags(field)
        tagged_rva = any(tag.lower().removeprefix('0x') in rva_tokens for tag in tags)
        if field.label is None and not named and not tagged_rva:
            continue
        if len(named) != 1 or len(fields_by_name[key]) != 1:
            b.gap(field.line.id, '托管 FieldRVA 源字段所属类或字段未能对应')
            continue
        binding = named[0]
        rid = binding.Field.row_index
        if field.label is None:
            b.gap(field.line.id, '原件 FieldRVA 的源字段缺少 at 标签')
        if not declaration_annotation_matches(field.tags, 0x04000000 + rid):
            b.gap(field.line.id, '托管 FieldRVA 的显式 Field 令牌与原件不符')
        field_scope_matches(b, scope, types)
        if field.unbound_tags:
            refs = ', '.join(row + '/' + token for row, token in field.unbound_tags)
            b.gap(field.line.id, '托管 FieldRVA 源字段存在未核实位置的显式令牌 '+refs)
        if not data_field_matches(tables, binding, type_path, field):
            if field.type_tags:
                refs = ', '.join(row + '/' + token for _, row, token in field.type_tags)
                b.gap(field.line.id, '托管 FieldRVA 的源字段签名或显式类型令牌与原件不符 '+refs)
            else:
                b.gap(field.line.id, '托管 FieldRVA 的源字段属性或签名与原件不符')
        claims[rid].append((binding, field))
        related.add(owner_rids[rid])
        value_rid = field_value_type(binding)
        if value_rid is not None:
            related.add(value_rid)
    return claims, related, types, fields_by_name


def ordinary_source_claims(fields, sources):
    """Identify a claimed original field by exact owner/name or an explicit Field token."""
    claims = collections.defaultdict(list)
    for source in sources:
        if source.label is not None:
            continue
        rids = {field.row_index for field in fields.get(field_source_key(source), ())}
        for tag in source_field_tags(source):
            tag = tag.removeprefix('0x').removeprefix('0X')
            if re.fullmatch(r'04[0-9a-fA-F]{6}', tag):
                rids.add(int(tag[2:], 16))
        for rid in rids:
            claims[rid].append(source)
    return claims


def source_class_layout(scope, directive, unit):
    head = unit[0][0]
    text = ' '.join(text for _, text, _, _ in unit if text)
    found = re.fullmatch(r'\.' + directive + r'\s+(0[xX][0-9a-fA-F]+|\d+)', text)
    number = None
    if found and not any(tags for _, _, tags, _ in unit):
        value = found[1]
        number = int(value, 16 if value.lower().startswith('0x') else 10)
    scope.layout.append((head, directive, number))


def source_class_base_matches(tables, type_path, scope, original):
    if scope.base is None:
        return True
    base = original.Extends
    proof = _IL_REF_EVIDENCE.fullmatch(scope.base)
    return proof and base.table and reference_matches(tables, type_path, proof, base.table.name, base.row_index)


def source_class_interfaces_match(tables, type_path, text, original):
    if text is None:
        return True
    seen = []
    remaining = text
    while remaining:
        proof = _IL_REF_EVIDENCE.match(remaining)
        if not proof:
            return False
        found = [index for index, ref in enumerate(original)
                 if ref.table and reference_matches(tables, type_path, proof, ref.table.name, ref.row_index)]
        if len(found) != 1 or found[0] in seen:
            return False
        seen.append(found[0])
        remaining = remaining[proof.end():].strip()
        if remaining:
            if not remaining.startswith(',') or not remaining[1:].strip():
                return False
            remaining = remaining[1:].strip()
    return len(seen) == len(original)


def check_source_type_kind(b, source, original):
    flags = original.struct.Flags
    found = source.attributes
    if (('interface' in found) != bool(flags & 0x20)
            or any(found.count(attr) > 1 or (attr in found and not flags & bit)
                   for attr, bit in _IL_CLASS_BITS.items())):
        b.gap(source.line.id, 'FieldRVA 关联类型的源类标志与原件不符')
    charset = [attr for attr in found if attr in _IL_CHARSET]
    if charset and (len(charset) != 1 or _IL_CHARSET[charset[0]] != (flags & 0x30000)):
        b.gap(source.line.id, 'FieldRVA 关联类型的源字符集标志与原件不符')


def related_type_layouts(b, tables, type_path, types, related, values, classes):
    layouts = collections.defaultdict(list)
    for layout in getattr(tables, 'ClassLayout', None) or []:
        layouts[layout.Parent.row_index].append(layout)
    for rid in sorted(related):
        if len(layouts[rid]) > 1:
            b.gap('整件', f'FieldRVA 关联原件 TypeDef 0x{0x02000000+rid:08X} 有重复 ClassLayout')

    tagged = {f'{0x02000000+rid:08x}': rid for rid in sorted(related)}
    interfaces = collections.defaultdict(list)
    for relation in getattr(tables, 'InterfaceImpl', None) or []:
        interfaces[relation.Class.row_index].append(relation.Interface)
    paths = collections.defaultdict(set)
    for rid in related:
        paths[type_path(rid)].add(rid)
    layouts_by_member = collections.defaultdict(list)
    for scope in classes:
        if related and scope.container is not None and scope.container.name is None:
            b.gap(scope.container.line.id, 'FieldRVA 无法核实含类声明的源命名空间')
        matches = set(paths.get(scope.path, ()))
        tags = scope.tags + tuple(token for _, token in scope.unbound_tags)
        matches.update(tagged[tag.lower().removeprefix('0x')] for tag in tags
                       if tag.lower().removeprefix('0x') in tagged)
        if not matches:
            continue
        if len(matches) != 1 or scope.path != type_path(min(matches)) or not scope.is_closed():
            b.gap(scope.line.id, 'FieldRVA 关联类型的源 .class 未唯一归属或未闭合')
            continue
        rid = min(matches)
        if rid in values:
            for directive in {name for _, name, _ in scope.layout}:
                layouts_by_member[rid, scope.line.file, directive].append(scope.line.id)
        if not field_scope_matches(b, scope, types):
            continue
        original = tables.TypeDef[rid-1]
        visibility = _IL_NESTED_VISIBILITY if scope.parent else _IL_TOP_VISIBILITY
        if scope.visibility and (len(scope.visibility) != 1
                or visibility.get(scope.visibility[0]) != (original.struct.Flags & 7)):
            b.gap(scope.line.id, 'FieldRVA 关联类型的源可见性与原件不符')
        check_source_type_kind(b, scope, original)
        if not source_class_base_matches(tables, type_path, scope, original):
            b.gap(scope.line.id, 'FieldRVA 关联类型的源 extends 与原件不符')
        if not source_class_interfaces_match(tables, type_path, scope.interfaces, interfaces[rid]):
            b.gap(scope.line.id, 'FieldRVA 关联类型的源 implements 与原件 InterfaceImpl 不符')
        declared_kind = original.struct.Flags & 0x18
        if scope.layout_kind and (len(scope.layout_kind) != 1
                                  or _IL_CLASS_LAYOUT[scope.layout_kind[0]] != declared_kind):
            b.gap(scope.line.id, 'FieldRVA 关联类型的源布局类别与原件不符')
        recorded = layouts[rid]
        counts = Counter(directive for _, directive, _ in scope.layout)
        for row, directive, number in scope.layout:
            original = None
            if len(recorded) == 1:
                original = recorded[0].ClassSize if directive == 'size' else recorded[0].PackingSize
            if number is None or counts[directive] != 1 or number != original:
                b.gap(row.id, f'FieldRVA 关联 TypeDef 0x{0x02000000+rid:08X} 的源 .{directive} 与原件 ClassLayout 未唯一对应')
    for (rid, _, directive), rows in sorted(layouts_by_member.items()):
        if len(rows) > 1:
            b.gap(rows[1], f'FieldRVA 关联值类型 0x{0x02000000+rid:08X} 在同一 IL 成员重复声明 .{directive} '+', '.join(rows))
    return {rid: rows[0].ClassSize for rid, rows in layouts.items() if len(rows) == 1}


def check_value_type_fields(b, tables, type_path, values, sources, fields, offsets_by_field, unparsed_fields):
    paths = {type_path(rid) for rid in values}
    for line, scope in unparsed_fields:
        if isinstance(scope, DataClassScope) and scope.path in paths:
            b.gap(line.id, 'FieldRVA 关联值类型内的源 .field 声明未能核实')
    members = {f'{0x04000000 + field.row_index:08x}': field.row_index
               for rid in values for field in tables.TypeDef[rid - 1].FieldList
               if field.row is not None and not field.row.struct.Flags & 0x10}
    claims = collections.defaultdict(list)
    for source in sources:
        explicit = {members[tag.lower().removeprefix('0x')] for tag in source_field_tags(source)
                    if tag.lower().removeprefix('0x') in members}
        related_scope = isinstance(source.scope, DataClassScope) and source.scope.path in paths
        if not explicit and not related_scope:
            continue
        candidates = fields.get(field_source_key(source), ())
        if explicit and (not related_scope or len(candidates) != 1 or explicit != {candidates[0].row_index}):
            b.gap(source.line.id, 'FieldRVA 关联实例 Field 令牌与源字段名称或所有者不符')
            continue
        flags, _ = data_field_flags(source.declaration)
        known_static = len(candidates) == 1 and bool(candidates[0].row.struct.Flags & 0x10)
        if not explicit and source.layout_offset is None and flags is not None and flags & 0x10 and (known_static or not candidates):
            continue
        if len(candidates) == 1:
            rid = candidates[0].row_index
            if ordinary_data_field_matches(tables, type_path, source, candidates, offsets_by_field):
                claims[rid, source.line.file].append(source)
                continue
        b.gap(source.line.id, 'FieldRVA 关联值类型的成员声明或 FieldLayout 与原件不符')
    layout_fields = set()
    for (rid, _), declarations in claims.items():
        if len(declarations) == 1:
            layout_fields.add((rid, declarations[0].line.id))
        else:
            rows = [source.line.id for source in declarations]
            b.gap(rows[1], f'FieldRVA 关联布局成员 0x{0x04000000+rid:08X} 在同一 IL 成员重复声明 '+', '.join(rows))
    return layout_fields


def apply_managed_data_rows(b, verified, labels, unresolved, metadata, classes, field_proofs, layout_fields):
    """Resolve all proven data roles per original row before committing any classifications."""
    gap_count = len(b.gaps)
    declarations = set()
    validated_spans = set()
    delimiters = set()
    offsets = collections.defaultdict(list)
    for field, head, fragments, braces, start in verified:
        declarations.update((field.line.id, head.id))
        validated_spans.update(field.rows)
        delimiters.update(row.id for row in braces)
        for row, blob in fragments:
            if row is not head:
                offsets[row.id].append((hex(start), head.id))
            start += len(blob)

    body = declarations | delimiters | offsets.keys() | validated_spans
    tables, type_path, types, fields, offsets_by_field = metadata
    ordinary_claims = ordinary_source_claims(fields, field_proofs)
    for source in field_proofs:
        overlap = [row for row in source.rows if row in body]
        if not overlap:
            continue
        if source.label is None:
            named = fields.get(field_source_key(source), ())
            if not ordinary_data_field_matches(tables, type_path, source, named, offsets_by_field):
                b.gap(overlap[0], 'FieldRVA 同行 .field 声明的类型、名称或原件归属未核实，首行 '+source.line.id)
                continue
            if named:
                rid = named[0].row_index
                claimants = ordinary_claims[rid]
                # Different members may each prove the same original instance layout.
                if len(claimants) != 1 and not all((rid, entry.line.id) in layout_fields for entry in claimants):
                    keys = ', '.join(entry.line.id for entry in claimants)
                    b.gap(overlap[0], f'原件普通 Field 0x{0x04000000+rid:08X} 有多个 IL 源字段声明 '+keys)
                    continue
            declarations.update(overlap)
        declarations.add(source.line.id)
    for source in classes:
        if source.line.id not in body:
            continue
        if not source.is_closed():
            b.gap(source.line.id, 'FieldRVA 同行类或命名空间的声明未核实或未闭合')
        elif isinstance(source, DataClassScope):
            field_scope_matches(b, source, types)
    for key in sorted(unresolved & body):
        b.gap(key, 'FieldRVA 同行存在未核实的 IL 声明或正文')
    for entries in labels.values():
        for label in entries:
            if label.line.id not in body:
                continue
            if label.block is not None or _IL_SIMPLE_DATA.fullmatch(label.expression or ''):
                declarations.add(label.line.id)
            else:
                b.gap(label.line.id, 'FieldRVA 同行存在未核实的 .data 表达式 '+label.label)

    for key in sorted(declarations | offsets.keys()):
        row = b.lines[key]
        parts = offsets.get(key, ())
        if row.op or len(parts) > 1 or (parts and row.pos and row.pos != parts[0][0]):
            b.gap(key, '同一 IL 物理行的指令或载荷职责不能唯一登记')
    if len(b.gaps) != gap_count:
        return

    for key in sorted(declarations | delimiters | offsets.keys()):
        row = b.lines[key]
        row.category = '数据' if key in declarations or key in offsets else '结构'
        if key in offsets:
            [(row.pos, head)] = offsets[key]
            row.note = '接 ' + head + ' 的 bytearray 载荷'


def mark_managed_data(b, pe, paths):
    gap_count = len(b.gaps)
    fields = []
    headers = []
    unresolved = set()
    unparsed_fields = []
    scope_issues = []
    labels = collections.defaultdict(list)
    for path in paths:
        for directive, unit in managed_data_units(b, b.index[path], headers, unresolved, scope_issues):
            line, _, _, scope = unit[0]
            if directive == 'field':
                field = data_field_source(b, unit)
                if field is not None:
                    fields.append(field)
                else:
                    unparsed_fields.append((line, scope))
                    unresolved.update(row.id for row, text, _, _ in declaration_rows(unit) if text)
            elif directive == 'data':
                label = data_label_source(b, unit)
                if label is not None:
                    labels[path, label.label].append(label)
            elif isinstance(scope, DataClassScope) and scope.valid and not line.method:
                source_class_layout(scope, directive, unit)
            else:
                scope_issues.append((line.id, '源 .'+directive+' 未归属于直接类作用域'))
    for entries in labels.values():
        if len(entries) > 1:
            keys = ', '.join(entry.line.id for entry in entries)
            for entry in entries:
                b.gap(entry.line.id, '托管 .data 标签重复 '+keys)
    if not paths:
        return

    import dnfile

    tables = dnfile.dnPE(data=b.obj).net.mdtables
    before_rvas = len(b.gaps)
    raw_fields = unique_field_rvas(b, tables)
    if len(b.gaps) != before_rvas or (not labels and not any(field.label or field.tags for field in fields)):
        return
    parents = data_type_parents(tables)
    type_path = data_type_paths(tables, parents)
    claims, related, types, fields_by_name = collect_field_claims(b, fields, tables, type_path, raw_fields)
    classes = [scope for scope in headers if isinstance(scope, DataClassScope)]
    by_label = collections.defaultdict(list)
    for rid, entries in claims.items():
        if len(entries) > 1:
            keys = ', '.join(
                '/'.join([field.line.id] + [source.line.id
                    for source in labels.get((field.line.file, field.label), ())])
                for _, field in entries)
            for _, field in entries:
                b.gap(field.line.id, f'原件 Field 0x{0x04000000+rid:08X} 有多个 IL 源字段声明 '+keys)
        for binding, field in entries:
            if field.label is not None:
                by_label[field.line.file, field.label].append((binding, field))

    bindings = []
    for key in dict.fromkeys((*labels, *by_label)):
        declared = labels.get(key, [])
        fields_for_label = by_label.get(key, [])
        if not declared:
            for _, field in fields_for_label:
                b.gap(field.line.id, '托管 FieldRVA 源字段未找到同成员 .data 标签 '+key[1])
        elif len(declared) == 1:
            label = declared[0]
            if label.block is None:
                if fields_for_label:
                    b.gap(label.line.id, '托管 FieldRVA 所用 .data 表达式未能核实 '+label.label)
            elif len(fields_for_label) != 1:
                b.gap(label.line.id, '托管 .data bytearray 未唯一绑定同成员源字段 '+label.label)
            else:
                binding, field = fields_for_label[0]
                bindings.append((binding, field, label))
    physical = collections.defaultdict(set)
    for binding, _, label in bindings:
        for row, _ in label.block[0]:
            physical[row.id].add(binding.Field.row_index)
    for line, rids in physical.items():
        if len(rids) > 1:
            b.gap(line, '同一 IL 物理行包含多个 FieldRVA 的载荷，不能唯一登记文件偏移')
    if scope_issues and raw_fields and any(label.block is not None for entries in labels.values() for label in entries):
        for row_id, reason in scope_issues:
            b.gap(row_id, 'FieldRVA IL 作用域：'+reason)
    if len(b.gaps) != gap_count:
        return

    roots = {rid for binding, _, _ in bindings if (rid := field_value_type(binding)) is not None}
    related, values = field_layout_dependencies(b, tables, parents, type_path, related, roots)
    if len(b.gaps) != gap_count:
        return
    offsets_by_field = field_layout_offsets(tables)
    layouts = related_type_layouts(b, tables, type_path, types, related, values, classes)
    layout_fields = check_value_type_fields(b, tables, type_path, values, fields, fields_by_name,
                                           offsets_by_field, unparsed_fields)
    if len(b.gaps) != gap_count:
        return
    verified = []
    for binding, field, label in bindings:
        fragments, delimiters = label.block
        start = verified_data_start(b, pe, binding, layouts, label.line, fragments)
        if start is not None:
            verified.append((field, label.line, fragments, delimiters, start))
    if len(b.gaps) != gap_count:
        return

    metadata = (tables, type_path, types, fields_by_name, offsets_by_field)
    apply_managed_data_rows(b, verified, labels, unresolved, metadata, headers, fields, layout_fields)



@dataclass
class Line:
    id:str
    file:str
    no:int
    text:str
    category:str
    method:str=''
    pos:str=''
    op:str=''
    token:str=''
    owner:str=''
    target:str=''
    inputs:str=''
    effect:str=''
    edges:str=''
    note:str=''

class Inventory:
    def __init__(self,item):
        self.obj,self.rb,self.proof,self.files,self.sources=verify(item)
        self.lines={}
        self.index={}
        self.methods=[]
        self.calls=[]
        self.controls=[]
        self.instructions=[]
        self.producers={}
        self.data=[]
        self.checks=[]
        self.gaps=[]
        self.facts={}
        self.backend='未支持'
        for fid,(path,content) in enumerate(self.sources.items(),1):
            out=[]
            section_controls=gas_data_sections(path,content)
            for n,text in enumerate(content,1):
                ref=f'A{fid:03}-{n:06}'
                category='结构' if n in section_controls else kind(text)
                if category=='数据' and path.lower().endswith(('.il','.cil','.ilasm')) and _IL_HEX_CONTINUATION.fullmatch(text):
                    category='结构'
                row=Line(ref,path,n,text,category)
                if path.lower().endswith('.json') and text.strip():
                    row.category='结构'
                out.append(row)
                self.lines[ref]=row
            self.index[path]=out
        self.check_sources()
    def check_sources(self):
        expected={name for name,role,_,_ in self.files if role in ('汇编','平台汇编')}
        need(expected<=self.sources.keys()==self.index.keys(),'汇编目录与逐行路径不一致')
        audit=self.proof.get('汇编范围')
        if audit is not None:need(expected==audit.keys()==self.sources.keys(),'汇编审计目录不完整')
        for name,rows in self.index.items():
            if audit is not None:need(audit[name]['物理行']==len(rows),'汇编物理行数变化 '+name)
            need(rows and len(rows)==len(self.sources[name]) and all(
                r.file==name and r.no==i and r.text==self.sources[name][i-1]
                and self.lines.get(r.id) is r for i,r in enumerate(rows,1)),
                '汇编物理行未按原路径逐行收录 '+name)
        need(sum(map(len,self.index.values()))==len(self.lines),'逐行范围存在额外记录')

    def check_metadata(self,pe):
        metadata=[k for k in self.sources if k.lower().endswith('.json')]
        if not metadata:return
        need(pe is not None and len(metadata)==1,'CLI 元数据没有唯一托管原件')
        cli.check(self,pe,metadata[0])
    def call(self,line,scope,owner,target,token=''):
        need(scope in ('内部','外部','未定'),'调用归属')
        line.category=scope+'调用'
        line.owner=owner
        line.target=target
        line.token=token
        self.calls.append([line.id,line.method,line.pos,line.op,scope,owner,target,token])
    def control(self,line,dests,fall='',extra=''):
        line.edges='|'.join(dests+([fall] if fall else []))
        if not line.category.endswith('调用'):line.category='跳转'
        self.controls.append([line.id,line.method,line.op,'|'.join(dests),fall,extra])
    def gap(self,ref,reason):
        self.gaps.append([ref,reason])
    def cross(self,what,count,desc):
        self.checks.append([what,count,desc])
    def build(self):
        declarations_only=False
        initialized={}
        reservations={}
        managed=[k for k in self.sources if k.lower().endswith(('.il','.ilasm','.cil'))]
        ix=[k for k in self.sources if k.lower().endswith('.ix')]
        if self.obj[:2]==b'MZ':
            import pefile
            pe=pefile.PE(data=self.obj,fast_load=True)
            dirs=pe.OPTIONAL_HEADER.DATA_DIRECTORY
            managed_pe=len(dirs)>14 and bool(dirs[14].Size)
            self.check_metadata(pe if managed_pe else None)
            for sec in pe.sections:
                self.data.append(['PE 节',sec.Name.rstrip(b'\0').decode('ascii','replace'),hex(sec.PointerToRawData),
                                   sec.SizeOfRawData,digest(sec.get_data())])
            if managed_pe and (managed or ix):
                from 托管 import investigate
                declarations_only=investigate(self,managed,ix)
                mark_managed_data(self,pe,managed)
            elif not managed_pe:
                from 原生 import native
                native(self,pe)
            else:self.gap('整件','托管元数据汇编未定位方法体，须补格式支持')
        elif self.obj[:2] in (b'\x64\x86',b'\x4c\x01'):
            self.check_metadata(None)
            from 原生 import native
            directives=coff_drectve_rows(self) if self.obj[:2]==b'\x64\x86' else []
            native(self,None)
            if directives:
                need(not self.gaps,'COFF .drectve 原生源码复算存在阻断 '+directives[0][0].id)
                verify_drectve_source(self)
            for row,_ in directives:
                need(not row.pos and not row.op,'COFF .drectve 声明与代码关联冲突 '+row.id)
            for row,category in directives:row.category=category
            if self.obj[:2]==b'\x64\x86':
                initialized,reservations=coff_layout_rows(self)
        else:self.gap('整件','未识别的原件格式')
        for path,role,size,h in self.files:
            if role in ('Windows','资源','其他待辨','平台汇编'):
                self.data.append([role,path,'包内文件',size,h])
            if role=='其他待辨' and PurePosixPath(path).suffix.lower() in ('.code','.asmx','.lst','.dis','.obj','.dll','.exe'):
                self.gap(path,'疑似额外代码材料，请核实')
        for x in self.lines.values():
            if x.id in reservations:self.data.append(reservations[x.id])
            elif x.category=='数据':self.data.append(['数据声明',x.id,x.pos,initialized.get(x.id,''),x.text.strip()[:300]])
        if not self.checks:self.gap('整件','尚无第二路解码结果')
        if (sum(m[-1] for m in self.methods)!=len(self.instructions)
                or (not self.instructions and not declarations_only)):
            self.gap('整件','指令明细与函数指令总数不符')
        self.check_links()
        return self
    def check_links(self):
        """按行对齐调用全集，避免仅比较总数。"""
        listed={c[0] for c in self.calls}
        expected={r.id for r in self.lines.values() if r.op in ('call','callvirt','newobj','calli')
                  or (r.op=='jmp' and r.token)}
        if len(listed)!=len(self.calls) or listed!=expected:
            self.gap('调用表','调用点集合不符 '+str(sorted(listed^expected)[:10]))
        for r in self.lines.values():
            if r.op:
                refs=re.findall(r'A\d{3,}-\d{6,}',r.inputs)
                if refs:self.producers[r.id]=' '.join(dict.fromkeys(refs))
    def tables(self):
        self.check_sources()
        for path in self.sources:
            if path.lower().endswith('.json'):
                need(self.facts.get('CLI 元数据',{}).get('路径')==path,'元数据未经原件核对 '+path)
        fields='行键 包内路径 行号 原文 类别 方法 原件文件偏移 指令 目标标记 声明方 目标 输入来源或读取 写入或栈变化 出口 提示'.split()
        def tab(h,rows):return table(h.split(),rows)
        chead='行键 方法 文件偏移 指令 归属 声明方 目标 目标标记'
        users=collections.defaultdict(list)
        for ref,inputs in self.producers.items():
            for source in dict.fromkeys(re.findall(r'A\d{3,}-\d{6,}',inputs)):
                users[source].append(ref)
        files={'身份.json':js(self.proof),'包内清单.csv':tab('包内位置 分类 字节 SHA256',self.files),
          '逐行底表.csv':table(fields,[list(vars(x).values()) for x in self.lines.values()]),
          '指令.csv':tab('行键 方法 文件偏移 指令 字节',self.instructions),
          '函数目录.csv':tab('函数键 函数 首行 末行 地址 指令数',self.methods),
          '跳转.csv':tab('行键 函数 操作 目标 顺序出口 备注',self.controls),
          '调用点.csv':tab(chead,self.calls),
          '数据流.csv':tab('行键 方法 读取或直接输入 写入或栈变化 来源线索 使用处线索 提示',
                     [[x.id,x.method,x.inputs,x.effect,self.producers.get(x.id,''),' '.join(users[x.id]),x.note]
                      for x in self.lines.values() if x.op]),
          '数据及资源.csv':tab('种类 标识 位置或偏移 字节 内容或SHA256',self.data),
          '复算.json':js(self.summary())}
        for k in ('内部','外部','未定'):
            files[k+'调用.csv']=tab(chead,[r for r in self.calls if r[4]==k])
        return files
    def summary(self):
        return dict(原件=self.proof['原件SHA256'],包=self.proof['冻结包SHA256'],解码=self.backend,
          物理行=len(self.lines),行分类=dict(Counter(x.category for x in self.lines.values())),
          函数=len(self.methods),指令=sum(m[-1] for m in self.methods),跳转=len(self.controls),
          调用=dict(Counter(v[4] for v in self.calls)),外部声明方=dict(Counter(v[5] for v in self.calls if v[4]=='外部')),
          对照=self.checks,阻断项=self.gaps,补充=self.facts)
