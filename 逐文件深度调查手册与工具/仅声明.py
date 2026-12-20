"""Strict declaration proof for an IL-only image without method bodies."""
import re

from 派工 import need


PRIMITIVE = {
    1: 'void', 2: 'bool', 3: 'char', 4: 'int8', 5: 'unsigned int8',
    6: 'int16', 7: 'unsigned int16', 8: 'int32', 9: 'unsigned int32',
    10: 'int64', 11: 'unsigned int64', 12: 'float32', 13: 'float64',
    14: 'string', 22: 'typedref', 24: 'native int', 25: 'native unsigned int',
    28: 'object',
}
ATTRIBUTES = (
    'privatescope private famandassem assembly family famorassem public '
    'final virtual hidebysig newslot strict abstract specialname rtspecialname static'
).split()
CLASS_ATTRIBUTES = (
    'private public nested family assembly famandassem famorassem interface abstract '
    'auto ansi beforefieldinit sequential explicit sealed unicode autochar specialname '
    'rtspecialname serializable import'
).split()


def uncommented_names(text):
    return re.sub(r"'([A-Za-z_.$][\w.$\x60/]*)'", r'\1', text, flags=re.ASCII)


def token_tag(token):
    return r'(?:\s*/\*(?i:' + f'{token:08x}' + r')\*/)?'


def type_reference(md, table, rid, full):
    need(table in ('TypeDef', 'TypeRef') and rid, '声明类型引用未能核对')
    if table == 'TypeDef':
        return re.escape(full(rid)) + token_tag(0x02000000 + rid)
    ref = md.TypeRef[rid - 1]
    scope = ref.ResolutionScope
    need(scope.table and scope.table.name == 'AssemblyRef', '声明类型外部作用域未能核对')
    name = '.'.join(filter(None, (str(ref.TypeNamespace), str(ref.TypeName))))
    assembly = re.escape(str(scope.row.Name))
    qualifier = r'\[\s*' + assembly + token_tag(0x23000000 + scope.row_index) + r'\s*\]\s*'
    return qualifier + re.escape(name) + token_tag(0x01000000 + rid)


def signature(md, blob, full):
    it = iter(blob)

    def byte():
        value = next(it, None)
        need(value is not None, '声明签名截断')
        return value

    def compressed():
        start = byte()
        if start < 0x80:
            return start
        if start < 0xC0:
            return ((start & 0x3F) << 8) | byte()
        need(start < 0xE0, '声明签名含不支持的压缩整数')
        return ((start & 0x1F) << 24) | (byte() << 16) | (byte() << 8) | byte()

    def read_type(depth=0):
        need(depth < 24, '声明类型嵌套未能核对')
        element = byte()
        if element in PRIMITIVE:
            return re.escape(PRIMITIVE[element]).replace(r'\ ', r'\s+')
        if element in (0x10, 0x1D):
            suffix = r'\s*&' if element == 0x10 else r'\s*\[\s*\]'
            return read_type(depth + 1) + suffix
        if element == 0x14:
            item = read_type(depth + 1)
            rank, sizes = compressed(), compressed()
            need(1 <= rank <= 32 and not sizes, '声明数组维度未能核对')
            bounds = compressed()
            need(bounds in (0, rank), '声明数组下界未能核对')
            # Without a bound, the accepted rank-one spelling would also describe SZARRAY.
            need(rank > 1 or bounds, '无下界的一维 ARRAY 与向量声明无法区分')
            need(all(compressed() == 0 for _ in range(bounds)), '声明数组下界未能核对')
            slots = [r'0\.\.\.' if bounds else ''] * rank
            return item + r'\s*\[\s*' + r'\s*,\s*'.join(slots) + r'\s*\]'
        need(element in (0x11, 0x12), '声明类型签名未能核对')
        coded = compressed()
        kind, rid = coded & 3, coded >> 2
        need(rid and kind in (0, 1), '声明类型引用未能核对')
        spec = 'valuetype' if element == 0x11 else 'class'
        return spec + r'\s+' + type_reference(md, 'TypeDef' if kind == 0 else 'TypeRef', rid, full)

    call = byte()
    need(call in (0, 0x20), '声明调用约定未能核对')
    count = compressed()
    need(count <= len(blob), '声明参数数目超出签名')
    returns = read_type()
    params = [read_type() for _ in range(count)]
    need(next(it, None) is None, '声明签名含未核内容')
    return call == 0x20, returns, params


def header_matches(text, md, method, token, full):
    instance, returns, types = signature(md, method.Signature.value, full)
    if bool(method.Flags.mdStatic) == instance:
        return False
    params = {p.row.Sequence: p.row for p in method.ParamList}
    args = []
    for i, pattern in enumerate(types, 1):
        param = params.get(i)
        if param:
            hints = (('in', param.Flags.pdIn), ('out', param.Flags.pdOut), ('opt', param.Flags.pdOptional))
            pattern = ''.join(r'(?:\['+name+r'\]\s*)?' for name, flag in hints if flag) + pattern
            if param.Name:
                pattern += r'(?:\s+' + re.escape(str(param.Name)) + r')?'
        args.append(pattern)
    attrs = r'(?P<attrs>(?:(?:' + '|'.join(ATTRIBUTES) + r')\s+)*)'
    invoke = r'instance\s+' if instance else ''
    impl = r'runtime\s+managed' if method.ImplFlags.miRuntime else r'cil\s+managed'
    if method.ImplFlags.miInternalCall:
        impl += r'\s+internalcall'
    if method.ImplFlags.miPreserveSig:
        impl += r'(?:\s+preservesig)?'
    prefix = r'\.method' + token_tag(token) + r'\s+' + attrs + invoke
    form = (prefix + returns + r'\s+' + re.escape(str(method.Name)) + r'\s*\(\s*'
            + r'\s*,\s*'.join(args) + r'\s*\)\s*' + impl)
    hit = re.fullmatch(form, uncommented_names(text))
    if hit is None:
        return False
    modifiers = hit['attrs'].split()
    return ((('static' in modifiers) != instance)
            and ('abstract' in modifiers) == bool(method.Flags.mdAbstract)
            and ('virtual' in modifiers) == bool(method.Flags.mdVirtual))


def check(b, paths, groups, pe, scoped, full, type_ids, parents):
    """Cover all assembly members and check declarations independently of MethodDef tags."""
    assembly = {name: role for name, role, _, _ in b.files if role in ('汇编', '平台汇编')}
    il_paths = {name for name in paths if assembly.get(name) == '汇编'}
    unchecked = (assembly.keys() | b.sources.keys()) - il_paths
    need(not unchecked, '仅声明含未核验的汇编成员 '+', '.join(sorted(unchecked)))
    md = pe.net.mdtables
    spans = {}
    for rid, group in enumerate(groups, 1):
        head, tail, code, owner = group
        method = md.MethodDef[rid - 1]
        expected = scoped[rid]
        token = 0x06000000 + rid
        anchor = f'{head.id} 0x{token:08x}'
        type_id = type_ids[rid]
        need(owner == expected, '无体声明所属类型与原件不符 '+anchor)
        spans[head.id] = (tail.no, type_id)
        need(not code, '无体声明含指令 '+anchor)
        lines = [r.text.strip() for r in b.index[head.file][head.no-1:tail.no]]
        headers = []
        annotations = []
        while lines and not lines[0].startswith('{'):
            text = lines.pop(0)
            if text.startswith('// SIG:'):
                annotations.append(text.removeprefix('// SIG:').strip())
            elif text:
                headers.append(text)
        need(len(annotations) <= 1 and all(
            re.fullmatch(r'[0-9a-fA-F]{2}(?:\s+[0-9a-fA-F]{2})*', a)
            and bytes.fromhex(a) == method.Signature.value for a in annotations
        ), '无体声明签名字节注记与原件不符 '+anchor)
        need(header_matches(' '.join(headers), md, method, token, full),
             '无体声明方法名或签名与原件不符 '+anchor)
        leaf = str(md.TypeDef[type_id - 1].TypeName)
        end = uncommented_names(lines[-1]) if lines else ''
        ends = ('}', '} // end of method '+leaf+'::'+str(method.Name),
                '} // end of method '+expected+'::'+str(method.Name))
        need(len(lines) >= 2 and lines[0] == '{' and end in ends
             and all(not x or re.fullmatch(r'// Method begins at RVA 0x0+', x) for x in lines[1:-1]),
             '无体声明含未核正文、代码边界或标签 '+anchor)
    verify_classes(b, paths, pe, full, parents, spans)



NAME = r'[A-Za-z_.$][\w.$\x60/]*'
ANNOTATION = r'(?:\s*/\*\s*(?i:[0-9a-f]{8})\s*\*/)?'
TYPE_NAME = r'(?:\[\s*' + NAME + ANNOTATION + r'\s*\]\s*)?' + NAME + ANNOTATION
TYPE_ATOM = r'(?:(?:class|valuetype)\s+' + TYPE_NAME + r'|(?:' + '|'.join(
    re.escape(t).replace(r'\ ', r'\s+') for t in PRIMITIVE.values()) + r'))'
TYPE_ATOM += r'(?:\s*(?:&|\[(?:\s*(?:0\.\.\.)?\s*,)*\s*(?:0\.\.\.)?\s*\]))*'
CLASS_HEAD = re.compile(r'\.class(?:\s*/\*(?P<token>(?i:02[0-9a-f]{6}))\*/)?\s+(?P<attrs>'
                        r'(?:(?:'+ '|'.join(CLASS_ATTRIBUTES) +r')\s+)*)(?P<name>'+NAME+r')')
FIELD_ATTRS = 'privatescope private famandassem assembly family famorassem public static initonly literal specialname rtspecialname notserialized'.split()
ATTRIBUTE = re.compile(
    r'\.custom\s+/\*(?P<row>(?i:0c[0-9a-f]{6})):(?P<ctor>(?i:0[6a][0-9a-f]{6}))\*/\s+'
    r'instance\s+void\s+' + TYPE_NAME + r'::\.ctor\(\s*'
    r'(?:' + TYPE_ATOM + r'(?:\s*,\s*' + TYPE_ATOM + r')*)?\s*\)' + ANNOTATION +
    r'\s*=\s*\(\s*(?P<value>(?:[0-9a-fA-F]{2}\s*)*)\)')


def lexical_name(row):
    return '.'.join(filter(None, (str(row.TypeNamespace), str(row.TypeName))))


def indicated_token(token):
    return r'(?:\s*/\*\s*(?i:' + f'{token:08x}' + r')\s*\*/)?'


def closes(text, kind, names):
    return text == '}' or any(text == '} // end of '+kind+' '+name for name in names)


def open_index(rows, index):
    # The caller must check the entire header through the opening brace.
    while index < len(rows) and rows[index].text.strip() != '{':
        index += 1
    need(index < len(rows), '声明块缺少起始花括号')
    return index


def check_property(rows, index, md, full, owner, properties, semantics):
    start = rows[index]
    front = open_index(rows, index+1)
    header = uncommented_names(' '.join(r.text.strip() for r in rows[index:front]))
    candidate = re.search(r'(' + NAME + r')\s*\([^()]*\)\s*$', header)
    need(candidate and candidate[1] in properties, '类元数据属性归属未能核对 '+start.id)
    rid = properties.pop(candidate[1])
    prop = md.Property[rid-1]
    blob = prop.Type.value
    need(blob and blob[0] in (8, 0x28), '类元数据属性调用约定未能核对 '+start.id)
    instance, result, args = signature(md, bytes((blob[0]-8,))+blob[1:], full)
    head = (r'\.property' + token_tag(0x17000000+rid) + r'\s+'
            + (r'instance\s+' if instance else '') + r'(?:callconv\(8\)\s+)?'
            + result + r'\s+' + re.escape(str(prop.Name)) + r'\s*\(\s*'
            + r'\s*,\s*'.join(args) + r'\s*\)')
    need(re.fullmatch(head, header), '类元数据属性签名未能核对 '+start.id)
    checks = []
    owner_type = md.TypeDef[owner-1]
    short = str(owner_type.TypeName)
    for assoc in semantics.get(rid, ()):
        method_rid = assoc.Method.row_index
        need(any(x.row_index == method_rid for x in owner_type.MethodList),
             '属性访问器不属于声明类 '+start.id)
        flags = assoc.Semantics
        need(bool(flags.msGetter) != bool(flags.msSetter), '属性访问器类型未能核对 '+start.id)
        kind = 'get' if flags.msGetter else 'set'
        md_method = md.MethodDef[method_rid-1]
        inst, returns, params = signature(md, md_method.Signature.value, full)
        call = r'instance\s+' if inst else ''
        checks.append(r'\.'+kind+r'\s+'+call+returns+r'\s+'+re.escape(full(owner))
                      +token_tag(0x02000000+owner)+r'::'+re.escape(str(md_method.Name))
                      +r'\s*\(\s*'+r'\s*,\s*'.join(params)+r'\s*\)'+indicated_token(0x06000000+method_rid))
    for i in range(front+1, len(rows)):
        text = uncommented_names(rows[i].text.strip())
        if not text:
            continue
        if closes(text, 'property', [short+'::'+str(prop.Name),full(owner)+'::'+str(prop.Name)]):
            need(not checks, '类元数据属性访问器未完整核对 '+start.id)
            return i+1
        matches = [pattern for pattern in checks if re.fullmatch(pattern, text)]
        need(len(matches) == 1, '类属性块内有未核声明或代码 '+rows[i].id)
        checks.remove(matches[0])
    raise ValueError('类元数据属性块尚未闭合 '+start.id)


def source_directive(text):
    return re.split(r'(?<!\S)//', text, maxsplit=1)[0].strip()


def byte_record(rows, index, first):
    """Consume an opaque metadata value without interpreting or exposing its bytes."""
    while index <= len(rows):
        hit = re.fullmatch(r'\s*(?:(?:[0-9a-fA-F]{2})(?:\s+|(?=\)|$)))*(\))?', first)
        need(hit, '元数据字节记录含未归属内容 '+rows[index-1].id)
        if hit[1]:
            return index
        if index == len(rows):
            break
        first = source_directive(rows[index].text)
        index += 1
    raise ValueError('元数据字节记录尚未闭合 '+rows[index-1].id)


ASSEMBLY_HEAD = re.compile(
    r'\.assembly\s+(?:(?P<extern>extern)\s+)?'
    r'(?:/\*(?P<token>(?i:2[03][0-9a-f]{6}))\*/\s*)?(?P<quote>\x27?)(?P<name>'
    +NAME+r')(?P=quote)')
PREAMBLE_TYPE = TYPE_ATOM.replace(TYPE_NAME, TYPE_NAME+r'(?:/'+NAME+ANNOTATION+r')*')
ASSEMBLY_CUSTOM = re.compile(
    r'\.custom\s+/\*(?P<row>(?i:0c[0-9a-f]{6})):(?P<ctor>(?i:0[6a][0-9a-f]{6}))\*/\s+'
    r'instance\s+void\s+'+TYPE_NAME+r'::\.ctor\(\s*'
    r'(?:'+PREAMBLE_TYPE+r'(?:\s*,\s*'+PREAMBLE_TYPE+r')*)?\s*\)'
    r'(?:\s*/\*\s*(?P<target>(?i:0[6a][0-9a-f]{6}))\s*\*/)?\s*')


def assembly_block(rows, index, md, head, seen):
    """Assign each preamble line to one identified Assembly or AssemblyRef record."""
    start = rows[index-1]
    table, tag = ('AssemblyRef', 0x23000000) if head['extern'] else ('Assembly', 0x20000000)
    choices = [(rid, a) for rid, a in enumerate(getattr(md, table, None) or [], 1)
               if str(a.Name) == head['name'] and (not head['token'] or int(head['token'],16) == tag+rid)]
    need(len(choices) == 1, '程序集前言标识未能核对 '+start.id)
    rid, assembly = choices[0]
    need((table, rid) not in seen, '程序集前言重复 '+start.id)
    seen.add((table, rid))
    while index < len(rows) and not source_directive(rows[index].text):
        index += 1
    need(index < len(rows) and source_directive(rows[index].text) == '{',
         '程序集前言缺少起始花括号 '+start.id)
    index += 1
    attributes = {i: a for i, a in enumerate(getattr(md, 'CustomAttribute', None) or [], 1)
                  if a.Parent.table and a.Parent.table.name == table and a.Parent.row_index == rid}
    expected_version = (assembly.MajorVersion, assembly.MinorVersion, assembly.BuildNumber,
                        assembly.RevisionNumber)
    version_seen = hash_seen = key_seen = False
    key_directive = r'\.publickeytoken' if head['extern'] else r'\.publickey'
    while index < len(rows):
        row = rows[index]
        text = source_directive(row.text)
        index += 1
        if not text:
            continue
        if text == '}':
            return index
        version = re.fullmatch(r'\.ver\s+(\d+):(\d+):(\d+):(\d+)', text, re.ASCII)
        hash_id = re.fullmatch(r'\.hash\s+algorithm\s+(0[xX][0-9a-fA-F]+)', text)
        blob = re.fullmatch(key_directive+r'\s*=\s*\((.*)', text)
        if version:
            need(not version_seen and tuple(map(int, version.groups())) == expected_version,
                 '程序集版本前言与原件不符 '+row.id)
            version_seen = True
        elif hash_id and not head['extern']:
            need(not hash_seen and int(hash_id[1], 16) == assembly.struct.HashAlgId,
                 '程序集头字段与原件不符 '+row.id)
            hash_seen = True
        elif blob:
            need(not key_seen and assembly.struct.PublicKey_BlobIndex,
                 '程序集元数据记录缺少对应项或重复 '+row.id)
            key_seen = True
            index = byte_record(rows, index, blob[1])
        elif text.startswith('.custom '):
            header, equals, data = text.partition('=')
            custom = ASSEMBLY_CUSTOM.fullmatch(uncommented_names(header))
            opened = re.fullmatch(r'\s*\((.*)', data)
            need(custom and equals and opened, '程序集注解语法未能核对 '+row.id)
            attr = attributes.pop(int(custom['row'],16)&0xffffff, None)
            need(attr and attr.Type.table
                 and int(custom['ctor'],16) == (attr.Type.table.number<<24)+attr.Type.row_index
                 and (not custom['target'] or custom['target'].lower() == custom['ctor'].lower()),
                 '程序集注解归属与原件不符 '+row.id)
            index = byte_record(rows, index, opened[1])
        else:
            raise ValueError('程序集前言内有未归属的声明、指令或边界 '+row.id)
    raise ValueError('程序集前言尚未闭合 '+start.id)


def outer_directive(rows, index, pe, scalars, seen, started):
    row = rows[index-1]
    text = source_directive(row.text)
    if not text:
        return index
    need(not started, '类声明外有未归属的内容 '+row.id)
    md = pe.net.mdtables
    head = ASSEMBLY_HEAD.fullmatch(text)
    if head:
        return assembly_block(rows, index, md, head, seen)
    module = re.fullmatch(r'\.module\s+(\x27?)('+NAME+r')\1', text)
    if module:
        need(len(md.Module.rows) == 1 and str(md.Module[0].Name) == module[2]
             and '.module' not in seen, '模块前言与原件不符 '+row.id)
        seen.add('.module')
        return index
    scalar = re.fullmatch(r'(\.imagebase|\.file\s+alignment|\.stackreserve|\.subsystem|\.corflags)'
                          r'\s+(0[xX][0-9a-fA-F]+)', text)
    if scalar:
        name = ' '.join(scalar[1].split())
        need(name not in seen and int(scalar[2],16) == scalars[name], '映像前言与原件不符 '+row.id)
        seen.add(name)
        return index
    raise ValueError('文件前言有未归属的声明、指令或边界 '+row.id)


def verify_classes(b, paths, pe, full, parents, spans):
    """Account for the root and class scopes of each declared IL source member."""
    md = pe.net.mdtables
    optional = pe.OPTIONAL_HEADER
    scalars = {'.imagebase': optional.ImageBase, '.file alignment': optional.FileAlignment,
               '.stackreserve': optional.SizeOfStackReserve, '.subsystem': optional.Subsystem,
               '.corflags': pe.net.struct.Flags}
    records = {(parents.get(i),lexical_name(t)):i for i,t in enumerate(md.TypeDef,1)
               if lexical_name(t) != '<Module>'}
    wanted = set(range(1,len(md.TypeDef)+1)) - {
        i for i,t in enumerate(md.TypeDef,1) if lexical_name(t) == '<Module>'}
    need(set(records.values()) == wanted, '类元数据标识不唯一')
    property_maps = {x.Parent.row_index:{str(p.row.Name):p.row_index for p in x.PropertyList}
                     for x in getattr(md,'PropertyMap',None) or []}
    semantics = {}
    for rule in getattr(md,'MethodSemantics',None) or []:
        if rule.Association.table.name == 'Property':
            semantics.setdefault(rule.Association.row_index,[]).append(rule)
    interfaces = {}
    for rule in getattr(md,'InterfaceImpl',None) or []:
        interfaces.setdefault(rule.Class.row_index,[]).append(rule.Interface)
    attributes = {}
    for index,attr in enumerate(getattr(md,'CustomAttribute',None) or [],1):
        if attr.Parent.table.name == 'TypeDef':
            attributes.setdefault(attr.Parent.row_index,{})[index] = attr
    remaining = dict(spans)
    seen = set()
    for path in paths:
        rows = b.index[path]
        stack = []
        started = False
        index = 0
        while index < len(rows):
            row = rows[index]
            index += 1
            text = uncommented_names(row.text.strip())
            if not text:
                continue
            if row.id in remaining:
                end, owner = remaining.pop(row.id)
                need(stack and stack[-1][0] == owner, '无体方法不在其类声明内 '+row.id)
                index = end
                continue
            if row.text.lstrip().startswith('.class '):
                started = True
                hit = CLASS_HEAD.fullmatch(text)
                parent = stack[-1][0] if stack else None
                need(hit and (parent,hit['name']) in records, '类声明不存在或未能核对 '+row.id)
                owner = records.pop((parent,hit['name']))
                need(not hit['token'] or int(hit['token'],16) == 0x02000000+owner,
                     '类声明令牌与原件不符 '+row.id)
                td = md.TypeDef[owner-1]
                flags = hit['attrs'].split()
                need(('interface' in flags) == bool(td.Flags.tdInterface)
                     and ('abstract' in flags) == bool(td.Flags.tdAbstract),
                     '类声明 interface 或 abstract 标志与原件不符 '+row.id)
                clauses = []
                if td.Extends and td.Extends.row_index:
                    parent_type = td.Extends
                    clauses.append(r'extends\s+'+type_reference(md,parent_type.table.name,parent_type.row_index,full))
                if owner in interfaces:
                    clauses.append(r'implements\s+'+r'\s*,\s*'.join(
                        type_reference(md,t.table.name,t.row_index,full) for t in interfaces[owner]))
                start = open_index(rows,index)
                source = ' '.join(uncommented_names(r.text.strip()) for r in rows[index:start] if r.text.strip())
                need(re.fullmatch(r'\s+'.join(clauses),source), '类基类型或接口声明未能核对 '+row.id)
                fields = {str(f.row.Name):f.row_index for f in td.FieldList}
                stack.append((owner,fields,property_maps.get(owner,{}).copy(),attributes.get(owner,{}).copy()))
                index = start+1
                continue
            if not stack:
                index = outer_directive(rows, index, pe, scalars, seen, started)
                continue
            owner,fields,properties,custom = stack[-1]
            if closes(text, 'class', [full(owner), lexical_name(md.TypeDef[owner-1])]):
                need(not fields and not properties and not custom, '类元数据声明未完整核对 '+row.id)
                stack.pop()
            elif text.startswith('.field '):
                head = re.fullmatch(r'\.field(?:\s*/\*(?P<token>(?i:04[0-9a-f]{6}))\*/)?\s+'
                    r'(?:(?:'+'|'.join(FIELD_ATTRS)+r')\s+)*'
                    r'(?P<type>'+TYPE_ATOM+r')\s+(?P<name>'+NAME+r')'
                    r'(?:\s*=\s*int32\((?:0x[0-9A-Fa-f]+|-?\d+)\))?',text)
                need(head and head['name'] in fields, '类字段声明未能核对 '+row.id)
                rid = fields.pop(head['name'])
                field = md.Field[rid-1]
                blob = field.Signature.value
                need(blob and blob[0] == 6, '类字段签名未能核对 '+row.id)
                _, field_type, _ = signature(md,b'\0\0'+blob[1:],full)
                need((not head['token'] or int(head['token'],16) == 0x04000000+rid)
                     and re.fullmatch(field_type,head['type']),'类字段类型或令牌与原件不符 '+row.id)
            elif text.startswith('.property '):
                index = check_property(rows,index-1,md,full,owner,properties,semantics)
            elif text.startswith('.custom '):
                hit = ATTRIBUTE.fullmatch(text)
                attr_index = int(hit['row'],16)&0xffffff if hit else 0
                attr = custom.pop(attr_index,None)
                need(attr and int(hit['ctor'],16)==(attr.Type.table.number<<24)+attr.Type.row_index
                     and bytes.fromhex(hit['value'])==attr.Value.value,'类元数据注解未能核对 '+row.id)
            else:
                raise ValueError('类块内有未归属的声明、指令或边界 '+row.id)
        need(not stack, '类声明尚未闭合 '+path)
    need(not records and not remaining, '类或方法的原件声明没有完整对应')
