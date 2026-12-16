"""Lossless text presentation and segmented comparison for the frozen MC21AD pair."""

import argparse
import csv
import hashlib
import importlib.metadata
import io
import json
import re
from collections import Counter
from pathlib import Path

from iced_x86 import Decoder, Formatter, FormatterSyntax


HERE = Path(__file__).resolve().parent
PRIOR = HERE.parent / '04-mc21ad-logic'
FROZEN = {
    'A': (HERE.parent / '03-mc21ad-text' / 'A.s',
          'f5c7d3ce0fecc870771feed46b1bd545f0dab8458baa2ca65dc313e1005ff608'),
    'F08': (PRIOR / 'mc21ad.f90',
            'a8946678b54b2984a366a9a77543748623dea7a6f687c0fcce437441030115d5'),
    'B': (PRIOR / 'B.asm',
          '1f222322ff5e85515f6d17cbe34d8cb7e1a575177b4511e955aa8778f4b08ba8'),
    'anchors': (PRIOR / 'blocks.csv',
                '491242dd26175feb69588fb1bdda94be2628d605b33a36a0da936e95ff20d8fd'),
}
OPS = set('add and call cmp dec inc jae jb jbe je jg jge jl jle jmp jne lea mov '
          'movdqu neg paddq pcmpeqd pop push pxor ret shl shr sub test xchg xor'.split())
WIDTHS = {'byte': 8, 'word': 16, 'dword': 32, 'qword': 64, 'xmmword': 128}
STATIC = re.compile(r'MC21BD\$(?:IN2|II)\.0\.2')
REGISTERS = {}
for bits, names in [
    (16, 'ax bx cx dx si di sp bp'.split()),
    (32, 'eax ebx ecx edx esi edi esp ebp'.split() + [f'r{i}d' for i in range(8, 16)]),
    (64, 'rax rbx rcx rdx rsi rdi rsp rbp rip'.split() + [f'r{i}' for i in range(8, 16)]),
    (128, [f'xmm{i}' for i in range(16)]),
]:
    REGISTERS.update(dict.fromkeys(names, bits))
INTEGER = re.compile(r'-?(?:[0-9]+|0x[0-9a-f]+|[0-9][0-9a-f]*h)', re.I)
EMBEDDED = Formatter(FormatterSyntax.GAS)
PAD_BYTES = {bytes.fromhex(s) for s in ('66 0f 1f 44 00 00', '0f 1f 44 00 00',
                                        '0f 1f 84 00 00 00 00 00', '0f 1f 80 00 00 00 00')}
ORIGIN = '\t;@source '


def number(value):
    if not INTEGER.fullmatch(value):
        raise ValueError(f'invalid integer {value!r}')
    lower = value.lower()
    if lower.endswith('h'):
        return int(lower[:-1], 16)
    return int(lower, 16 if '0x' in lower else 10)


def address(base='', index='', scale=1, offset=0, symbol='', unresolved=False):
    for register in filter(None, (base, index)):
        if REGISTERS.get(register) != 64:
            raise ValueError(f'unknown 64-bit address register {register}')
    if scale not in (1, 2, 4, 8):
        raise ValueError(f'invalid scale {scale}')
    parts = [base, index + (f'*{scale}' if scale != 1 else '') if index else '',
             ('sym?:' if unresolved else '') + symbol if symbol else '']
    expression = '+'.join(filter(None, parts))
    if offset:
        expression += f'{offset:+d}' if expression else str(offset)
    if not expression:
        raise ValueError('empty address')
    return f'[{expression}]'


def gas_operand(arg, bits, op):
    if arg.startswith('%') and arg[1:] in REGISTERS:
        return arg[1:]
    if arg.startswith('$'):
        value = number(arg[1:])
        if bits and value >= 1 << (bits - 1):
            if value >= 1 << bits:
                raise ValueError(f'immediate outside operand width: {arg}')
            value -= 1 << bits
        return str(value)
    if '(' in arg:
        term, registers = arg[:-1].split('(')
        base, index, scale = (registers.split(',') + ['', ''])[:3]
        symbol = term if STATIC.fullmatch(term) else ''
        addr = address(base.removeprefix('%'), index.removeprefix('%'),
                       number(scale) if scale else 1,
                       number(term) if term and not symbol else 0, symbol)
        if op != 'lea' and bits not in WIDTHS.values():
            raise ValueError(f'unresolved GAS memory width: {arg}')
        return ('addr' if op == 'lea' else f'm{bits}') + addr
    raise ValueError(f'unrecognized GAS operand {arg}')


def intel_operand(arg, op):
    if arg in REGISTERS:
        return arg
    if INTEGER.fullmatch(arg):
        return str(number(arg))
    match = re.fullmatch(r'(\w+) PTR \[([^]]+)\]', arg, re.I)
    if not match:
        raise ValueError(f'unrecognized Intel operand {arg}')
    width, expr = match.groups()
    width = WIDTHS[width.lower()]
    if STATIC.fullmatch(expr):
        addr = address(symbol=expr, unresolved=True)
    else:
        base = index = ''
        scale, offset = 1, 0
        for term in re.findall(r'[+-]?[^+-]+', expr):
            term = term.removeprefix('+')
            if INTEGER.fullmatch(term):
                offset += number(term)
            elif '*' in term:
                if index:
                    raise ValueError(f'repeated index: {arg}')
                index, factor = term.split('*')
                scale = number(factor)
            elif not base:
                base = term
            elif not index:
                index = term
            else:
                raise ValueError(f'too many address registers: {arg}')
        addr = address(base, index, scale, offset)
    return ('addr' if op == 'lea' else f'm{width}') + addr


def instruction(body, side, targets):
    op, *rest = body.split(None, 1)
    args = rest[0] if rest else ''
    width = 64 if op in ('movq', 'cmpq') else None
    if width:
        op = op[:-1]
    if op not in OPS:
        raise ValueError(f'unknown instruction {body!r}')
    if op.startswith('j'):
        return f'{op} {targets[args]}'
    if op == 'call':
        if args != '_intel_fast_memset':
            raise ValueError(f'unknown call target: {args}')
        return f'{op} {args}'
    if op == 'ret':
        if args:
            raise ValueError(f'unexpected return operand: {args}')
        return op
    if side == 'A':
        parsed = re.split(r',\s*(?![^()]*\))', args)
        width = width or next((REGISTERS[x[1:]] for x in parsed
                               if x.startswith('%') and x[1:] in REGISTERS), None)
        operands = [gas_operand(x, width, op) for x in reversed(parsed)]
    else:
        operands = [intel_operand(x.strip(), op) for x in args.split(',')]
    return f'{op} ' + ', '.join(operands)


def directive(body, side):
    if side == 'A':
        op, *tail = body.split(None, 1)
        arg = tail[0] if tail else ''
        if op == '.p2align':
            return f'@align {2 ** number(arg)}'
        if op == '.space':
            return f'@reserve {number(arg)}'
        if op in ('.byte', '.short', '.long'):
            width = {'.byte': 8, '.short': 16, '.long': 32}[op]
            if arg.endswith('@IMGREL'):
                expr = arg.removesuffix('@IMGREL')
                symbol, sep, offset = expr.partition('+')
                operand = (f'{symbol}+{number(offset)}' if sep else symbol)
                return f'@data{width} rva({operand})'
            return f'@data{width} ' + ', '.join(str(number(n)) for n in arg.split(','))
    else:
        if match := re.fullmatch(r'ALIGN\s+(\w+)', body):
            return f'@align {number(match[1])}'
        if match := re.fullmatch(r'(?:([\w.$]+)\s+)?DD\s+(.+)', body):
            label, value = match.groups()
            prefix = f'{label}: ' if label else ''
            if value.startswith('imagerel '):
                return f'{prefix}@data32 rva({value.split()[1]})'
            if reserve := re.fullmatch(r'(\d+) DUP \(\?\)', value):
                return f'{prefix}@reserve {int(reserve[1]) * 4}'
            return f'{prefix}@data32 {number(value)}'
    return '@directive ' + body


def listing(raw, side, anchors):
    source = raw.decode('ascii').splitlines(keepends=True)
    targets = {row[f'{side}标签']: f"{row['入口']}.{row['B标签'].rsplit('.', 1)[1]}"
               for row in anchors}
    mains = {}
    for row in anchors:
        index = int(row[f'{side}起行'])
        if source[index-1].lstrip().split(':' if side == 'A' else '::')[0] != row[f'{side}标签']:
            raise ValueError(f'{side}:{index} anchor does not identify this listing')
        mains[index] = targets[row[f'{side}标签']]
    first_ad, first_bd = min(mains), next(i for i, label in mains.items() if label == 'MC21BD.1')
    if side == 'A':
        end_ad = first_bd
        end_bd = next(i for i, line in enumerate(source, 1) if line.strip() == '.section .bss,"bw"')
    else:
        end_ad, end_bd = [next(i for i, line in enumerate(source, 1)
                               if line.strip() == f'.B{n}.101::') for n in (1, 2)]
    rows = []
    for n, line in enumerate(source, 1):
        text = line.strip()
        if side == 'A':
            body, _, comment = text.partition('#')
        else:
            body, _, comment = text.partition(';')
        body = body.rstrip()
        code = first_ad <= n < end_ad or first_bd <= n < end_bd
        kind = 'meta'
        if n in mains:
            original = body.rstrip(':')
            view = f'{mains[n]}: @alias {original}'
        elif not body:
            view = ('@note ' + comment.strip()) if comment else ''
        elif body.endswith(':') and not body.startswith(('.def ', 'EXTRN ')):
            view = body.rstrip(':') + ':'
        elif code and side == 'A' and body.startswith('.byte '):
            data = bytes(number(x) for x in body[6:].split(','))
            ins = list(Decoder(64, data))
            if len(ins) != 1 or ins[0].is_invalid or ins[0].len != len(data):
                raise ValueError(f'invalid raw instruction at A:{n}')
            if EMBEDDED.format(ins[0]) != comment.strip():
                raise ValueError(f'raw instruction comment mismatch at A:{n}')
            if data in PAD_BYTES:
                kind, view = 'padding', f'@nop bytes={data.hex(" ")}'
            else:
                kind, view = 'instruction', instruction(comment.strip(), side, targets)
        elif code and body == 'xchg %ax,%ax':
            kind, view = 'padding', '@nop xchg ax, ax'
        elif code and body.startswith('ALIGN '):
            kind, view = 'padding', directive(body, side)
        elif code:
            kind, view = 'instruction', instruction(body, side, targets)
        else:
            view = directive(text if side == 'A' else body, side)
        rows.append((n, kind, view, line))
    ends = dict(MC21AD=end_ad, MC21BD=end_bd)
    return rows, ends


def render(rows):
    return ''.join(f'{n:04} {view}{ORIGIN}{json.dumps(raw, ensure_ascii=True)}\n'
                   for n, _, view, raw in rows).encode('ascii')


def restore(data):
    lines = []
    for n, line in enumerate(data.decode('ascii').splitlines(), 1):
        if not line.startswith(f'{n:04} '):
            raise ValueError(f'out-of-order source record {n}')
        lines.append(json.loads(line.rsplit(ORIGIN, 1)[1]))
    return ''.join(lines).encode('ascii')


def table(headers, rows):
    out = io.StringIO(newline='')
    writer = csv.writer(out, lineterminator='\n')
    writer.writerow(headers)
    writer.writerows(rows)
    return out.getvalue().encode('utf-8-sig')


def sources():
    inputs = {}
    for name, (path, expected) in FROZEN.items():
        raw = path.read_bytes()
        actual = hashlib.sha256(raw).hexdigest()
        if expected and actual != expected:
            raise ValueError(f'{path}: expected {expected}, got {actual}')
        inputs[name] = raw
    return inputs


def program_rows(left, right, anchors, a_ends, b_ends):
    summaries, symbols = [], []
    for k, row in enumerate(anchors):
        entry, role = row['入口'], row['逻辑']
        idx = f"{entry}.{row['B标签'].rsplit('.', 1)[1]}"
        next_row = anchors[k+1] if k+1 < len(anchors) and anchors[k+1]['入口'] == entry else None
        a, b = int(row['A起行']), int(row['B起行'])
        ea = int(next_row['A起行']) if next_row else a_ends[entry]
        eb = int(next_row['B起行']) if next_row else b_ends[entry]
        lhs = [(n, x) for n, tag, x, _ in left[a:ea-1] if tag == 'instruction']
        rhs = [(n, x) for n, tag, x, _ in right[b:eb-1] if tag == 'instruction']
        a_ops = [x for _, x in lhs]
        b_ops = [x for _, x in rhs]
        def flow(ops):
            return [x for x in ops if x.startswith(('j', 'call ', 'ret'))]
        if flow(a_ops) != flow(b_ops):
            raise ValueError(f'flow mismatch at {idx}')
        a_sym = [(n, x, STATIC.search(x)[0]) for n, x in lhs if STATIC.search(x)]
        b_sym = [(n, x, STATIC.search(x)[0]) for n, x in rhs if STATIC.search(x)]
        for (an, ax, az), (bn, bx, bz) in zip(a_sym, b_sym, strict=True):
            if az != bz or '[rip+' not in ax or '[sym?:' not in bx:
                raise ValueError(f'static symbol pairing mismatch: {idx}')
            if ax.split(',')[0].startswith('mov m64[') != bx.split(',')[0].startswith('mov m64['):
                raise ValueError(f'static write direction mismatch: {idx}')
            symbols.append((idx, an, bn, ax, bx, az))
        # Compare the computation independently of the explicitly recorded reference mode.
        # This projection is used only here, never in either normalized listing.
        a_role = [x.replace('[rip+MC21BD$', '[symbol:MC21BD$') for x in a_ops]
        b_role = [x.replace('[sym?:MC21BD$', '[symbol:MC21BD$') for x in b_ops]
        status = ('same' if a_ops == b_ops else 'symbol-mode' if a_role == b_role else 'code')
        fmt = lambda seq: ' | '.join(f'{n} {x}' for n, x in seq)
        summaries.append((idx, entry, role, row['A标签'], row['B标签'], a, ea-1, b, eb-1,
                          len(lhs), len(rhs), len(flow(a_ops)), status, fmt(lhs), fmt(rhs)))
    return summaries, symbols, table(
        ('ID', '入口', '逻辑', 'A标签', 'B标签', 'A起行', 'A末行', 'B起行', 'B末行',
         'A指令数', 'B指令数', '转移数', '比较', 'A规范化指令', 'B规范化指令'), summaries)


def numeric_fields(rows, first, last):
    data = bytearray()
    for line, _, view, _ in rows[first-1:last]:
        match = re.search(r'@data(8|16|32) ([0-9, ]+)$', view)
        if not match:
            raise ValueError(f'expected numeric unwind field at line {line}')
        width, values = match.groups()
        for value in values.split(','):
            data.extend(int(value).to_bytes(int(width)//8, 'little'))
    return data


def classify(segments, static, a, b):
    records = []
    form, impl, logic, unknown = ('纯表达形式差异', '编译器实现选择差异',
                                 '高级源码实际逻辑差异', '暂时无法确定性质的差异')

    def add(key, unit, category, a_range, b_range, example, evidence):
        records.append((key, unit, category, a_range, b_range, example, evidence))

    reasons = json.loads((HERE / 'code-evidence.json').read_text(encoding='utf-8'))
    used = set()
    for row in segments:
        idx, _, role, _, _, first_a, last_a, first_b, last_b, _, _, _, status, _, _ = row
        category = form if status in ('same', 'symbol-mode') else impl
        if category == form:
            detail = ('同锚点范围内非填充指令的规范列表一致；指令按目的项、宽度、'
                      '寻址各项与实际跳转目标对照。共享静态地址模式另列。')
            # Show a concrete pair of different spellings with the same typed instruction.
            pairs = zip((r for r in a[first_a:last_a] if r[1] == 'instruction'),
                        (r for r in b[first_b:last_b] if r[1] == 'instruction'), strict=True)
            left, right = next((x, y) for x, y in pairs if x[3] != y[3])
            example = f'{left[3].strip()} → {right[3].strip()} → {left[2]}'
        else:
            anchor = idx.rsplit('.', 1)[1]
            used.add(anchor)
            detail = reasons[anchor]
            example = role
        add(idx, '代码段', category, f'{first_a}–{last_a}', f'{first_b}–{last_b}', example, detail)
    if used != reasons.keys():
        raise ValueError('the code evidence keys do not match the differing segment roles')

    for idx, an, bn, ax, bx, symbol in static:
        add(f'ADDR-{an}', '静态寻址站点', unknown, an, bn, f'{ax} / {bx}',
            f'同段、同名 {symbol}、同宽度和读写方向；A 显式 RIP 相对，B 只有符号，重定位与加数没有 B 对象证据。')

    # Verify the public/external declarations, default-library order and storage widths.
    aline = lambda n: a[n-1][3].strip()
    bline = lambda n: b[n-1][3].strip()
    for s in ('MC21AD', 'MC21BD'):
        an, = [n for n, _, _, _ in a if aline(n) == f'.globl {s}']
        bn, = [n for n, _, _, _ in b if bline(n) == f'PUBLIC {s}']
        add('PUBLIC-'+s, '公开名', form, an, bn, f'.globl {s} / PUBLIC {s}',
            '同名同公开角色，且两入口定义均可在列表中定位。')
    for s in ('_intel_fast_memset', '__ImageBase'):
        an, = [n for n, _, _, _ in a if aline(n) == f'.def {s}; .scl 2; .type 32; .endef']
        bn, = [n for n, _, _, _ in b if re.fullmatch(r'EXTRN\s+'+s+r':PROC', bline(n))]
        add('EXTERN-'+s, '外部名', form, an, bn, f'.def {s} / EXTRN {s}:PROC',
            '声明的外部过程角色及拼写对应；链接后的解析地址不在本项判断内。')
    a_libs = [(n, s) for n, _, _, _ in a if aline(n).startswith('.ascii ')
              for s in re.findall(r'-defaultlib:\\"([^"\\]+)\\"', aline(n))]
    b_libs = [(n, re.fullmatch(r'INCLUDELIB <([^>]+)>', bline(n))[1])
              for n, _, _, _ in b if bline(n).startswith('INCLUDELIB ')]
    for i, ((an, x), (bn, y)) in enumerate(zip(a_libs, b_libs, strict=True), 1):
        if x != y:
            raise ValueError(f'default library mismatch: {x}, {y}')
        add(f'LIB-{i:02}', '默认库条目', form, an, bn, x,
            '默认库名称与顺序逐项相同；检查文本声明，链接选择不在本项判断内。')
    for an, bn in ((924, 1472), (926, 1473)):
        name = aline(an).removesuffix(':')
        if aline(an+1) != '.space 8' or b[bn-1][2] != f'{name}: @reserve 8':
            raise ValueError(f'reserve mismatch for {name}')
        add('BSS-'+name, '未初始化保留单元', form, f'{an}–{an+1}', bn, name,
            '同名、同序，GAS 保留 8 字节，Intel 以两个未初始化 DD 保留 8 字节。对齐另计。')
    if a[922][2] != '@align 8' or b[1470][2] != '@align 4':
        raise ValueError('unexpected BSS align directives')
    add('BSS-ALIGN', '段内对齐声明', impl, 923, 1471, '@align 8 / @align 4',
        '声明边界确实不同；最终段属性、地址及自然对齐另需布局证据。')

    # Numeric fields are compared by width and little-endian field layout only.
    fields = [(932, 934, 684, 689), (936, 938, 1375, 1379), (940, 940, 1389, 1391),
              (946, 946, 1404, 1404), (951, 951, 1417, 1417), (956, 956, 1430, 1430),
              (961, 961, 1443, 1443), (966, 966, 1456, 1456)]
    for i, (an, az, bn, bz) in enumerate(fields, 1):
        left, right = numeric_fields(a, an, az), numeric_fields(b, bn, bz)
        delta = [(j, f'{x:02x}', f'{y:02x}')
                 for j, (x, y) in enumerate(zip(left, right, strict=True)) if x != y]
        if i == 1 and delta == [(5, 'c2', 'a2')]:
            category, detail = impl, '分配槽 0xc210→0xa210，展开码描述 104→88 字节；与 AD 序言 sub rsp 对应。'
        elif i == 3 and delta == [(8, '3c', '15')]:
            category, detail = impl, 'RBX 保存码的序言内位置 0x3c→0x15，RSI 保存码未变；与 BD 的 RBX 保存提前相符。'
        elif i not in (1, 3) and not delta:
            category, detail = form, f'按声明的位宽小端展开，全部 {len(left)} 字节数值相同；随后的 RVA 另计。'
        else:
            raise ValueError(f'unexpected unwind numeric change: group {i}, {delta}')
        add(f'XDATA-{i}', '展开数值字段组', category, f'{an}–{az}', f'{bn}–{bz}',
            f'{left.hex(" ")} / {right.hex(" ")}', detail)

    pdata_starts = [n for n, _, view, _ in b if view.startswith('.pdata.MC21') and '@data32 rva(' in view]
    if len(pdata_starts) != 8:
        raise ValueError(f'unexpected .pdata record count: {len(pdata_starts)}')

    def rvas(rows, start):
        values = []
        for line, _, view, _ in rows[start-1:start+2]:
            match = re.search(r'@data32 rva\(([^)]+)\)$', view)
            if not match:
                raise ValueError(f'missing runtime function RVA at {line}')
            values.append(match[1])
        return values

    for i, bn in enumerate(pdata_starts, 1):
        an = 973 + (i-1)*3
        left, right = rvas(a, an), rvas(b, bn)
        a_range, b_range = f'{an}–{an+2}', f'{bn}–{bn+2}'
        link = '主展开记录'
        if i > 2:
            _, az, _, bz = fields[i-1]
            first_chain_a = az + (2 if i == 3 else 1)  # .Lxd38 precedes the first chain triple.
            target = [1, 1, 2, 1, 2, 1][i-3]
            if rvas(a, first_chain_a) != rvas(a, 973+3*target) or rvas(b, bz+1) != rvas(b, pdata_starts[target]):
                raise ValueError(f'unexpected chained runtime function at record {i}')
            a_range += f'、{first_chain_a}–{first_chain_a+2}'
            b_range += f'、{bz+1}–{bz+3}'
            link = f'两侧链指向均逐项匹配本侧 BD 第 {target} 段的起点、终点及展开记录'
        add(f'PDATA-{i}', '展开区间及随附的链引用', unknown, a_range, b_range,
            f'{" | ".join(left)} / {" | ".join(right)}',
            f'都声明起点、终点和展开信息 RVA，{link}；A 用数值加数，B 用标签，最终区间及异常展开效果未验证。')

    pad_a = [n for n, tag, _, _ in a if tag == 'padding']
    pad_b = [n for n, _, view, _ in b if view == '@align 16']
    add('TEXT-ALIGN', '正文填充与边界', unknown, f'32; {", ".join(map(str, pad_a))}',
        ', '.join(map(str, pad_b)), 'A 六条显式多字节 NOP、一个 xchg ax,ax；B 四条 ALIGN 16 声明',
        'A 的填充位置、内容已知；B 的 ALIGN 取决于所在段地址及汇编器。不能推出后续落点和填充内容相同。')
    add('SECTIONS', '节和容器声明', unknown, '31, 922, 929, 971, 998',
        '5, 682, 691, 697–698, 1470, 1475–1476', 'GAS .section 属性与 Intel SEGMENT 属性、含空 _DATA',
        '能核对文本节角色；缺 B 对象节属性、符号表及链接产物，只能保留对应关系和差异。')
    counts = Counter(r[2] for r in records)
    return records, {c: counts[c] for c in (form, impl, logic, unknown)}


def main():
    cli = argparse.ArgumentParser(description=__doc__)
    cli.add_argument('--out', type=Path, default=HERE, help='existing directory for the outputs')
    mode = cli.add_mutually_exclusive_group()
    mode.add_argument('--check', action='store_true', help='check against existing outputs in memory')
    mode.add_argument('--refresh-derived', action='store_true', help='replace generated files only')
    args = cli.parse_args()
    if importlib.metadata.version('iced-x86') != '1.21.0':
        raise ValueError('iced-x86 1.21.0 required')
    inputs = sources()
    anchors = list(csv.DictReader(io.StringIO(inputs['anchors'].decode('utf-8-sig'))))
    a, ae = listing(inputs['A'], 'A', anchors)
    b, be = listing(inputs['B'], 'B', anchors)
    segments, static, segment_csv = program_rows(a, b, anchors, ae, be)
    findings, counts = classify(segments, static, a, b)
    outputs = {'A.normalized.asm': render(a), 'B.normalized.asm': render(b), 'segments.csv': segment_csv}
    outputs['diff-classification.csv'] = table(('ID', '计数单位', '分类', 'A行', 'B行', '实例', '判断依据'), findings)
    outputs['counts.json'] = (json.dumps(counts, ensure_ascii=False, indent=2) + '\n').encode('utf-8')
    for side in ('A', 'B'):
        if restore(outputs[f'{side}.normalized.asm']) != inputs[side]:
            raise ValueError(f'{side} cannot be restored')
    if not (args.check or args.refresh_derived) and any((args.out / name).exists() for name in outputs):
        raise FileExistsError('output already exists; use --check or a separate output directory')
    for filename, data in outputs.items():
        destination = args.out / filename
        if args.check:
            if destination.read_bytes() != data:
                raise ValueError(f'{filename} differs from regenerated output')
            continue
        with destination.open('wb' if args.refresh_derived else 'xb') as output:
            output.write(data)
    print('segments', Counter((row[1], row[12]) for row in segments))
    print('instruction counts', sum(row[9] for row in segments), sum(row[10] for row in segments))
    print('symbol-addressing pairs', len(static))
    print(counts)


if __name__ == '__main__':
    main()
