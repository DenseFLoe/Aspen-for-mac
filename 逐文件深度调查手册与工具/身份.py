"""安装件、包内件、主控裁定、本地归档证据、冻结源码材料。"""
from pathlib import Path, PurePosixPath
import json, os, re, zipfile, io
import unicodedata
import CLI元数据 as cli
import 派工 as routing
from 派工 import ROOT, need, digest, key

def local(path):
    p=(ROOT/path).resolve()
    need(p.is_relative_to(ROOT),'证据路径越界')
    return Path('\\\\?\\'+str(p)) if os.name=='nt' and not str(p).startswith('\\\\?\\') else p

def relative(path):
    return str(path).removeprefix('\\\\?\\').replace('\\','/').removeprefix(ROOT.as_posix()+'/')

def only(seq,msg):
    items=list(seq)
    need(len(items)==1,msg+f'，找到 {len(items)} 项')
    return items[0]

def ar(data,member):
    match=re.fullmatch(r'(.+) \[归档偏移 (0x[\da-fA-F]+)\]',member)
    need(match and data[:8]==b'!<arch>\n','COFF 库头或位置不符')
    name,offset=match.groups()
    p=8
    names=b''
    while p<len(data):
        head=data[p:p+60]
        need(len(head)==60 and head[58:]==bytes((96,10)),'COFF 成员头异常')
        size=int(head[48:58])
        body=data[p+60:p+60+size]
        need(len(body)==size and size>=0,'COFF 成员截断')
        code=head[:16].strip()
        if code==b'//':
            names=body
        elif p==int(offset,16):
            if code.startswith(b'/') and code[1:].isdigit():
                ix=int(code[1:])
                need(ix<len(names) and (not ix or names[ix-1] in (0,10)),'长名称偏移无效')
                code=names[ix:].split(b'\0')[0].split(b'/\n')[0]
            else:
                code=code.rstrip(b'/')
            need(name==code.decode('utf8'),'COFF 名称与位置不匹配')
            return body
        p+=60+size+size%2
    raise ValueError('没有这个成员头')

def installed(loc,uid):
    path=Path(loc['installed_path'])
    data=path.read_bytes()
    member=loc['container_member']
    outer=loc['container_sha256']
    if member or outer:
        need(outer and member and digest(data)==key(outer),'外层身份不符 '+str(path))
        if data.startswith(b'!<arch>'):
            data=ar(data,member)
        else:
            with zipfile.ZipFile(io.BytesIO(data)) as z:
                data=z.read(only((f for f in z.infolist() if f.filename==member),'包内成员 '+member))
    need(digest(data)==uid,'原件不符 '+str(path))
    return data

def material_type(name):
    dirs=[p.lower() for p in name.split('/')[:-1]]
    ext=PurePosixPath(name).suffix.lower()
    if ext in ('.md','.rst'):return '说明'
    if any(x in ('build','tools','构建材料','assembler','toolchain','third_party') for x in dirs):return '构建'
    win=any(x.startswith(('windows','win32')) for x in dirs)
    if ext in ('.il','.ix','.s','.asm','.inc','.nasm','.masm','.cil','.ilasm','.as'):
        return '平台汇编' if win else '汇编'
    if win:return 'Windows'
    if any('resource' in x or '独立资源' in x for x in dirs) or ext in ('.resources','.baml','.ico','.png','.rc','.res'):return '资源'
    if ext in ('.py','.cmd','.bat','.ps1','.sh','.whl','.toml','.csproj'):return '构建'
    if ext in ('.json','.sha256') or name.lower()=='sha256sums.txt':return '清单'
    return '其他待辨'

_ROLES = ('汇编', '平台汇编')
# 正式成员只接受已知的角色。非源码的同义词归为一组，不能用任意字符串排除成员。
_AUXILIARY = {
    'Windows': {'windows', 'windows专用材料', 'windowsmaterials', 'windowsspecific',
                'windowsbinary', 'platformbinary', '平台二进制'},
    '资源': {'独立资源', '资源', 'independentresource', 'independentresources', 'resource', 'resources'},
    '构建': {'构建', '构建材料', '构建支持', '构建与证据材料', '构建与证据材料(非逆向材料)', '构建与说明材料(非逆向材料)',
             '构建支持/说明', '构建支持/说明/证据', '构建支持/说明与分类', '构建支持/说明(非恢复材料)',
             '构建支持/历史证据(非恢复材料)', 'build', 'buildsupport', 'buildmaterials'},
    '说明': {'说明', '说明文档', '说明与分类材料', '分类清单/说明', '附注', 'documentation',
             'document', 'docs', 'note', 'notes'},
    '证据': {'证据', '证据材料', '历史来源证据', '分类依据', '来源与历史核对证据', 'evidence'},
    '清单': {'清单', '分类清单', '文件清单', '文件摘要', '指纹清单', '全包指纹清单(不含自身)',
             'manifest', 'checksum', 'checksums', 'sha256', 'hash', 'digest', 'filedigest'},
}
_SOURCE_ROLE=re.compile(r'(?P<platform>平台|windows|platform)?'
                        r'(?:汇编|中间语言|assembly|assembler|[mn]?asm|ilasm|(?:ms|c)?il)'
                        r'(?:源码|源代码|source(?:code)?)?')


def _normalized(value):
    return re.sub(r'[-_\s]+','',unicodedata.normalize('NFKC',value).casefold())


def _assembly_label(value):
    """只用于提示和未知外形的分组探测，识别不到也不放行未知成员类别。"""
    return ('汇编' in value or 'assembly' in value or 'assembler' in value or
            _SOURCE_ROLE.fullmatch(_normalized(value)) is not None or
            re.search(r'(?<![a-z])(?:[mn]?asm|ilasm|(?:c|ms)?il)(?:source)?(?![a-z])',value) is not None)


def _category(value,where=''):
    need(isinstance(value,str) and value.strip(),'分类声明缺少角色')
    keyname=_normalized(value)
    source=_SOURCE_ROLE.fullmatch(keyname)
    if source:return '平台汇编' if source['platform'] else '汇编'
    for role,names in _AUXILIARY.items():
        if keyname in names:return role
    kind='汇编分类' if _assembly_label(value.casefold()) else '成员分类'
    raise ValueError(('未支持的'+kind+' '+value+' '+where).rstrip())


_MEMBERS=('files','materials','members','items')
_TEXT={'description','note','rule','name','root','directory','basis','basis_document'}
_TEXT_LIST={'basis_files','evidence'}
_COUNTS={'count','material_file_count'}


def _example(node):
    """优先报告成员路径，未知位置仍保留完整字段链。"""
    if isinstance(node,str):return node
    if isinstance(node,dict):
        if isinstance(node.get('path'),str):return node['path']
        node=[node[k] for k in _MEMBERS if k in node] or list(node.values())
    if isinstance(node,list):
        for x in node:
            value=_example(x)
            if value:return value
    return ''


def _unsupported(node,where):
    raise ValueError(('未支持的汇编声明位置 '+where+' '+_example(node)).rstrip())


def _check_extra(node,where,assembly_group=False,category=None,parent=''):
    """只在正式分类文件识别未消费的声明。已标为汇编的分组只接受已知辅助字段。"""
    if isinstance(node,list):
        if assembly_group:_unsupported(node,where)
        for i,item in enumerate(node):
            _check_extra(item,f'{where}[{i}]',False,category)
        return
    if not isinstance(node,dict):
        if assembly_group:_unsupported(node,where)
        return
    if 'category' in node:
        category=node['category']
        if isinstance(category,str) and _assembly_label(category.casefold()):
            assembly_group=True
    if 'path' in node or any(k in node for k in _MEMBERS):
        if category is not None or 'category' in node:
            if _category(category,where+' '+_example(node)) in _ROLES:assembly_group=True
        if isinstance(node.get('role'),str) and _SOURCE_ROLE.fullmatch(_normalized(node['role'])):
            assembly_group=True
    if assembly_group:
        if 'path' in node:_unsupported(node,where)
        for field in _MEMBERS:
            if field in node:_unsupported(node[field],where+'.'+field)
    for field,child in node.items():
        location=where+'.'+field
        if assembly_group:
            # 成员目录应已由 _groups 消费。在其他位置即使值是字符串也不能当说明。
            if field=='category' and _category(child,location) in _ROLES:continue
            if field in _TEXT and isinstance(child,str):continue
            if field in _TEXT_LIST and isinstance(child,list) and all(isinstance(x,str) for x in child):continue
            if field in _COUNTS and type(child) is int and child>=0:continue
            if field=='unknown_data' and isinstance(child,str):continue
            if field in ('unknown_data','rows','assembly_bytes','stats') and isinstance(child,dict):
                if not (set(child)&{'path','category',*_MEMBERS}) and all(
                        type(x) in (str,int) for x in child.values()):continue
            _unsupported(child,location)
        elif isinstance(child,(dict,list)) or _SOURCE_ROLE.fullmatch(_normalized(field)):
            # 构建工具的位置是描述性属性，不能由 ilasm 这个名字认定为 IL 成员。
            if parent in ('classification_notes','category_notes') and isinstance(child,str):continue
            if parent in ('category_counts','counts','by_category','three_category_counts') and (
                    type(child) is int and child>=0):continue
            if parent=='category_totals' and isinstance(child,dict) and set(child)=={'files','bytes'} and (
                    all(type(v) is int and v>=0 for v in child.values())):continue
            tool=(parent=='build_environment' and _normalized(field) in ('ilasm','assembler','asm','sourcedisassembler')
                  and isinstance(child,dict) and
                  not any(k in child for k in ('category',*_MEMBERS)))
            marked=not tool and _assembly_label(field.casefold())
            _check_extra(child,location,marked,category,field)


def _count_group(c,group,role,src,fields):
    """有目录时只数本组。纯摘要须从同一分类文件的平铺条目核对。"""
    if not fields:
        need({'count','directory'}<=group.keys() and
             set(group)<= {'count','directory','description','basis_files'} and
             any(isinstance(c.get(k),list) for k in ('files','materials')),
             '分类摘要缺少成员目录 '+src)
    if not _COUNTS.intersection(group):return
    paths=set()
    for field in fields or ('files','materials'):
        rows=(group if fields else c).get(field,[])
        need(isinstance(rows,list),'分类条目应为数组 '+src+'.'+field)
        for item in rows:
            if fields and isinstance(item,str):item={'path':item}
            need(isinstance(item,dict) and isinstance(item.get('path'),str),'分类成员路径无效 '+src)
            if fields or _category(item.get('category'),src+' '+item['path'])==role:
                paths.add(item['path'])
    for keyname in _COUNTS.intersection(group):
        need(type(group[keyname]) is int and len(paths)==group[keyname],
             f'分类摘要数量与成员目录不一致 {src}.{keyname} 实有 {len(paths)}')


def _check_member(item,name,size,h,manifest=False):
    """凡声明的整成员长度、摘要都须与 ZIP 实际值一致。带类别的指纹单仍须提供 sha256。"""
    if manifest:need('sha256' in item,'指纹清单缺少 sha256 '+name)
    for field,value in item.items():
        k=_normalized(field)
        if k in ('bytes','size','sizebytes','filesize','filesizebytes','bytecount','length'):
            need(type(value) is int and value==size,'包内声明字节数不符 '+name+' '+field)
        if k in ('sha256','hash','digest','filesha256','sha256hex','sha256hash','sha256digest'):
            need(isinstance(value,str) and value.lower()==h,'包内声明指纹不符 '+name+' '+field)


def _paired(c,src,kind,items):
    """两种旧式冗余目录必须和本分类文件平铺声明逐路径相符。"""
    role=_category(kind,src)
    need(isinstance(items,list),'分类成员不是列表 '+src)
    paths=set()
    for item in items:
        name=item.get('path') if isinstance(item,dict) else item
        need(isinstance(name,str) and name,'分类成员路径无效 '+src)
        paths.add(name)
    expected=set()
    need(any(k in c for k in ('files','materials')),'缺少配套平铺分类 '+src)
    for name in ('files','materials'):
        rows=c.get(name,[])
        need(isinstance(rows,list),'配套平铺成员不是列表 '+name)
        for item in rows:
            need(isinstance(item,dict) and isinstance(item.get('path'),str),'配套平铺成员缺路径 '+name)
            if _category(item.get('category'),name+' '+item['path'])==role:
                expected.add(item['path'])
    if expected!=paths:
        raise ValueError('分类与平铺目录不一致 '+src+' '+sorted(expected^paths)[0])


_BUILD_GROUPS={'构建支持/证据':'证据材料','构建支持/构建材料':'构建材料','构建支持/说明与分类':'说明与分类材料'}


def _support_rows(c,origin):
    """只按同一分类文件的明细组配对，不由斜线前缀或目录名推定新类别。"""
    if 'build_support' not in c:return None
    rows=c['build_support']
    groups=c.get('categories')
    tags={r['category'] for r in rows if isinstance(r,dict) and isinstance(r.get('category'),str)} if isinstance(rows,list) else set()
    if not tags.intersection(_BUILD_GROUPS) and not (
            isinstance(groups,dict) and set(_BUILD_GROUPS.values())<=groups.keys()):
        return None
    src=origin+'.build_support'
    need(isinstance(rows,list) and isinstance(groups,dict),'构建支持缺同份明细分组 '+src)
    expected={}
    for kind in _BUILD_GROUPS.values():
        items=groups.get(kind,[])
        need(isinstance(items,list),'构建支持明细须为路径列表 '+kind)
        for item in items:
            path=item.get('path') if isinstance(item,dict) else item
            need(isinstance(path,str) and path and path not in expected,'构建支持明细路径缺失或重复 '+str(path))
            expected[path]=kind
    # 旧式两组共用一条合并说明，仍按各自独立明细保留类别。
    combined=(tags=={'构建支持/说明与分类'} and '证据材料' not in groups and
              set(expected.values())=={'构建材料','说明与分类材料'})
    result=[]
    for i,row in enumerate(rows):
        where=f'{src}[{i}]'
        need(isinstance(row,dict) and isinstance(row.get('path'),str),'构建支持缺少路径 '+where)
        name=row['path']
        tag=row.get('category')
        need(isinstance(tag,str) and tag in _BUILD_GROUPS,'未知构建支持分类 '+where+' '+name)
        kind=expected.pop(name,None)
        need(kind and (combined or kind==_BUILD_GROUPS[tag]),'构建支持明细缺失、重复或类别冲突 '+where+' '+name)
        need('bytes' in row or 'size' in row,'构建支持缺少长度 '+where+' '+name)
        if 'role' in row:need(_category(row['role'],where)==_category(kind),'构建支持角色冲突 '+name)
        need(material_type(name) not in _ROLES,'构建支持指向汇编成员 '+name)
        result.append(dict(row,category=kind))
    if expected:raise ValueError('构建支持漏列明细 '+src+' '+sorted(expected)[0])
    return result


def _outside(c,origin,verified_support=None):
    remaining={k:v for k,v in c.items() if k not in ('categories','classes','files','materials')}
    support=_support_rows(c,origin) if verified_support is None else verified_support
    if support is not None:
        del remaining['build_support']
        yield 'build_support',None,support
    if 'material_inventory' in remaining:
        groups=remaining.pop('material_inventory')
        need(isinstance(groups,dict),'分类目录格式未支持 '+origin+'.material_inventory')
        for kind,items in groups.items():
            src='material_inventory.'+kind
            _paired(c,src,kind,items)
            yield src,kind,items
    for kind,group in list(remaining.items()):
        if not (_SOURCE_ROLE.fullmatch(_normalized(kind)) and isinstance(group,dict) and
                set(group)=={'category','files','basis'} and isinstance(group['basis'],str)):continue
        need(_category(kind)==_category(group['category'],kind),'根分组类别不一致 '+kind)
        _paired(c,kind,kind,group['files'])
        yield kind+'.files',kind,group['files']
        del remaining[kind]
    _check_extra(remaining,origin)


def _source_tag(value):
    if not isinstance(value,str):return False
    label=unicodedata.normalize('NFKC',value).casefold()
    # 旧分组的 role 可是一整段说明，只有类别标签才是新的角色主张。
    return bool(re.fullmatch(r'[\w\s./+()\-]+',label)) and _assembly_label(label)


def _entry_kind(item,group,where):
    """role 在旧清单也用于细分说明材料。涉及源码时不得与有效分类冲突。"""
    kind=item.get('category',group)
    if 'role' in item and (_source_tag(item['role']) or _source_tag(kind)):
        need(kind is not None and _category(kind,where)==_category(item['role'],where),
             '源码 role 缺少配对分类或与分类冲突 '+where)
    return kind


def _check_digest_roles(data,origin,primary):
    """摘要只支持同根 files[].category 互证。先检查路径与角色，再区分纯指纹表。"""
    formal=('categories','classes','material_inventory',*_MEMBERS)
    def visit(node,where,level='',member=None):
        if isinstance(node,list):
            for i,part in enumerate(node):
                visit(part,f'{where}[{i}]','entry' if level=='files' else '',member)
            return
        if not isinstance(node,dict):return
        # 路径上下文只沿当前分支传递。普通容器和数组不清空它，也不污染并列项。
        explicit=node.get('path')
        if isinstance(explicit,str) and explicit:
            if member is not None and member!=explicit:where+=f'[path={explicit}]'
            member=explicit
        source=any(_source_tag(node.get(k)) for k in ('category','role'))
        if source and ('path' in node or member is not None or any(k in node for k in formal)):
            if not (primary and level=='entry' and 'category' in node):
                field=next(k for k in ('category','role') if _source_tag(node.get(k)))
                path=member or ''
                raise ValueError(f'未支持的汇编声明位置 {where} {field}={node[field]} {path}'.rstrip())
            _entry_kind(node,None,where+' '+str(node.get('path','')))
            _check_extra({k:v for k,v in node.items() if k in formal or isinstance(v,(list,dict))},where,True)
        for k,v in node.items():
            if not isinstance(v,(dict,list)):continue
            # 路径字典的键可含 assembly-source 目录，只有组名与成员结构同时成立才是声明。
            pathkey='/' in k or '.' in k or '\\' in k
            if not pathkey and _source_tag(k) and (
                    isinstance(v,list) or 'path' in v or any(key in v for key in formal) or
                    level=='map' and any('/' in n or '.' in n for n in v)):
                _unsupported(v,where+'.'+k)
            direct_files=level=='root' and k=='files' and isinstance(v,list)
            child='files' if direct_files else ('map' if k in formal and isinstance(v,dict) else '')
            target=k if pathkey or (level=='map' and member is None) else member
            visit(v,where+'.'+k,child,target)
    visit(data,origin,'root')


def _groups(c,origin='classification.json',verified_support=None):
    """各种分类外形只负责产生出处与成员，后续路径和角色判据共用。"""
    yield from _outside(c,origin,verified_support)
    for container in ('categories','classes'):
        if container not in c:continue
        groups=c[container]
        need(isinstance(groups,dict),'分类分组格式未支持 '+container)
        for kind,group in groups.items():
            src=f'{container}.{kind}'
            role=_category(kind,origin+' '+src+' '+_example(group))
            if isinstance(group,list):
                yield src,kind,group
                continue
            need(isinstance(group,dict),'分类组不是对象 '+src)
            paired=_entry_kind(group,kind,src)
            need(_category(paired,src)==role,'组名与类别冲突 '+src)
            fields=[k for k in _MEMBERS if k in group]
            _check_extra({k:v for k,v in group.items() if k not in fields},src,role in _ROLES)
            _count_group(c,group,role,src,fields)
            for field in fields:
                yield src+'.'+field,kind,group[field]
    for field in ('files','materials'):
        if field in c:yield field,None,c[field]


def declarations(c,uid,inventory,origin='classification.json',support=None,verified_support=None):
    """读取所有明确声明。保留原始类别与字段位置，不以扩展名替代声明。"""
    need(isinstance(c,dict),'分类清单必须是对象 '+origin)
    original=c.get('original')
    for group,field in ((c,'original_sha256'),(original,'sha256'),(original,'original_sha256')):
        if isinstance(group,dict) and field in group:
            need(key(group[field])==uid,'分类清单的原件指纹不一致 '+origin)
    entries={n:(size,h) for n,_,size,h in inventory}
    for source,group,items in _groups(c,origin,verified_support):
        need(isinstance(items,list),'分类条目应为数组 '+source)
        for j,item in enumerate(items):
            where=f'{origin} {source}[{j}]'
            if group is not None and isinstance(item,str):item={'path':item}
            need(isinstance(item,dict) and isinstance(item.get('path'),str) and item['path'],
                 '分类清单条目缺少路径 '+where)
            name=item['path']
            need(name in entries,'分类清单所指文件不存在 '+name)
            size,h=entries[name]
            _check_member(item,name,size,h)
            kind=_entry_kind(item,group,where+' '+name)
            role=_category(kind,where+' '+name)
            extra={k:v for k,v in item.items() if isinstance(v,(dict,list)) or k in _MEMBERS
                   or _SOURCE_ROLE.fullmatch(_normalized(k))}
            _check_extra(extra,where,role in _ROLES)
            if group is not None:
                need(_category(group)==role,'分组与成员分类冲突 '+name)
            if source=='build_support':
                if support is not None:support.add(name)
                kind=c[source][j]['category']  # 审计出处保留原始标签。
            yield name,role,where,kind


def _resolve(name,role,declared):
    """只允许明确的源码角色将 JSON 提升为待核 CLI 声明。"""
    if declared=='汇编':
        if role=='清单' and name.lower().endswith('.json'):
            return '汇编'
        need(role in _ROLES,'声明的汇编格式未支持 '+name)
    elif declared=='平台汇编':
        need(role in _ROLES,'平台汇编格式未支持 '+name)
        return '平台汇编'
    elif declared=='Windows':
        need(role in ('Windows','平台汇编'),'平台材料分类不一致 '+name)
    elif declared is not None:
        need(role not in _ROLES,'汇编文件被声明为其他类别 '+name)
    return role


def _check_original_size(doc,origin,original_size):
    """生产入口提供已校验安装成员的实长。未传实长的独立解析只核字段结构。"""
    if not isinstance(doc,dict):return
    for info,keyname in ((doc,'original_bytes'),(doc,'original_size'),(doc.get('original'),'bytes')):
        if not isinstance(info,dict) or keyname not in info:continue
        value=info[keyname]
        field='original.bytes' if keyname=='bytes' else keyname
        need(type(value) is int and value>0 and
             (original_size is None or (type(original_size) is int and value==original_size)),
             '原件长度不符 '+origin+' '+field)


def _manifest(z,uid,inventory,claims,where,prefix='',support=None,original_size=None):
    """正式包的分类和独立指纹单互证。旧包没有逐项类别的清单不改变原分类。"""
    origin=prefix+'sha256.json'
    if origin not in z.namelist():return
    m=cli.read_json(z.read(origin).decode('utf-8-sig'),origin)
    _check_original_size(m,origin,original_size)
    _check_digest_roles(m,origin,True)
    items=m.get('files') if isinstance(m,dict) else None
    if support and isinstance(items,dict):
        # 此类指纹字典仅互证已经配对的辅助条目，不用它推导角色或扩展范围。
        for name,_,size,h in inventory:
            if name not in support or name not in items:continue
            row=items[name]
            if isinstance(row,str):row={'sha256':row}
            need(isinstance(row,dict) and row.get('path',name)==name,'辅助指纹路径冲突 '+name)
            _check_member(row,name,size,h,manifest=True)
    if not isinstance(items,list):return
    classified=any(isinstance(x,dict) and 'category' in x for x in items)
    if not classified:
        # 旧纯指纹表只核明示的 path+sha256 条目，不推定分类或要求完整目录。
        items=[x for x in items if isinstance(x,dict) and 'path' in x and 'sha256' in x]
        if not items:return
    entries={n:(size,h) for n,_,size,h in inventory}
    if 'original_sha256' in m:need(key(m['original_sha256'])==uid,'指纹清单原件身份不符')
    linked=set()
    for i,x in enumerate(items):
        need(isinstance(x,dict) and isinstance(x.get('path'),str),'指纹清单条目无路径')
        name=x['path']
        need(name in entries and name not in linked,'指纹清单路径缺失或重复 '+name)
        linked.add(name)
        size,h=entries[name]
        _check_member(x,name,size,h,manifest=True)
        if not classified:continue
        claim=claims.get(name)
        role=_category(x['category'],f'{origin} files[{i}] {name}') if 'category' in x else None
        if role in _ROLES or claim in _ROLES:
            need(role==claim,'汇编分类与指纹清单不一致 '+name)
            where[name].append([f'{origin} files[{i}]',x['category']])
        elif claim is not None and role is not None:
            need(role==claim,'成员分类与指纹清单不一致 '+name)
    if classified:
        for n,k in claims.items():
            if k in _ROLES:need(n in linked,'指纹清单漏列汇编成员 '+prefix+n)


_CLASSIFICATIONS=('classification.json','分类说明.json')
_OFFICIAL=(*_CLASSIFICATIONS,'sha256.json')
_SUPPORT_DIRS={'doc','docs','documentation','evidence','proof','assets','support','resource','resources',
               'build','tools','assembler','toolchain','third_party','windows','win32','windows_materials',
               'windows-materials','windows-specific','windows_specific','windows专用材料','独立资源','构建材料',
               '说明','说明文档','证据','证据材料','辅助材料','构建与证据材料'}


def _auxiliary(z,prefix,name,paths,claims):
    """辅助目录只按完整目录名识别，仍须排除有独立源码声明的子包。"""
    directory,_,leaf=name.rpartition('/')
    assigned=claims.get(name) in ('资源','构建','Windows','说明','证据')
    if not assigned and not any(k.casefold() in _SUPPORT_DIRS for k in directory.split('/')):
        return False
    parent=directory+'/'
    children={n[len(parent):] for n in paths if n.startswith(parent)}
    has_source=any(material_type(n.rsplit('/',1)[-1]) in _ROLES for n in children)
    if has_source and len(children.intersection(_OFFICIAL))>=2:return False
    # 只查看同名清单，不从普通 JSON、单独的摘要或说明文本推定成员类别。
    try:
        data=cli.read_json(z.read(prefix+name),prefix+name)
    except ValueError:
        return not has_source
    try:
        if leaf.casefold()=='sha256.json':
            _check_digest_roles(data,prefix+name,False)
            return True
        if not isinstance(data,dict):return True
        for src,group,items in _groups(data,prefix+name):
            if not isinstance(items,list):return False
            for item in items:
                role=_entry_kind(item,group,src) if isinstance(item,dict) else group
                path=item.get('path') if isinstance(item,dict) else item
                if role is None:continue
                declared=_category(role,src)
                if group is not None and _category(group,src)!=declared:return False
                if declared in _ROLES:
                    # 主清单明确标为说明的分类副本，不得有自有源码或指向同目录成员。
                    if not assigned or has_source or not isinstance(path,str) or path in children:return False
    except ValueError as err:
        if leaf.casefold()=='sha256.json':
            raise ValueError('正式清单目录不唯一或存在未配对的子目录清单 '+prefix+name+' '+str(err)) from err
        return False
    return True


def _scope(files):
    """只能剥去覆盖所有实际文件的共同外层。单独的子包不能代表全包。"""
    if not files:return ''
    first=files[0].split('/')[:-1]
    prefix=''
    for part in first:
        child=prefix+part+'/'
        if not all(n.startswith(child) for n in files):break
        prefix=child
    return prefix if any(prefix+k in files for k in _OFFICIAL) else ''


_FORMAL_V1='aspen-2a-formal-classification-v1'
_INDEX_FIELDS={'path','bytes','sha256'}


def _index_rows(rows,fields,expected,entries,source):
    """纯索引和独立摘要各自完整配对 ZIP，不能靠另一份表补漏。"""
    need(isinstance(rows,list),'正式清单应为数组 '+source)
    seen=set()
    for i,row in enumerate(rows):
        need(isinstance(row,dict) and set(row)==fields and isinstance(row.get('path'),str),
             f'正式清单条目字段不符 {source}[{i}]')
        n=row['path']
        need(n in expected and n not in seen,'正式清单多列或重复 '+source+' '+n)
        seen.add(n)
        _check_member(row,n,*entries[n],manifest=True)
    if expected-seen:raise ValueError('正式清单漏项 '+source+' '+sorted(expected-seen)[0])


def _policy_groups(c,entries,compact=False):
    """仅适用于 v1 的带政策标志分组，布尔字段不能充当成员声明。"""
    classes=c['required_material_classes']
    need(set(classes)=={'assembly_source','windows_specific','independent_resource'},
         '正式材料政策组不完整')
    original=c.get('original')
    need(isinstance(original,dict) and 'original_sha256' in original and
         (compact or 'bytes' in original),'正式材料政策缺少原件身份或长度')
    files=c.get('files')
    need(isinstance(files,list),'正式政策缺少逐项分类')
    roles={}
    for item in files:
        need(isinstance(item,dict) and set(item)=={'path','category','basis','evidence'}
             and isinstance(item['path'],str) and isinstance(item['basis'],str),'正式政策成员字段不符')
        n=item['path']
        need(n in entries and n not in roles,'政策成员多列或重复 '+n)
        roles[n]=_category(item['category'],n)
    need(roles.keys()==entries.keys(),'正式政策成员范围不完整')
    def evidence(refs,where):
        need(isinstance(refs,list) and all(isinstance(p,str) and roles.get(p) in ('构建','说明','证据')
             for p in refs) and len(set(refs))==len(refs),'证据路径缺失、重复或指向其他材料 '+where)
    for item in files:evidence(item['evidence'],item['path'])
    for kind,group in classes.items():
        role=_category(kind)
        source=kind=='assembly_source'
        size_field='material_source_bytes' if source else 'material_bytes'
        fields={'name','root','basis','evidence','material_file_count'}
        if not compact:
            fields.add(size_field)
            if source:fields.update(('default_class','assembled_bytes'))
        need(isinstance(group,dict) and set(group)==fields,'未支持的正式政策字段 '+kind)
        need(_category(group['name'])==role and isinstance(group['basis'],str)
             and isinstance(group['root'],str) and group['root'].endswith('/')
             and not set(group['root'][:-1].split('/'))&{'','.','..'} and '\\' not in group['root'],
             '政策组名称、依据或目录无效 '+kind)
        members=[n for n,r in roles.items() if r==role]
        need(all(n.startswith(group['root']) for n in members),'成员与政策目录不一致 '+kind)
        evidence(group['evidence'],kind)
        need(not members or group['evidence'],'政策组缺少证据 '+kind)
        checks={'material_file_count':len(members)}
        if not compact:checks[size_field]=sum(entries[n][0] for n in members)
        for field,value in checks.items():
            need(type(group[field]) is int and group[field]==value,'政策数量或字节数不符 '+kind+'.'+field)
        if source and not compact:
            # 产物长度没有独立的同义汇总值，不能当成源码字节数或原件覆盖上限。
            need(type(group['default_class']) is bool and type(group['assembled_bytes']) is int
                 and group['assembled_bytes']>=0,'政策标志或汇编输出长度无效')
    # 上述结构已整体验证，不在未消费字段中再次把政策说明当作成员。
    return {k:v for k,v in c.items() if k!='required_material_classes'}


def _index_groups(c,entries,paths):
    """v1 纯索引只能借用同份分类中唯一的分组，明细材料也要逐条一致。"""
    groups=c.get('categories')
    need(isinstance(groups,dict) and len(groups)==4 and
         {_category(k) for k in groups}=={'汇编','资源','Windows','构建'},'纯索引缺少四类唯一分组')
    labels={}
    for kind,members in groups.items():
        need(isinstance(members,list),'纯索引分组须为路径列表 '+kind)
        for n in members:
            need(isinstance(n,str) and n in paths and n not in labels,'分组成员多列或重复 '+str(n))
            labels[n]=kind
    need(labels.keys()==paths,'分组与纯索引成员范围不一致')
    need('original_sha256' in c,'纯索引缺少原件身份')
    _index_rows(c.get('files'),_INDEX_FIELDS,paths,entries,'classification.json files')
    formal={n for n,k in labels.items() if _category(k)!='构建'}
    rows=c.get('materials')
    need(isinstance(rows,list),'纯索引缺少材料明细')
    seen=set()
    for x in rows:
        base=_INDEX_FIELDS|{'category'}
        need(isinstance(x,dict) and base<=x.keys()<=base|{'basis','origin','origin_size','origin_offset'}
             and isinstance(x['path'],str),'纯索引材料明细字段不符')
        n=x['path']
        need(n in formal and n not in seen and _category(x['category'])==_category(labels[n]),
             '材料明细多列、重复或角色冲突 '+n)
        seen.add(n)
        _check_member(x,n,*entries[n],manifest=True)
    need(seen==formal,'纯索引材料明细漏项')
    return dict(c,files=[dict(x,category=labels[x['path']]) for x in c['files']])


def _formal_groups(z,c,entries,prefix,origin):
    if not isinstance(c,dict):return c,{}
    classes=c.get('required_material_classes')
    rows=c.get('files')
    # 不能用某一组或字段仍然存在来判定整套政策。先认容器及逐项分类形状，再查完整性。
    sized={'default_class','material_source_bytes','assembled_bytes','material_bytes'}
    extended=isinstance(classes,dict) and any(
        isinstance(g,dict) and sized.intersection(g) for g in classes.values())
    if c.get('schema')!=_FORMAL_V1:
        need(not extended,'正式政策缺少支持的 schema '+origin)
        return c,{}
    listed=isinstance(rows,list) and any(isinstance(x,dict) and
           {'path','category','basis','evidence'}<=x.keys() for x in rows)
    policy=('required_material_classes' in c or
            ('supporting_categories' in c and 'classification_rules' in c) or
            (listed and isinstance(c.get('original'),dict)))
    compact=False
    if policy:
        need(isinstance(classes,dict) and set(classes)=={'assembly_source','independent_resource','windows_specific'},
             '正式材料政策组不完整 '+origin)
        # 旧式三组均仅声明件数。任一组提供长度等扩展字段，就必须整套按新版检查。
        compact=not extended
    bare=('index_note' in c and 'categories' in c) or (
        isinstance(rows,list) and any(isinstance(x,dict) and 'category' not in x for x in rows))
    if not (policy or bare):return c,{}
    need('default_class' not in c,'政策标志位置不符 '+origin)
    need(not (policy and bare) and not any(k in c for k in ('classes','build_support'))
         and (compact or 'material_inventory' not in c)
         and not any(_SOURCE_ROLE.fullmatch(_normalized(k)) for k in c)
         and (not policy or not any(k in c for k in ('materials','categories')))
         and (not bare or classes is None),'正式分类混用多种声明形式 '+origin)
    digest_file='sha256.json'
    need(digest_file in entries,'正式分类缺少同层独立指纹单 '+origin)
    checksum=cli.read_json(z.read(prefix+digest_file).decode('utf-8-sig'),prefix+digest_file)
    if compact and 'material_inventory' in c and isinstance(checksum,list):
        # 旧式纯摘要未把自身及并列的纯文本指纹表列入同一组摘要。
        indexed={n for n in entries if n!=digest_file and n.casefold()!='sha256sums.txt'}
        _index_rows(checksum,_INDEX_FIELDS,indexed,entries,prefix+digest_file)
        return _policy_groups(c,entries,compact=True),{}
    need(isinstance(checksum,dict) and str(checksum.get('algorithm')).casefold() in ('sha256','sha-256'),'正式指纹算法不符')
    expected=set(entries)-{digest_file}
    fields=_INDEX_FIELDS|{'category'} if policy else _INDEX_FIELDS
    _index_rows(checksum.get('files'),fields,expected,entries,prefix+digest_file)
    for field,count in (('file_count',len(expected)),('total_bytes',sum(entries[n][0] for n in expected))):
        if field in checksum:need(type(checksum[field]) is int and checksum[field]==count,'指纹单汇总不符 '+field)
    if policy:return _policy_groups(c,entries,compact),{}
    labels=_index_groups(c,entries,expected-{origin[len(prefix):]})
    refs={row['path']:f'{prefix}{digest_file} files[{i}]' for i,row in enumerate(checksum['files'])}
    return labels,refs



# 仅旧式根清单的目录别名。限制已核用途，不能靠路径前缀把其他实际文件排除在外。
_EN_DIRS={'assembly_source':'assembly-source/', 'independent_resources':'independent-resources/',
          'windows_materials':'windows-materials/'}
_EN_DOCS={'README.md','形式分类说明.md','build/说明.md','assembly-source/分类依据-汇编源码.md',
          'independent-resources/分类依据-独立资源.md','windows-materials/分类依据-Windows专用材料.md'}
_EN_BUILD={'build/'+name for name in (
    'assemble.py','build.json','build.py','clr_meta.py','input-sha256.json','layout-plan.json',
    'layout_replay.py','method-layout-offsets.json','opcodes.json','ordlookup/__init__.py',
    'ordlookup/oleaut32.py','ordlookup/ws2_32.py','ordlookup/wsock32.py','pe-layout.json',
    'pefile.py','requirements.txt','third_party/pefile/LICENSE','toolchain.json')}
_EN_EVIDENCE={'evidence/'+name for name in (
    '原件结构核验.json','旧历史-源码包核验记录.json','旧历史-空目录静态复验核对报告.json',
    '旧源码包README.md','旧源码包成员SHA256.json','旧源码包说明.md','材料来源核对.json',
    '构建试跑记录.json','说明.md')}
_EN_WINDOWS={'windows-materials/'+name for name in (
    'assembly-public-key.snk','authenticode-signature.bin','cli-header.bin','clr-metadata.bin',
    'clr-method-layout.bin','debug-record.bin','entry-stub.bin','iat-slot.bin','import-table.bin',
    'pe-headers.bin','pe-reloc.bin','strong-name-signature.bin','text-gap-padding.bin',
    'text-tail-padding.bin','version-info.res')}


def _directory_labels(z,c,entries,origin,uid,original_name):
    """en 只在根目录三组旧布局中解释为目录说明，不产生或补全任何成员。"""
    groups=c.get('categories') if isinstance(c,dict) else None
    if not isinstance(groups,dict):return c
    source=groups.get('assembly_source')
    # 其他布局的非汇编分组可能已有同名文字字段，不改变其原判据。
    if not isinstance(source,dict):return c
    if 'en' not in source and not (
            set(groups)==set(_EN_DIRS) and 'support_files' in c and 'package_identity' in c
            and any(isinstance(g,dict) and 'en' in g for g in groups.values())):return c
    label='旧式分类目录 '
    def words(row,fields):
        return all(isinstance(row[k],str) and row[k].strip() for k in fields)
    fields={'original_sha256','original_filename','package_identity','unknown_data','license_scope_evidence'}
    need(origin=='classification.json' and set(c)==fields|{'categories','support_files'}
         and words(c,fields) and c['original_sha256']==uid and set(groups)==set(_EN_DIRS),
         label+'清单形状或原件不符 '+origin)
    name=c['original_filename']
    need(re.fullmatch(r'[A-Za-z0-9_][A-Za-z0-9_.-]*\.dll',name)
         and (original_name is None or name==original_name)
         and re.fullmatch(re.escape(name)+r' 2A formal-rework freeze [0-9]{4}-[0-9]{2}-[0-9]{2}',c['package_identity']),
         label+'文件名或包标识不符')
    need(len(z.infolist())==len(entries) and len({unicodedata.normalize('NFC',p).casefold() for p in entries})==len(entries),
         label+'目录项或同名路径冲突')
    need('sha256.json' in entries,label+'缺少独立指纹单')
    index=cli.read_json(z.read('sha256.json').decode('utf-8-sig'),'sha256.json')
    need(isinstance(index,dict) and set(index)=={'algorithm','files'} and index['algorithm']=='sha256',
         label+'独立指纹单形状或算法不符')
    _index_rows(index['files'],_INDEX_FIELDS,set(entries)-{'sha256.json'},entries,'sha256.json')
    seen=set()
    purpose={}
    def pair(row,key,where):
        need(isinstance(row,dict) and set(row)==_INDEX_FIELDS|{'basis',key}
             and words(row,('path','basis',key)),label+'条目字段不符 '+where)
        p=row['path']
        need(p in entries and p not in seen,label+'路径缺失或重复 '+where+' '+p)
        _check_member(row,p,*entries[p],manifest=True)
        # 同一载荷不能同时充当源码、平台材料、说明、证据或构建支持。
        usage=row['role'] if key=='role' else where
        need(entries[p][0]>0 and purpose.setdefault(entries[p],usage)==usage,
             label+'载荷为空或跨用途重复 '+p)
        seen.add(p)
        return p
    expected={'assembly_source':{'assembly-source/'+name+'.il'},'independent_resources':set(),
              'windows_materials':_EN_WINDOWS}
    checked={}
    for tag,directory in _EN_DIRS.items():
        group=groups[tag]
        attrs={'en','description'}|({'note'} if tag=='independent_resources' else set())
        need(isinstance(group,dict) and set(group)==attrs|{'files'} and words(group,attrs)
             and group['en']==directory and isinstance(group['files'],list),
             label+'组或目录说明不符 '+tag)
        paths=set()
        for row in group['files']:
            p=pair(row,'source',tag)
            need(p.startswith(directory) and p in expected[tag] and material_type(p)==_category(tag),
                 label+'分组与成员用途不符 '+p)
            paths.add(p)
        need(paths==expected[tag],label+'主分类缺项 '+tag)
        # 后续共用声明、路径、分类、指纹核对；保留原 files 出处。
        checked[tag]={('directory' if k=='en' else k):v for k,v in group.items()}
    roles={'documentation':(_EN_DOCS,{'说明'}),'build-support':(_EN_BUILD,{'构建'}),
           'evidence-support':(_EN_EVIDENCE,{'说明','清单'})}
    need(isinstance(c['support_files'],list),label+'支持清单格式不符')
    for row in c['support_files']:
        p=pair(row,'role','support_files')
        role=row['role']
        need(role in roles and p in roles[role][0] and material_type(p) in roles[role][1],
             label+'支持文件用途不符 '+p)
    need((_EN_DOCS|_EN_BUILD|_EN_EVIDENCE)<=seen and seen==set(entries)-{'classification.json','sha256.json'},
         label+'支持文件缺失或包内有未核实成员')
    return {**c,'categories':checked}


_FLAT_BUILD_ROOT={'original_sha256','original_name','original_bytes','rule','default_category','old_package','materials',
                  'independent_resources','windows_materials','unknown_data','build_environment',
                  'reproduction_command','expected_output','rework_note','build_support'}
_FLAT_DOCS={'README.md','形式分类说明.md'}
_FLAT_BASIS={folder+'/分类依据.md' for folder in ('汇编源码','独立资源','Windows专用材料')}


def _flat_support(z,c,entries,prefix,origin,uid,original_size,original_name):
    # 已证的旧平铺支持清单自行给出逐项角色，不能用它补其他格式缺失的分组。
    if not isinstance(c,dict) or c.keys()!=_FLAT_BUILD_ROOT:return None
    label='旧平铺分类 '
    need(origin==prefix+'classification.json' and original_name and original_size
         and c['original_name']==original_name and key(c['original_sha256'])==uid
         and type(c['original_bytes']) is int and c['original_bytes']==original_size
         and _category(c['default_category'])=='汇编','旧平铺分类原件或默认类别不符')
    output=c['expected_output']
    need(isinstance(output,dict) and set(output)=={'name','bytes','sha256'}
         and output['name']==original_name and key(output['sha256'])==uid
         and type(output['bytes']) is int and output['bytes']==original_size,label+'预期输出身份不符')
    unknown=c['unknown_data']
    need(isinstance(unknown,dict) and unknown.get('found') is False,label+'仍有待辨材料')
    metadata={'classification.json','sha256.json','SHA256SUMS.txt'}
    need(metadata<=entries.keys(),label+'缺同层分类或摘要')
    roles={}
    indexed=set(entries)-metadata
    source='汇编源码/'+original_name+'.il'

    def claim(row,fields):
        need(isinstance(row,dict) and row.keys()==fields and isinstance(row.get('path'),str),
             label+'成员字段不符')
        name=row['path']
        need(name in indexed and name not in roles,label+'成员缺失或重复 '+name)
        _check_member(row,name,*entries[name],manifest=True)
        roles[name]=row['category']
        return name

    need(isinstance(c['materials'],list) and isinstance(c['build_support'],list),label+'成员清单不是数组')
    for row in c['materials']:
        name=claim(row,_INDEX_FIELDS|{'category','basis'})
        kind=_category(row['category'],name)
        need(isinstance(row['basis'],str) and (kind=='汇编' and name==source
             or kind=='Windows' and name.startswith('Windows专用材料/') and material_type(name)=='Windows'),
             label+'主材料用途不符 '+name)
    need(source in roles,label+'缺原件的正式 IL')
    support=[]
    for row in c['build_support']:
        name=claim(row,_INDEX_FIELDS|{'category'})
        tag=row['category']
        if tag=='构建支持/构建材料':
            p=PurePosixPath(name)
            need(name.startswith('构建材料/') and (p.suffix in ('.py','.json','.md')
                 or (name.startswith('构建材料/third_party/') and p.name=='LICENSE')),
                 label+'构建成员用途不符 '+name)
            kind='构建材料'
        else:
            need(tag=='构建支持/说明' and name in _FLAT_DOCS or
                 tag=='分类依据/说明' and name in _FLAT_BASIS,label+'说明材料用途不符 '+name)
            kind='说明与分类材料'
        support.append(dict(row,category=kind))
    note_paths={row['path'] for row in support if row['category']=='说明与分类材料'}
    need(roles.keys()==indexed and note_paths==(_FLAT_DOCS|_FLAT_BASIS),label+'分类未覆盖全部实际成员')

    dname=prefix+'sha256.json'
    d=cli.read_json(z.read(dname).decode('utf-8-sig'),dname)
    expected=indexed|{'classification.json'}
    need(isinstance(d,dict) and d.keys()=={'algorithm','note','files'}
         and str(d['algorithm']).casefold() in ('sha256','sha-256')
         and isinstance(d['note'],str) and isinstance(d['files'],dict)
         and d['files'].keys()==expected,label+'JSON 摘要范围不符')
    index=[]
    for name,row in d['files'].items():
        need(isinstance(row,dict) and row.keys()=={'bytes','sha256'},label+'JSON 摘要字段不符 '+name)
        index.append(dict(row,path=name))
    _index_rows(index,_INDEX_FIELDS,expected,entries,dname)
    tname=prefix+'SHA256SUMS.txt'
    expected_text=expected|{'sha256.json'}
    text_index=set()
    for row in z.read(tname).decode('utf-8-sig').splitlines():
        match=re.fullmatch(r'([a-fA-F0-9]{64})[ \t]+(.+)',row)
        need(match,label+'文本摘要行不符')
        digest,name=match.groups()
        need(name in expected_text and name not in text_index and digest.lower()==entries[name][1],
             label+'文本摘要成员缺失、重复或不符 '+name)
        text_index.add(name)
    need(text_index==expected_text,label+'文本摘要漏项')
    return support


def _classify(z,uid,inventory,prefix,original_size=None,original_name=None):
    """按正式清单所在目录匹配路径，返回以实际 ZIP 路径为键的结果与出处。"""
    local=[]
    for name,role,size,h in inventory:
        need(name.startswith(prefix),'成员不属于共同目录 '+name)
        local.append([name[len(prefix):],role,size,h])
    paths={row[0] for row in local}
    claims={}
    where={}
    support=set()
    entries={n:(size,h) for n,_,size,h in local}
    for path in _CLASSIFICATIONS:
        if path not in paths:continue
        origin=prefix+path
        c=cli.read_json(z.read(origin).decode('utf-8-sig'),origin)
        _check_original_size(c,origin,original_size)
        c=_directory_labels(z,c,entries,origin,uid,original_name)
        c,refs=_formal_groups(z,c,entries,prefix,origin)
        verified_support=_flat_support(z,c,entries,prefix,origin,uid,original_size,original_name)
        for n,role,src,kind in declarations(c,uid,local,origin,support,verified_support):
            need(claims.setdefault(n,role)==role,'分类清单角色冲突 '+prefix+n)
            if refs and src.startswith(origin+' files['):
                where.setdefault(n,[]).append([src,'类别取自同份分组 '+kind])
                where[n].append([refs[n],'独立指纹'])
            else:where.setdefault(n,[]).append([src,kind])
    for name,_,_,_ in local:
        if name in _OFFICIAL or name.split('/')[-1].casefold() not in _OFFICIAL:continue
        need(_auxiliary(z,prefix,name,paths,claims),
             '正式清单目录不唯一或存在未配对的子目录清单 '+prefix+name)
    _manifest(z,uid,local,claims,where,prefix,support,original_size)
    return ({prefix+n:v for n,v in claims.items()},{prefix+n:v for n,v in where.items()})


def package(data,uid,audit=None,original_size=None,original_name=None):
    inventory=[]
    sources={}
    with zipfile.ZipFile(io.BytesIO(data)) as z:
        files=[i.filename for i in z.infolist() if not i.is_dir()]
        need(len(files)==len(set(files)) and all(not PurePosixPath(n).is_absolute() and
             not set(n.split('/')) & {'','.','..'} and '\\' not in n for n in files),'源码包成员歧义')
        prefix=_scope(files)
        for name in sorted(files):
            raw=z.read(name)
            inventory.append([name,material_type(name[len(prefix):]),len(raw),digest(raw)])
        claims,where=_classify(z,uid,inventory,prefix,original_size,original_name)
        metadata=[]
        for entry in inventory:
            name,initial,size,h=entry
            role=entry[1]=_resolve(name,initial,claims.get(name))
            if role=='其他待辨' and name[len(prefix):].split('/')[0] in ('汇编源码','assembly-source','assembly'):
                raise ValueError('汇编目录有未识别格式 '+name)
            if role not in _ROLES:continue
            raw=z.read(name)
            text=raw.decode('utf-16' if raw.startswith((b'\xff\xfe',b'\xfe\xff')) else 'utf-8-sig')
            if name.lower().endswith('.json'):
                cli.validate(text,name)
                metadata.append(name)
            lines=text.replace('\r\n','\n').replace('\r','\n').split('\n')
            if lines[-1]=='':lines.pop()
            need(lines,'汇编成员无物理行 '+name)
            sources[name]=lines
            if audit is not None:
                audit[name]=dict(来源=where.get(name,[]),默认分类=initial,实际分类=role,
                                 SHA256=h,物理行=len(lines))
        need(len(metadata)<=1,'存在多个 CLI 元数据来源，不能唯一对应原件')
        need(not metadata or any(n.lower().endswith(('.il','.cil','.ilasm','.ix')) for n in sources),
             'CLI 元数据声明缺少配套托管汇编')
        need(sources,'未识别任何非空汇编源文件')
    return inventory,sources

def verify(item):
    uid=key(item['sha256'])
    locations=item['locations']
    need(locations,'缺少安装位置')
    # 同一指纹的全部安装位置逐一确认，保留每一条外层证据。
    for loc in locations:
        obj=installed(loc,uid)
    dirs={loc['archive_dir'] for loc in locations}
    folder=local(only(dirs,'主控归档目录'))
    rd=folder/'报告'/uid
    reports={Path((loc.get('status_source') or '').split('·')[-1].strip()).name for loc in locations}
    report_name=only(reports,'台账状态来源')
    need(report_name.endswith('逐件报告.md'),'台账未指向单一逐件报告')
    rules=[]
    for p in rd.glob('*主控归档裁定.json'):
        d=json.loads(p.read_bytes())
        if d.get('original_sha256')!=uid or d.get('status')!='静态验收通过':continue
        tag=d.get('acceptance',{})
        reason=tag.get('reason','')
        packages=[m for m in d.get('materials',[]) if m['role']=='source' and m['sha256'] in reason]
        if len(packages)==1 and '形式验收通过' in reason:
            rules.append((p,d,packages[0]))
    named=[r for r in rules if r[0].name.replace('主控归档裁定.json','逐件报告.md')==report_name]
    p,d,src=only(named,'须按台账报告唯一定位同包双合格裁定')
    h=key(src['sha256'])
    receipt=key(d['acceptance']['receipt_sha256'])
    pack=only((q for q in (folder/'逆向成果'/uid/('sha256-'+h)).glob('*.zip')
               if digest(q.read_bytes())==h),'冻结包')
    evidence=[]
    proof=None
    rebuilt=None
    report=None
    for m in d['materials']:
        kind=m['role']
        if routing.LINE=='2B' and 'name' not in m:
            # 2B 归档器允许省略名称，使用声明路径的末段作为归档名。
            name=Path(m['path']).name
        else:
            name=m['name']
        need(Path(name).name==name,'材料名称越界')
        if kind=='source':
            q=pack
        elif kind=='rebuilt':
            top=folder/'回编产物'/uid
            hits=[v for v in (top/('sha256-'+m['sha256'])/name, top/name)
                  if v.is_file() and v.read_bytes()==obj]
            need(hits,'归档回编件与安装件不一致')
            q=hits[0]
            rebuilt=q
        else:
            hits=[q for q in rd.rglob('*') if q.is_file() and q.name.endswith(name)
                  and (kind!='report' or q.name==report_name) and digest(q.read_bytes())==m['sha256']]
            need(hits,'未找到已登记证据 '+name)
            q=sorted(hits)[0]
        content=q.read_bytes()
        need(digest(content)==m['sha256'],'已登记证据指纹不符 '+name)
        if kind=='report':
            need(uid in content.decode('utf-8-sig'),'逐件报告缺少原件身份')
            report=relative(q)
        if m['sha256']==receipt:
            proof=json.loads(content)
        evidence.append([kind,relative(q),m['sha256']])
    need(proof and report and rebuilt and proof['status']=='pass' and proof.get('full_file_equal')
         and proof['comparison_status']=='identical' and proof['comparison']['different_bytes']==0
         and proof['comparison']['original_sha256']==proof['rebuilt_sha256']==uid,'静态回执未闭合')
    blob=pack.read_bytes()
    need(digest(blob)==h,'冻结包变化')
    audit={}
    inv,sources=package(blob,uid,audit,original_size=len(obj),original_name=item.get('name'))
    record=dict(原件SHA256=uid,安装位置=locations,原件字节=len(obj),冻结包=relative(pack),冻结包SHA256=h,
                裁定=relative(p),裁定SHA256=digest(p.read_bytes()),逐件报告=report,静态回执SHA256=receipt,
                静态='通过，回执为零差异',形式='通过',本次重编=False,归档证据=evidence)
    # 每件均复核声明，仅实际改变分类的底表追加来源证据。
    if any(a['默认分类']!=a['实际分类'] for a in audit.values()):
        record['汇编范围']=audit
    return obj,rebuilt,record,inv,sources
