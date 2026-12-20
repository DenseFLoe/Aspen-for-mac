"""核对 CLI 元数据文本与原件元数据目录。这里不解码方法体，也不处理外部依赖。"""
from bisect import bisect_right
import json
import re
import struct

from 派工 import digest, need


def _unique(pairs):
    obj = {}
    for k, v in pairs:
        need(k not in obj, 'JSON 字段重复 '+k)
        obj[k] = v
    return obj


def read_json(text, name):
    try:
        return json.loads(text, object_pairs_hook=_unique)
    except ValueError as err:
        raise ValueError(f'{name} 无效 JSON: {err}') from err


def _keys(value, keys, title):
    need(isinstance(value, dict) and set(value) == set(keys.split()),
         title+' 字段缺失或格式未支持')


def _integer(n, width):
    need(type(n) is int and 0 <= n < 1 << (8*width), 'CLI 整数格式或宽度错误')
    return n.to_bytes(width, 'little')


def _hex(s):
    need(type(s) is str and len(s) % 2 == 0 and re.fullmatch('[0-9a-fA-F]*', s),
         'CLI 十六进制字段错误')
    return bytes.fromhex(s)


def _mask(s):
    need(type(s) is str and re.fullmatch('0[xX][0-9a-fA-F]{1,16}', s), 'CLI 表掩码格式错误')
    return int(s, 16)


# ECMA-335 II.22 / II.24.2.6。数字是表号，u2/u4 是固定宽度，
# S/G/B 是堆索引，其余名称为编码索引。保留表和不认识的扩展必须阻断。
_COLUMNS = {
    0: 'u2 S G G G', 1: 'ResolutionScope S S', 2: 'u4 S S TypeDefOrRef 4 6',
    4: 'u2 S B', 6: 'u4 u2 u2 S B 8', 8: 'u2 u2 S', 9: '2 TypeDefOrRef',
    10: 'MemberRefParent S B', 11: 'u2 HasConstant B',
    12: 'HasCustomAttribute CustomAttributeType B', 13: 'HasFieldMarshal B',
    14: 'u2 HasDeclSecurity B', 15: 'u2 u4 2', 16: 'u4 4', 17: 'B',
    18: '2 20', 20: 'u2 S TypeDefOrRef', 21: '2 23', 23: 'u2 S B',
    24: 'u2 6 HasSemantics', 25: '2 MethodDefOrRef MethodDefOrRef', 26: 'S',
    27: 'B', 28: 'u2 MemberForwarded S 26', 29: 'u4 4',
    32: 'u4 u2 u2 u2 u2 u4 B S S', 33: 'u4', 34: 'u4 u4 u4',
    35: 'u2 u2 u2 u2 u4 B S S B', 36: 'u4 35', 37: 'u4 u4 u4 35',
    38: 'u4 S B', 39: 'u4 u4 S S Implementation', 40: 'u4 u4 S Implementation',
    41: '2 2', 42: 'u2 u2 TypeOrMethodDef S', 43: 'MethodDefOrRef B', 44: '42 TypeDefOrRef',
}
_CODED = {
    'ResolutionScope': (2, (0, 26, 35, 1)),
    'TypeDefOrRef': (2, (2, 1, 27)),
    'MemberRefParent': (3, (2, 1, 26, 6, 27)),
    'HasConstant': (2, (4, 8, 23)),
    'HasCustomAttribute': (5, (6, 4, 1, 2, 8, 9, 10, 0, 14, 23, 20, 17,
                               26, 27, 32, 35, 38, 39, 40, 42, 44, 43)),
    'CustomAttributeType': (3, (6, 10)),
    'HasFieldMarshal': (1, (4, 8)),
    'HasDeclSecurity': (2, (2, 6, 32)),
    'HasSemantics': (1, (20, 23)),
    'MethodDefOrRef': (1, (6, 10)),
    'MemberForwarded': (1, (4, 6)),
    'Implementation': (2, (38, 35, 39)),
    'TypeOrMethodDef': (1, (2, 6)),
}


def _width(col, counts, heaps):
    if col in ('u2', 'u4'):
        return int(col[1])
    if col in ('S', 'G', 'B'):
        return 4 if heaps & (1 << 'SGB'.index(col)) else 2
    bits, refs = (0, [int(col)]) if col.isdecimal() else _CODED[col]
    return 4 if max(counts.get(n, 0) for n in refs) >= (1 << (16-bits)) else 2


def _tables(t, regions):
    need(isinstance(t, dict) and set(t) in (
        {'header', 'rows'}, {'header', 'rows', 'tail_hex'},
        {'header', 'rows', 'trailing_zero_bytes'}), 'CLI 表尾或表结构未支持')
    h = t['header']
    _keys(h, 'reserved major minor heap_sizes reserved2 valid sorted', 'CLI 表头')
    valid = _mask(h['valid'])
    mask = _mask(h['sorted'])
    prefix = _integer(h['reserved'], 4) + b''.join(
        _integer(h[k], 1) for k in ('major', 'minor', 'heap_sizes', 'reserved2'))
    need(h['heap_sizes'] & ~7 == 0, 'CLI 扩展堆标志未支持')
    numbers = [j for j in range(64) if valid & 1 << j]
    need(set(numbers) <= _COLUMNS.keys() and 0 in numbers, 'CLI 表号未支持或无 Module 表')
    rows = t['rows']
    need(isinstance(rows, dict) and set(rows) == set(map(str, numbers))
         and all(isinstance(v, list) for v in rows.values()), 'CLI 掩码与表目录不一致')
    counts = {j: len(rows[str(j)]) for j in numbers}
    out = bytearray(prefix + struct.pack('<QQ', valid, mask))
    for j in numbers:
        out += _integer(counts[j], 4)
    regions.append((('tables', 'header'), '#~', 0, len(out), '表头与行数'))
    for j in numbers:
        widths = [_width(col, counts, h['heap_sizes']) for col in _COLUMNS[j].split()]
        for rid, row in enumerate(rows[str(j)], 1):
            need(isinstance(row, list) and len(row) == len(widths), f'CLI 表 {j} RID {rid} 列数不符')
            regions.append((('tables', 'rows', str(j), rid-1), '#~', len(out), sum(widths),
                            f'表 {j} RID {rid}'))
            for field, width in zip(row, widths, strict=True):
                out += _integer(field, width)
    if 'trailing_zero_bytes' in t:
        n = t['trailing_zero_bytes']
        need(type(n) is int and 0 <= n <= 4, 'CLI 表尾长度未支持')
        tail = bytes(n)
    elif 'tail_hex' in t:
        tail = _hex(t['tail_hex'])
    else:
        tail = bytes(-len(out) % 4)  # 省略表尾时只允许最短四字节对齐
    need(not tail.strip(b'\0') and len(tail) <= 4, 'CLI 表尾非对齐零')
    if tail:
        field = next((k for k in ('tail_hex', 'trailing_zero_bytes') if k in t), 'rows')
        regions.append((('tables', field), '#~', len(out), len(tail), '表尾对齐'))
    out += tail
    need(len(out) % 4 == 0, 'CLI 表流未对齐')
    return bytes(out)


def _blob_bytes(s):
    b = _hex(s)
    n = len(b)
    need(n < 1 << 29, 'CLI Blob 过长')
    if n < 128:
        return bytes([n]) + b
    if n < 16384:
        return struct.pack('>H', n | 0x8000) + b
    return struct.pack('>I', n | 0xc0000000) + b


def _heap(o, field, stream, regions):
    items = o[field]
    need(isinstance(items, list) and items and items[0] == '' and
         all(isinstance(x, str) for x in items), 'CLI 堆条目错误 '+field)
    out = bytearray()
    if field == 'strings':
        # 文本声明按 NUL 拆分，末尾空串是终止标志，不额外补零。
        need(items[-1] == '' and all('\0' not in x for x in items), 'CLI 字符串边界错误')
        items = items[:-1]
    for j, value in enumerate(items):
        b = value.encode('utf-8') + b'\0' if field == 'strings' else _blob_bytes(value)
        regions.append(((field, j), stream, len(out), len(b), f'{stream} +{len(out)}'))
        out += b
    return bytes(out)


def encode(o):
    """按物理宽度复算完整元数据目录，并返回从 JSON 节点到流内区间的映射。"""
    _keys(o, 'root stream_order tables strings blobs us guid', 'CLI 元数据')
    root = o['root']
    _keys(root, 'major minor reserved version_bytes_hex flags', 'CLI 根')
    order = o['stream_order']
    need(isinstance(order, list) and all(type(k) is str for k in order) and
         sorted(order) == sorted(('#~', '#Strings', '#Blob', '#US', '#GUID')), 'CLI 流目录不全或重复')
    version = _hex(root['version_bytes_hex'])
    need(version and len(version) % 4 == 0, 'CLI 版本串未对齐')
    head = (b'BSJB' + _integer(root['major'], 2) + _integer(root['minor'], 2)
            + _integer(root['reserved'], 4) + _integer(len(version), 4) + version
            + _integer(root['flags'], 2) + _integer(len(order), 2))
    regions = []
    streams = {'#~': _tables(o['tables'], regions),
               '#Strings': _heap(o, 'strings', '#Strings', regions),
               '#Blob': _heap(o, 'blobs', '#Blob', regions)}
    for key, stream in (('us', '#US'), ('guid', '#GUID')):
        _keys(o[key], 'raw_hex', 'CLI 堆 '+key)
        streams[stream] = _hex(o[key]['raw_hex'])
        regions.append(((key,), stream, 0, len(streams[stream]), stream))
    need(len(streams['#GUID']) % 16 == 0, 'GUID 堆长度错误')
    labels = {k: k.encode('ascii') + bytes(4-len(k) % 4) for k in order}
    ptr = len(head) + sum(8+len(s) for s in labels.values())
    directory = bytearray()
    offsets = {}
    for k in order:
        offsets[k] = ptr
        directory += struct.pack('<II', ptr, len(streams[k])) + labels[k]
        ptr += len(streams[k])
    regions += [(('root',), '', 0, len(head), '元数据根'),
                (('stream_order',), '', len(head), len(directory), '流目录')]
    offsets[''] = 0
    return (head + directory + b''.join(streams[k] for k in order),
            [(path, offsets[k]+start, size, label) for path, k, start, size, label in regions])


def _offset(pe, total, rva, size):
    ranges = []
    for s in pe.sections:
        base = s.VirtualAddress
        limit = base + min(s.SizeOfRawData, s.Misc_VirtualSize or s.SizeOfRawData)
        if rva < limit and base < rva+size:
            need(base <= rva and rva+size <= limit, 'CLI 元数据跨节或边界重叠')
            ranges.append(s.PointerToRawData+rva-base)
    need(len(ranges) == 1 and size > 0 and 0 <= ranges[0] <= total-size, 'CLI 元数据区间不唯一或越界')
    return ranges[0]


def directory(pe, data):
    dirs = pe.OPTIONAL_HEADER.DATA_DIRECTORY
    need(len(dirs) > 14 and dirs[14].Size >= 72, '缺少 CLI 头')
    header = _offset(pe, len(data), dirs[14].VirtualAddress, dirs[14].Size)
    cb, _, _, rva, size = struct.unpack_from('<IHHII', data, header)
    need(72 <= cb <= dirs[14].Size and rva and size, 'CLI 头或元数据目录无效')
    off = _offset(pe, len(data), rva, size)
    need(off+size <= header or header+dirs[14].Size <= off, '元数据与 CLI 头重叠')
    return rva, off, data[off:off+size]


def _spans(text, targets):
    """先经标准解析器和结构验证，此处只取 JSON 节点的首末物理行，兼容单行压缩。"""
    starts = [m.start() for m in re.finditer('\n', text)]
    decoder = json.JSONDecoder()
    spans = {}

    def skip(pos):
        while pos < len(text) and text[pos].isspace():
            pos += 1
        return pos

    def walk(path, pos):
        start = skip(pos)
        opener = text[start]
        if opener in '[{':
            pos = skip(start+1)
            i = 0
            while text[pos] not in ']}':
                if opener == '{':
                    key, pos = decoder.raw_decode(text, pos)
                    pos = skip(pos)+1  # 冒号
                else:
                    key = i
                pos = skip(walk(path+(key,), pos))
                i += 1
                if text[pos] == ',':
                    pos = skip(pos+1)
            pos += 1
        else:
            _, pos = decoder.raw_decode(text, start)
        if path in targets:
            spans[path] = bisect_right(starts, start), bisect_right(starts, pos-1)
        return pos

    walk((), 0)
    need(targets == spans.keys(), 'CLI 声明的物理行定位不完整')
    return spans


def validate(text, name):
    try:
        return encode(read_json(text, name))
    except (ValueError, OverflowError, struct.error) as err:
        raise ValueError(f'不支持或无效的 CLI 元数据声明 {name}: {err}') from err


def check(b, pe, name):
    """按字节核对全部声明，并把数据表行、堆项的原件偏移关联到物理行。"""
    rva, base, actual = directory(pe, b.obj)
    text = '\n'.join(b.sources[name])
    rebuilt, regions = validate(text, name)
    need(len(rebuilt) == len(actual), f'CLI 元数据长度不一致 {name}')
    if actual != rebuilt:
        diff = next(j for j, pair in enumerate(zip(actual, rebuilt)) if pair[0] != pair[1])
        raise ValueError(f'CLI 元数据与原件不符 {name} 文件偏移 {base+diff:#x}')
    rows = b.index[name]
    spans = _spans(text, {r[0] for r in regions})
    cursor = 0
    for path, start, size, label in sorted(regions, key=lambda r: (r[1], r[2])):
        need(start == cursor, 'CLI 结构化区间存在空缺或重叠')
        cursor += size
        first, last = spans[path]
        keys = rows[first].id + ('..'+rows[last].id if first != last else '')
        b.data.append(['CLI 元数据', keys+' /'+'/'.join(map(str, path)), hex(base+start), size, label])
    need(cursor == len(actual), 'CLI 结构化区间未覆盖目录')
    b.facts['CLI 元数据'] = dict(路径=name, RVA=hex(rva), 文件偏移=hex(base), 字节=len(actual),
                                  SHA256=digest(actual), 结构定位数=len(regions))
