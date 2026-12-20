"""为新增进路中的托管声明建立唯一映射。指令核对仍由托管入口执行。"""
import re
from collections import defaultdict
from 派工 import need
from 仅声明 import CLASS_ATTRIBUTES, PRIMITIVE, type_reference

# 尖括号可属于被引号保护的名字。只在完整标识符之后才认形参表。
HEAD = re.compile(r'\.class(?:\s*/\*(?P<tag>02[\da-fA-F]{6})\*/)?\s+'
                  r'(?P<attrs>(?:(?:'+'|'.join(CLASS_ATTRIBUTES)+r')\s+)*)'
                  r"(?P<name>'[^'\\/\r\n]+'|[\w.$\x60]+)(?P<args><.+>)?")
ACCESS = 'privatescope private famandassem assembly family famorassem public'.split()
FLAGS = {16:'static',32:'final',64:'virtual',128:'hidebysig',256:'newslot',512:'strict',
         1024:'abstract',2048:'specialname',4096:'rtspecialname'}


def owner_name(line):
    hit=HEAD.fullmatch(line.strip())
    if hit:return hit['name'].strip("'")
    # 未标记泛型另由 class_id 严格核对。其余类沿用既有截取方式。
    return re.sub(r'/\*.*?\*/','',line).split()[-1].replace("'","")


def ident(value):
    name = str(value)
    need(name and not re.search(r"['\\\r\n]",name),'未支持的泛型标识符')
    escaped = re.escape(name)
    return "(?:'"+escaped+"'|"+escaped+")" if re.fullmatch(r'[\w.$\x60]+',name) else "'"+escaped+"'"


def parameters(md):
    grouped = defaultdict(list)
    constraints = defaultdict(list)
    for link in getattr(md,'GenericParamConstraint',None) or ():
        constraints[link.Owner.row_index].append(link.Constraint)
    for index,p in enumerate(getattr(md,'GenericParam',None) or (),1):
        if p.Owner.table.name=='TypeDef':
            grouped[p.Owner.row_index].append((p,constraints[index]))
    return grouped


def text(row):
    return row.text.strip()


def check_flags(attrs,td,key):
    # 默认布局 auto、字符集 ansi、顶层可见性 private 均可省略。
    flags=td.struct.Flags
    visibility=['private','public','nested public','nested private','nested family',
                'nested assembly','nested famandassem','nested famorassem'][flags&7].split()
    words=set(visibility)
    if not flags&7 and 'private' not in attrs:words.remove('private')
    for mask,options in ((24,{0:'auto',8:'sequential',16:'explicit'}),
                         (0x30000,{0:'ansi',0x10000:'unicode',0x20000:'autochar'})):
        need(flags&mask in options,'类布局未支持 '+key)
        word=options[flags&mask]
        if flags&mask or word in attrs:words.add(word)
    for bit,word in ((32,'interface'),(128,'abstract'),(256,'sealed'),(512,'specialname'),
                     (1024,'rtspecialname'),(4096,'import'),(8192,'serializable'),(0x100000,'beforefieldinit')):
        if flags&bit:words.add(word)
    need(set(attrs)==words,'类标志与原件不符 '+key)


def method_variables(md):
    result=defaultdict(list)
    limits={q.Owner.row_index for q in getattr(md,'GenericParamConstraint',None) or ()}
    for i,arg in enumerate(getattr(md,'GenericParam',None) or (),1):
        if arg.Owner.table.name!='MethodDef':continue
        seq=result[arg.Owner.row_index]
        need(not arg.struct.Flags and i not in limits and arg.Number==len(seq),'方法泛型参数约束未支持')
        seq.append(ident(arg.Name))
        need(len(seq)==len(set(seq)),'方法泛型参数名重复')
    return result


_ENUM_TYPE=('System.Runtime.InteropServices.CustomMarshalers.EnumeratorToEnumVariantMarshaler, '
            'CustomMarshalers, Version=4.0.0.0, Culture=neutral, PublicKeyToken=b03f5f7f11d50a3a')
_ENUM_DISPLAY='marshal( custom ("'+_ENUM_TYPE+'",""))'


def custom_records(md):
    return any(r.NativeType.value[:1]==b'\x2c' for r in getattr(md,'FieldMarshal',None) or ())


def enum_library(md,lib):
    # 此处只比对已证框架程序集引用的原始身份字段。
    s=lib.struct
    need(str(lib.Name)=='mscorlib' and sum(str(a.Name)=='mscorlib' for a in md.AssemblyRef)==1
         and (s.MajorVersion,s.MinorVersion,s.BuildNumber,s.RevisionNumber)==(4,0,0,0)
         and s.Flags==0 and not s.Culture_StringIndex and not str(lib.Culture)
         and s.PublicKey_BlobIndex and lib.PublicKey and lib.PublicKey.raw_data==bytes.fromhex('08 b7 7a 5c 56 19 34 e0 89')
         and not s.HashValue_BlobIndex and lib.HashValue and lib.HashValue.raw_data==b'\0',
         '枚举封送框架程序集引用身份不符')


def enum_library_source(b,paths,text):
    # 有些源只显示引用名。若给出外部程序集声明，所有显式项必须与已核实的引用一致。
    found=False
    for path in paths:
        active=[r for r in b.index[path] if text(r)]
        for i,r in enumerate(active):
            s=text(r)
            if not re.match(r'\.assembly\b',s,re.I):continue
            need(not re.fullmatch(r'\.assembly(?:\s+extern)?',s,re.I),'程序集声明头未闭合 '+r.id)
            if not re.match(r'\.assembly\s+extern\b',s,re.I) or 'mscorlib' not in s.lower():continue
            need(not found and re.fullmatch(r"\.assembly\s+extern\s+(?:mscorlib|'mscorlib')",s)
                 and i+1<len(active) and text(active[i+1])=='{','框架程序集声明重复或不符 '+r.id)
            found=True
            seen=set()
            for line in active[i+2:]:
                clause=text(line)
                if clause=='}':break
                if re.fullmatch(r'\.ver\s+4:0:0:0',clause):kind='ver'
                else:
                    public=re.fullmatch(r'\.publickeytoken\s*=\s*\(((?:\s*[a-fA-F0-9]{2}){8})\s*\)',clause)
                    need(public and bytes.fromhex(public[1])==bytes.fromhex('b77a5c561934e089'),
                         '框架程序集引用声明不符 '+line.id)
                    kind='token'
                need(kind not in seen,'框架程序集引用项重复 '+line.id)
                seen.add(kind)
            else:raise ValueError('框架程序集声明未闭合 '+r.id)


def check_marshal_sources(b,paths,text,headers,md,marshal):
    # FieldMarshal 专支已排除所有字段封送。全部正式源的声明必须逐一落入对应方法头。
    # 对源行做完注释词法分析后，跳过字符串与被引号保护的标识符。
    quoted=re.compile(r""""(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*'""")
    enum_library_source(b,paths,text)
    counts=defaultdict(int)
    special=[]
    for path in paths:
        for r in b.index[path]:
            s=text(r)
            if 'marshal' not in s.lower():continue
            visible=quoted.sub(' ',s)
            for _ in re.finditer(r'(?<![\w.$])marshal(?=\s*(?:\(|$))',visible,re.I):
                need(r.id in headers,'封送声明不在已核实方法头内 '+r.id)
                rid=headers[r.id]
                counts[rid]+=1
                if s==_ENUM_DISPLAY:special.append(rid)
    for rid,m in enumerate(md.MethodDef,1):
        slots=[p.row_index for p in m.ParamList if p.row_index in marshal]
        need(counts[rid]==len(slots),'封送声明数与参数表不符 MethodDef #'+str(rid))
        if any(marshal[k]==r'\s+'+re.escape(_ENUM_DISPLAY) for k in slots):
            need(special==[rid],'自定义封送显示未唯一归属返回方法')


def enum_declarations(md,rid,inside,text):
    # 无体方法只允许已有的 DispId 声明，不能把一般正文或另一成员当作说明。
    attrs=[a for a in getattr(md,'CustomAttribute',None) or () if a.struct.Parent_CodedIndex==rid<<5]
    lines=[text(r) for r in inside if text(r)]
    need(len(attrs)==len(lines)<=1,'枚举接口无体方法的属性数量或正文不符 MethodDef #'+str(rid))
    if not attrs:return
    a,=attrs
    def ref(link,table):
        need(link and table and link.table is table and 1<=link.row_index<=len(table)
             and link.row is table[link.row_index-1],'无体接口属性引用不符')
        return link.row
    ctor=ref(a.Type,getattr(md,'MemberRef',None))
    tr=ref(ctor.Class,md.TypeRef)
    lib=ref(tr.ResolutionScope,md.AssemblyRef)
    need(ref(a.Parent,md.MethodDef) is md.MethodDef[rid-1] and a.struct.Type_CodedIndex==a.Type.row_index<<3|3
         and ctor.struct.Class_CodedIndex==ctor.Class.row_index<<3|1 and str(ctor.Name)=='.ctor'
         and ctor.Signature.raw_data==b'\x04\x20\x01\x01\x08'
         and tr.struct.ResolutionScope_CodedIndex==tr.ResolutionScope.row_index<<2|2
         and str(lib.Name)=='mscorlib' and str(tr.TypeNamespace)=='System.Runtime.InteropServices'
         and str(tr.TypeName)=='DispIdAttribute','无体接口属性类型不符')
    value=a.Value.value
    match=re.fullmatch(r'\.custom\s+instance\s+void\s+\[mscorlib\]System\.Runtime\.InteropServices\.'
                       r'DispIdAttribute::\.ctor\(int32\)\s*=\s*\(((?:\s*[0-9a-fA-F]{2}){8})\s*\)',lines[0])
    need(match and value==bytes.fromhex(match[1]) and value.startswith(b'\x01\x00')
         and value.endswith(b'\x00\x00'),'无体接口属性显示或载荷不符')


def enum_marshal(md,records):
    # 此专支只认无体导入接口的 IEnumerator 返回槽，不接受其他 custom 载荷或字段。
    def row(link,table):
        need(link is not None and link.table is table and 1<=link.row_index<=len(table)
             and link.row is table[link.row_index-1],'枚举封送声明引用无效')
        return link.row

    owners=defaultdict(list)
    for rid,m in enumerate(md.MethodDef,1):
        for ref in m.ParamList:
            row(ref,md.Param)
            owners[ref.row_index].append((rid,m))
    seen=set()
    special=None
    for rec in records:
        p=row(rec.Parent,md.Param)
        k=rec.Parent.row_index
        need(k not in seen and len(owners[k])==1 and rec.struct.Parent_CodedIndex==k<<1|1
             and p.struct.Flags&0x2000,'枚举封送参数重复、错属或缺少标志')
        seen.add(k)
        if rec.NativeType.raw_data in (b'\x01\x1b',b'\x01\x1c'):continue
        need(special is None and rec.NativeType.raw_data==b'\x80\xab\x2c\x00\x00\x80\xa5'
             +_ENUM_TYPE.encode('ascii')+b'\x00','未支持的自定义封送载荷')
        need(p.Sequence==0 and p.struct.Flags==0x2000 and not str(p.Name),'枚举封送必须对应返回槽')
        special=k
    need(special and seen=={k for k,p in enumerate(md.Param,1) if p.struct.Flags&0x2000}
         and not any(f.struct.Flags&0x1000 for f in getattr(md,'Field',None) or ()),
         '枚举封送记录与标志未闭合')
    (rid,m),=owners[special]
    types=[(t,link) for t in md.TypeDef for link in t.MethodList if link.row_index==rid]
    need(len(types)==1 and row(types[0][1],md.MethodDef) is m and types[0][0].struct.Flags==0x10a1
         and not m.Rva and m.struct.Flags==0x5c6 and m.struct.ImplFlags==0x1003
         and str(m.Name)=='GetEnumerator' and len(m.ParamList)==1,
         '枚举封送方法或声明方未唯一对应')
    refs=[(j,r) for j,r in enumerate(md.TypeRef,1) if str(r.TypeName)=='IEnumerator'
          and str(r.TypeNamespace)=='System.Collections']
    need(len(refs)==1,'枚举封送返回类型未唯一对应')
    (index,tr),=refs
    lib=row(tr.ResolutionScope,md.AssemblyRef)
    enum_library(md,lib)
    coded=index<<2|1
    need(coded<0x4000 and tr.struct.ResolutionScope_CodedIndex==tr.ResolutionScope.row_index<<2|2
         and str(lib.Name)=='mscorlib' and (lib.struct.MajorVersion,lib.struct.MinorVersion)==(4,0),
         '枚举封送返回类型作用域不符')
    suffix=bytes([coded]) if coded<128 else (coded|0x8000).to_bytes(2,'big')
    need(m.Signature.value==b'\x20\x00\x12'+suffix,'枚举封送返回签名不符')
    return special


def marshal_map(md):
    shapes={b'\x13':'bstr',b'\x1a':'idispatch',b'\x1b':'struct',b'\x1c':'interface'}
    result={}
    records=getattr(md,'FieldMarshal',None) or ()
    special=enum_marshal(md,records) if custom_records(md) else None
    for item in records:
        if item.Parent.table.name!='Param':continue
        key=item.Parent.row_index
        if key==special:
            result[key]=r'\s+'+re.escape(_ENUM_DISPLAY)
            continue
        name=shapes.get(item.NativeType.value)
        need(name and key not in result,'未支持的参数封送记录')
        result[key]=r'\s+marshal\(\s*'+name+r'\s*\)'
    return result


def named_type(md,table,rid,full):
    if table=='TypeRef':
        row=md.TypeRef[rid-1]
        if row.ResolutionScope.table.name=='TypeRef':
            parent=row.ResolutionScope.row_index
            need(md.TypeRef[parent-1].ResolutionScope.table.name=='AssemblyRef','多级外部类型未支持')
            return type_reference(md,table,parent,full)+'/'+ident(row.TypeName)
        return type_reference(md,table,rid,full)
    return '/'.join(ident(part) for part in full(rid).split('/'))


def class_id(stack,types,params,md,full,strict,text):
    owner = None
    for head in stack:
        hit = HEAD.fullmatch(text(head))
        need(hit,'泛型类声明头未支持 '+head.id)
        leaf = hit['name'].strip("'")
        choices = types[owner,leaf]
        attrs=hit['attrs'].split()
        need(len(choices)==1 and ('nested' in attrs)==(owner is not None) and len(attrs)==len(set(attrs)),
             '泛型声明方或嵌套范围不唯一 '+head.id)
        rid, = choices
        if strict:check_flags(attrs,md.TypeDef[rid-1],head.id)
        need(not hit['tag'] or int(hit['tag'],16)==0x02000000+rid,'泛型类标记不符 '+head.id)
        # 嵌套类型先列出外层参数。反引号只计新增的形参。
        arity = re.search(r'\x60([1-9]\d*)$',leaf)
        inherited=len(params.get(owner,()))
        need(len(params[rid])==inherited+(int(arity[1]) if arity else 0)
             and len({str(p.Name) for p,_ in params[rid]})==len(params[rid]),
             '泛型元数与原件不符 '+head.id)
        parts = []
        for i,(p,limits) in enumerate(params[rid]):
            flags=p.struct.Flags
            need(p.Number==i and not flags & ~0x1c,'泛型参数位置或标志不支持 '+head.id)
            words=[word for flag,word in ((4,'class'),(8,'valuetype'),(16,r'\.ctor')) if flags & flag]
            if limits:
                names=[type_reference(md,t.table.name,t.row_index,full) for t in limits]
                words.append(r'\(\s*'+r'\s*,\s*'.join(names)+r'\s*\)')
            parts.append(r'\s+'.join(words+[ident(p.Name)]))
        pattern=r'<\s*'+r'\s*,\s*'.join(parts)+r'\s*>' if parts else ''
        need(re.fullmatch(pattern,hit['args'] or ''),'泛型参数、约束或作用域不符 '+head.id)
        owner=rid
    return owner


def method_pattern(md,full,method,variables,mvars,marshal):
    """仅支持能由签名恢复的声明形态，不按源码次序匹配。"""
    data=iter(method.Signature.value)
    def byte():
        n=next(data,None)
        need(n is not None,'泛型所属方法签名截断')
        return n
    def number():
        b=byte()
        if b<128:return b
        if b<192:
            n=((b & 63)<<8) | byte()
            need(n>=128,'压缩整数宽度异常')
            return n
        raise ValueError('泛型所属方法签名索引超过支持范围')
    def atom(depth=0):
        need(depth<24,'泛型签名嵌套过深')
        kind=byte()
        if kind==25:return r'native\s+(?:uint|unsigned\s+int)'
        if kind in PRIMITIVE:return re.escape(PRIMITIVE[kind]).replace(r'\ ',r'\s+')
        if kind==0x1e:
            index=number()
            need(index<len(mvars),'方法类型变量越界')
            return '!!'+mvars[index]
        if kind in (0x10,0x1d,0x14):
            elem=atom(depth+1)
            if kind==0x10:return elem+r'\s*&'
            if kind==0x1d:return elem+r'\[\]'
            rank=number()
            need(1<rank<=16 and number()==0 and number()==rank and all(number()==0 for _ in range(rank)),
                 '数组维度或下界未支持')
            return elem+r'\['+r'\s*,\s*'.join([r'0\.\.\.']*rank)+r'\]'
        if kind==0x13:
            index=number()
            need(index<len(variables),'类型变量越界')
            return '!'+ident(variables[index][0].Name)
        generic=kind==0x15
        if generic:kind=byte()
        need(kind in (0x11,0x12),'不支持的泛型方法参数')
        coded=number()
        need((coded&3)<2,'未支持的泛型类型引用')
        table='TypeRef' if coded&1 else 'TypeDef'
        ref=named_type(md,table,coded>>2,full)
        pattern=('class' if kind==0x12 else 'valuetype')+r'\s+'+ref
        if generic:
            n=number()
            target=getattr(md,table)[(coded>>2)-1]
            need(0<n<=len(method.Signature.value) and str(target.TypeName).endswith(chr(96)+str(n)),
                 '泛型实参个数异常')
            pattern+=r'\s*<\s*'+r'\s*,\s*'.join(atom(depth+1) for _ in range(n))+r'\s*>'
        return pattern

    call=byte()
    flags=method.struct.Flags
    impl=method.struct.ImplFlags
    instance=bool(call&32)
    need(call in (0,16,32,48) and instance!=bool(flags&16) and not flags&~0x1fff
         and (flags&7)<7 and impl in (0,3,131,4099,4227),'方法调用约定或实现标志未支持')
    suffix=r'cil\s+managed' if not impl else r'runtime\s+managed'
    if impl&128:suffix+=r'\s+preservesig'
    if impl&4096:suffix+=r'\s+internalcall'
    need(bool(call&16)==bool(mvars) and (not mvars or number()==len(mvars)),'方法泛型元数不符')
    generic=r'<'+r'\s*,\s*'.join(mvars)+'>' if mvars else ''
    argc=number()
    result=atom()
    params={p.row.Sequence:p.row for p in method.ParamList}
    need(len(params)==len(method.ParamList) and all(0<=k<=argc for k in params),'参数序号不符')
    extras={}
    for link in method.ParamList:
        encoding=marshal.get(link.row_index,'')
        need(bool(encoding)==bool(link.row.struct.Flags&0x2000),'参数封送标志不符')
        extras[link.row.Sequence]=encoding
    result+=extras.get(0,'')
    args=[]
    for i in range(1,argc+1):
        arg=atom()+extras.get(i,'')
        p=params.get(i)
        if p:
            arg=''.join(r'\['+name+r'\]\s*' for mask,name in ((1,'in'),(2,'out'),(16,'opt'))
                        if p.struct.Flags&mask)+arg
            if str(p.Name):arg+=r'\s+'+ident(p.Name)
        if not p or not str(p.Name):
            # 无 Param 记录或名称为空时，只允许省略名称或与实际槽号一致的 ILDasm 占位。
            arg+=r'(?:\s+A_'+str(i-1+int(instance))+')?'
        args.append(arg)
    need(next(data,None) is None,'泛型所属方法签名有余项')
    attrs={ACCESS[flags&7]}|{word for mask,word in FLAGS.items() if flags&mask}
    pattern=(r'\.method\s+(?P<attrs>(?:\w+\s+)+)'+(r'instance\s+' if instance else '')
             +result+r'\s+'+ident(method.Name)+generic+r'\s*\(\s*'+r'\s*,\s*'.join(args)+r'\s*\)\s*'+suffix)
    return pattern,attrs


def bind(b,groups,heads,md,full,parents,strict=False,text=text,*,paths=None):
    if not groups:return {}
    params=parameters(md)
    types=defaultdict(list)
    for rid,t in enumerate(md.TypeDef,1):
        name=str(t.TypeName) if rid in parents else full(rid)
        types[parents.get(rid),name].append(rid)
    mapped={}
    mvars=method_variables(md) if strict else defaultdict(list)
    marshal=marshal_map(md) if strict else {}
    enum=r'\s+'+re.escape(_ENUM_DISPLAY) in marshal.values()
    headers={}
    classes={}
    tagged=set()
    expected={m.row_index for rid in (range(1,len(md.TypeDef)+1) if strict else params) for m in md.TypeDef[rid-1].MethodList}
    namespaces={path for path in {g[0].file for g in groups}
                if any(text(r).startswith('.namespace ') for r in b.index[path])}
    for group in groups:
        first,last,_,_=group[:4]
        stack=heads[first.id]
        token=re.match(r'\.method\s+/\*06([\da-fA-F]{6})\*/',text(first))
        if token and not strict:
            tagged.add(int(token[1],16))
            continue
        if not strict and not any('\x60' in text(h) or '<' in re.sub("'[^']*'","",text(h)) for h in stack):continue
        need(first.file not in namespaces,'未支持分块命名空间内的未标号泛型声明 '+first.id)
        need(stack,'缺少方法声明方 '+first.id)
        owner=class_id(stack,types,params,md,full,strict,text)
        need(classes.setdefault(owner,stack[-1].id)==stack[-1].id,'重复泛型声明方 '+first.id)
        rows=b.index[first.file][first.no-1:last.no-1]
        brace=next((i for i,row in enumerate(rows) if text(row)=='{'),None)
        need(brace,'泛型所属方法缺声明边界 '+first.id)
        # 仅省略词法视图为空的行，原始行和已保留的显式编号仍参与核对。
        header=' '.join(filter(None,(text(row) for row in rows[:brace])))
        if token:header=header[:token.start()] + '.method '+header[token.end():].lstrip()
        choices=[]
        seen=set()
        t=md.TypeDef[owner-1]
        for member in t.MethodList:
            method=member.row
            end=r'\}\s*//\s*end of method\s+'+ident(t.TypeName)+'::'+ident(method.Name)
            if not re.fullmatch(end,text(last)):continue
            sig=bytes(method.Signature.value)
            need(sig not in seen,'同一泛型类的同名同签名方法不可按参数名区分 '+first.id)
            seen.add(sig)
            if token and int(token[1],16)!=member.row_index:continue
            form,attrs=method_pattern(md,full,method,params[owner],mvars[member.row_index],marshal)
            match=re.fullmatch(form,header)
            if match and sorted(match['attrs'].split())==sorted(attrs):
                choices.append(member.row_index)
        need(len(choices)==1 and choices[0] not in mapped,'泛型方法声明未唯一对应 '+first.id)
        need(group[3]==full(owner),'声明方全名不符 '+first.id)
        if enum:
            rid,=choices
            for r in rows[:brace]:
                need(r.id not in headers,'方法头区间重叠 '+r.id)
                headers[r.id]=rid
            if not md.MethodDef[rid-1].Rva:enum_declarations(md,rid,rows[brace+1:],text)
        if token:
            need(choices[0] not in tagged,'重复标记 '+first.id)
            tagged.add(choices[0])
        else:mapped[choices[0]]=group
    need(not (mapped.keys() & tagged) and mapped.keys()==expected-tagged,'泛型声明方或方法缺失、冲突')
    if enum:check_marshal_sources(b,b.index if paths is None else paths,text,headers,md,marshal)
    return mapped
