"""从本地 2A 冻结调查或标准球包生成独立组件球。只在 --接入 时更新本地库。"""
import argparse
import csv
import hashlib
import json
from pathlib import Path, PureWindowsPath
import re
import sys

HERE = Path(__file__).resolve().parent
OUT = HERE / '生成件'
LIB = HERE / '本地库.js'
PREFIX = 'window.LOCAL_SPHERES='
MARK = '/*SPHERE_DATA*/null'
SHA = re.compile('[a-fA-F0-9]{64}')
csv.field_size_limit(32 * 1024 * 1024)


def need(ok, msg):
    if not ok:
        raise ValueError(msg)


def digest(data):
    return hashlib.sha256(data).hexdigest()


def encode(obj):
    # 同时适用于可执行脚本中的表达式和只读 JSON 数据块。
    return (json.dumps(obj, ensure_ascii=False, allow_nan=False, separators=(',', ':'))
            .replace('<', r'\u003c').replace('\u2028', r'\u2028').replace('\u2029', r'\u2029'))


def unique_fields(pairs):
    obj = {}
    for key, val in pairs:
        need(key not in obj and key not in ('__proto__', 'constructor', 'prototype'),
             '重复或保留字段 ' + key)
        obj[key] = val
    return obj


def decode(text):
    return json.loads(text, object_pairs_hook=unique_fields)


def validate(s):
    def field(obj, key, required=False):
        val = obj.get(key)
        if val is None and not required:
            return ''
        need(isinstance(val, str) and (not required or val.strip()), '需要文本字段 ' + key)
        return val

    need(isinstance(s, dict) and s.get('schema') == 'sphere/1', '需要 sphere/1 单球')
    sid = field(s, 'id', True)
    need(sid == sid.strip() and (not SHA.fullmatch(sid) or sid == sid.lower()),
         '球 ID 不能有前后空格，完整指纹须小写')
    field(s, 'file', True)
    field(s, 'name')
    for key in ('workers', 'links', 'ports'):
        s.setdefault(key, [])
        need(isinstance(s.get(key), list) and all(isinstance(x, dict) for x in s[key]),
             sid + ' 需要对象数组 ' + key)
    ids = set()
    for w in s['workers']:
        wid = field(w, 'id', True)
        need(wid not in ids, sid + ' 重复工作者 ' + wid)
        ids.add(wid)
        w['name'] = field(w, 'name') or field(w, 'symbol') or wid
        field(w, 'detail')
        need(isinstance(w.get('exported', False), bool), 'exported 必须为布尔值')
        field(w, 'symbol')
    for link in s['links']:
        for key in ('from', 'to'):
            need(field(link, key, True) in ids, sid + ' 内线引用未知工作者')
        field(link, 'label')
    for p in s['ports']:
        need(not field(p, 'from') or p['from'] in ids, sid + ' 外线引用未知工作者')
        for key in ('module', 'symbol', 'targetId', 'label'):
            field(p, key)
        need(isinstance(p.get('gap', False), bool), 'gap 必须为布尔值')
        if not (p.get('symbol') or p.get('module') or p.get('targetId')):
            p['gap'] = True
    return s


def keyed(rows, key):
    table = {r[key]: r for r in rows}
    need(len(rows) == len(table), '调查表存在重复键 ' + key)
    return table


def public_symbols(lines, functions, obj_file):
    """仅认公开类型上的公开方法，或 COFF 函数目录里也存在的全局符号。"""
    starts = {f['首行']: f['函数键'] for f in functions}
    classes, public_methods, globals_ = set(), {}, {}
    for line in lines:
        raw = line['原文'].strip()
        at = line['行键']
        if obj_file:
            match = re.match(r'\.glob(?:a)?l\s+([^\s#,;]+)', raw)
            if match:
                globals_[match[1].strip('"')] = at
        elif raw.startswith('.class public '):
            classes.add(raw.split()[-1])
        elif at in starts and raw.startswith('.method public '):
            key = starts[at]
            owner = key.partition(' ')[2].partition('::')[0]
            if owner in classes and line['方法'] == key:
                public_methods[key] = at
    if obj_file:
        return {f['函数键']: globals_[f['函数']] for f in functions if f['函数'] in globals_}
    return public_methods


def report(key, c):
    from 冻结名册 import read_table, section, clip

    item = c.catalog[key]
    folder, manifest = c.frozen[key]

    def checked(path):
        data = (folder / path).read_bytes()
        need(digest(data) == manifest[path], '材料指纹不符 ' + str(folder / path))
        return data

    def table(path):
        return read_table(folder, manifest, path + '.csv')

    doc = checked('调查报告.md').decode('utf-8-sig')
    identity = decode(checked('底表/身份.json').decode('utf-8-sig'))
    need(identity['原件SHA256'].lower() == key, '底表身份不符 ' + key)
    origins = item.get('origins', [])
    locations = {(r['container_sha256'].lower(), r['container_member'])
                 for r in identity['安装位置'] if r.get('container_member')}
    need(locations == {(o['outerSha256'], o['member']) for o in origins},
         '外层指纹或包内位置不符 ' + key)
    funcs = table('底表/函数目录')
    desc = keyed(table('作答/函数调查'), '函数键')
    need(keyed(funcs, '函数键').keys() == desc.keys(), '函数目录与调查不符 ' + key)
    calls = keyed(table('底表/调用点'), '行键')
    answers = keyed(table('作答/调用调查'), '行键')
    need(calls.keys() == answers.keys(), '调用点与调查不符 ' + key)
    external = keyed(table('底表/外部调用'), '行键')
    need(external == {k: r for k, r in calls.items() if r['归属'] == '外部'},
         '外部调用与调用点不符 ' + key)
    is_obj = item['name'].lower().endswith('.obj')
    exports = public_symbols(c.read_csv(checked('底表/逐行底表.csv')), funcs, is_obj)
    tokens, entries, names, workers = {}, {}, {}, []
    for i, f in enumerate(funcs, 1):
        k = f['函数键']
        wid = 'w' + str(i)
        token, _, qualified = k.partition(' ')
        need(token not in tokens, '函数标记冲突 ' + k)
        tokens[token] = wid
        if f['首行']:
            entries[f['首行']] = None if f['首行'] in entries else wid
        name = f['函数']
        names[name] = None if name in names else wid
        d = desc[k]
        w = dict(id=wid, name=name, symbol=qualified or name, exported=k in exports,
                 detail=clip(d['作用'], 235) + '\n' + clip(d['输入输出及单位默认值'], 245),
                 at=f['首行'], key=k)
        if w['exported']:
            w['exportAt'] = exports[k]
        workers.append(w)

    links, ports = {}, {}
    for at, row in calls.items():
        src = tokens[row['方法'].partition(' ')[0]]
        owner, symbol, kind = row['声明方'].strip(), row['目标'], row['归属']
        answer = answers[at]
        label = clip(answer.get('调用目的') or '调用', 88)
        if kind == '内部':
            dst = tokens.get(row['目标标记']) or entries.get(symbol)
            if not dst and is_obj and not row['目标标记']:
                dst = names.get(symbol)
            if dst:
                edge = links.setdefault((src, dst), {'from': src, 'to': dst, 'label': label, 'sites': []})
                edge['sites'].append(at)
                continue
        # 归属未定和未能定位的内线均禁止参与对外匹配。
        if owner == '待链接符号':
            owner = ''
        gap = kind != '外部' or not symbol
        if gap:
            label = ('本件目标待定位' if kind == '内部' else '归属待查') + ' · ' + label
        edge = ports.setdefault((src, kind, owner, symbol),
                                {'from': src, 'module': owner, 'symbol': symbol,
                                 'gap': gap, 'label': label, 'sites': [], 'kind': kind})
        edge['sites'].append(at)

    for edge in [*links.values(), *ports.values()]:
        edge['count'] = len(edge['sites'])
        edge['at'] = edge['sites'][0]
        if edge['count'] > 1:
            edge['label'] = f"{edge['count']} 处 · 首处 " + edge['label']
    stats = dict(calls=len(calls), external=len(external), workers=len(workers),
                 exports=len(exports), links=len(links), ports=len(ports),
                 gaps=sum(e['count'] for e in ports.values() if e['gap']))
    need(sum(e['count'] for e in [*links.values(), *ports.values()]) == len(calls),
         '调用点守恒检查失败 ' + key)
    titles = {'TankModel.dll': '储罐平衡模型', 'ColumnConverter.dll': '塔模型转换',
              'oomfmalloc_f.obj': '内存分配初始化', 'writeline.obj': '单行写出',
              'writelines.obj': '多行写出'}
    return dict(schema='sphere/1', id=key, file=item['name'],
                name=titles.get(item['name'], '第 4 阶段调查组件'),
                workers=workers, links=list(links.values()), ports=list(ports.values()),
                stats=stats, source=dict(reportSha256=folder.name, origins=origins,
                                         documentSha256=manifest['调查报告.md'],
                                         summary=section(doc, '自身行为'), gaps=section(doc, '待查')))


def inputs(paths, all_reports, incremental=False):
    reports = []
    for raw in paths:
        if SHA.fullmatch(raw):
            reports.append(raw.lower())
            continue
        path = Path(raw)
        if path.is_dir():
            if (path / '调查报告.md').is_file():
                reports.append(path / '调查报告.md')
            else:
                files = sorted(path.glob('*.md'))
                need(files, '目录没有调查报告 ' + raw)
                reports.extend(files)
        elif path.suffix.lower() == '.md':
            reports.append(path)
        else:
            pack = decode(path.read_text('utf-8-sig'))
            need(isinstance(pack, dict), '需要球包对象 ' + raw)
            if pack.get('schema') == 'universe/1':
                need(isinstance(pack.get('spheres'), list), '缺少 spheres 数组')
                yield from pack['spheres']
            else:
                yield pack
    if not reports and not all_reports and not incremental:
        return
    import 冻结名册 as c
    hashes = {}
    for key, (_, manifest) in c.frozen.items():
        hashes.setdefault(manifest['调查报告.md'], []).append(key)
    chosen = set(c.frozen) if all_reports else set()
    if incremental:
        _, current = current_library()
        for key, (folder, _) in c.frozen.items():
            installed = current.get(key)
            if not installed or installed.get('placeholder'):
                chosen.add(key)
            elif installed.get('source', {}).get('reportSha256') != folder.name:
                print('保留库内版本，冻结版本不同，请单独核对', installed['file'], key)
    for p in reports:
        if isinstance(p, Path):
            candidates = hashes.get(digest(p.read_bytes()), [])
            need(len(candidates) == 1, '无法唯一核对冻结报告 ' + str(p))
            chosen.add(candidates[0])
        else:
            need(p in c.frozen, '未找到已完成的 2A 冻结调查 ' + p)
            chosen.add(p)
    for key in sorted(chosen):
        yield report(key, c)


def merge(rows):
    ids = {}
    for s in rows:
        sid = validate(s)['id']
        need(sid not in ids or ids[sid] == s, '同 ID 不同内容 ' + sid)
        ids[sid] = s
    return ids


def render(template, sphere):
    need(template.count(MARK) == 1 and '</body>' in template, '球模板缺少数据位或结束标签')
    payload = encode(sphere)
    tag = '<script type="application/json" id="sphere-data">' + payload + '</script>\n'
    matcher = (HERE / '匹配.js').read_text('utf-8-sig')
    need('</script' not in matcher.lower(), '匹配脚本包含意外的结束标签')
    standalone = template.replace('<script>', '<script>\n' + matcher + '\n</script>\n<script>', 1)
    return standalone.replace(MARK, payload).replace('</body>', tag + '</body>', 1)


def save(path, data):
    if path.exists():
        need(path.read_bytes() == data, '保留已有不同文件 ' + str(path))
        return
    path.parent.mkdir(parents=True, exist_ok=True)
    with path.open('xb') as stream:
        stream.write(data)
    need(path.read_bytes() == data, '回读失败 ' + str(path))


def current_library():
    old = LIB.read_bytes()
    text = old.decode('utf-8-sig').strip()
    need(text.startswith(PREFIX) and text.endswith(';'), '本地库脚本格式异常，已保留')
    rows = decode(text[len(PREFIX):-1])
    need(isinstance(rows, list), '本地库须为数组')
    return old, merge(rows)


def library(fresh, update):
    old, merged = current_library()
    for sid, s in fresh.items():
        if sid in merged and merged[sid].get('placeholder'):
            need(merged[sid]['file'].casefold() == s['file'].casefold(), '清单文件名不一致 ' + sid)
            if merged[sid].get('name') and s.get('name') in (None, '', '第 4 阶段调查组件'):
                s['name'] = merged[sid]['name']
            merged[sid] = s
            continue
        need(update or sid not in merged or s == merged[sid],
             '本地库已有不同内容，核对后可加 --更新 ' + sid)
        merged[sid] = s
    return old, (PREFIX + encode(list(merged.values())) + ';\n').encode('utf-8')


def publish(old, new):
    if old == new:
        return
    # 单写者发布。完整保留上一版；待接入件仅在回读一致后改名为正式库。
    save(OUT / '库版本' / (digest(old) + '.js'), old)
    pending = OUT / '待接入' / (digest(new) + '.js')
    save(pending, new)
    need(not LIB.is_symlink() and not pending.is_symlink() and LIB.read_bytes() == old,
         '本地库发生变化，请重新接入')
    pending.replace(LIB)
    need(LIB.read_bytes() == new, '库回读失败')


def install_manifest(path, check):
    """只读清单，不将同名、不同指纹的版本合并。保留已补齐的组件及其来源。"""
    old, rows = current_library()
    seen = set()
    with path.open('r', encoding='utf-8-sig', newline='') as f:
        reader = csv.DictReader(f, delimiter='\t' if path.suffix.lower() == '.tsv' else ',')
        def column(keys):
            return next((name for name in (reader.fieldnames or [])
                         if re.sub(r'[\s_-]', '', name.lower()) in keys), None)
        ident = column({'原件sha256', 'sha256', '指纹', '哈希', 'id'})
        file = column({'原文件名', '组件名', '文件名', 'file', 'name'})
        label = column({'中文名', '中文译名', 'zh'})
        need(ident and file, '需要原件SHA256和原文件名两列')
        for row in reader:
            sid = (row.get(ident) or '').strip().lower()
            name = PureWindowsPath((row.get(file) or '').strip()).name
            zh = (row.get(label) or '').strip() if label else ''
            need(name and SHA.fullmatch(sid), f'清单第 {reader.line_num} 行文件名或指纹不完整')
            seen.add(sid)
            if sid not in rows:
                rows[sid] = validate(dict(schema='sphere/1', file=name, id=sid, name=zh, placeholder=True))
            current = rows[sid]
            need(current['file'].casefold() == name.casefold(), '同指纹的组件名称冲突 ' + name)
            if current.get('placeholder') and zh and not current.get('name'):
                current['name'] = zh
    need(seen, '清单没有数据')
    if not check:
        publish(old, (PREFIX + encode(list(rows.values())) + ';\n').encode('utf-8'))
    print('清单检查完成' if check else '已接入清单', len(seen), '件，等待球包',
          sum(bool(rows[k].get('placeholder')) for k in seen), '件')


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument('inputs', nargs='*', help='球 JSON、完整原件指纹、冻结报告或报告目录，可多选')
    p.add_argument('--全部', action='store_true', help='全部已完成 2A 冻结调查')
    p.add_argument('--新增', action='store_true', help='自动接入已冻结但本地库中尚无完整球的 2A 组件')
    p.add_argument('--清单', type=Path, help='将 CSV 或 TSV 中的新身份登记为本地灰球，已有组件保留')
    p.add_argument('--检查', action='store_true', help='只读核对并统计，不创建任何文件')
    p.add_argument('--接入', action='store_true', help='同时合并到离线宇宙的本地库')
    p.add_argument('--更新', action='store_true', help='允许本地库同 ID 的内容替换，保留旧版本')
    args = p.parse_args()
    if args.清单:
        need(not (args.inputs or args.全部 or args.新增 or args.更新), '--清单 需单独使用，可加 --检查')
        install_manifest(args.清单, args.检查)
        return
    if args.新增:
        need(not (args.inputs or args.全部 or args.更新), '--新增 不与指定输入、--全部 或 --更新 混用')
        args.接入 = True
    need(not args.更新 or args.接入, '--更新 需配合 --接入')
    fresh = merge(inputs(args.inputs, args.全部, args.新增))
    if args.新增 and not fresh:
        print('没有需要补齐的组件')
        return
    need(fresh, '请指定至少一个球、调查报告、完整指纹或 --全部')
    if args.接入:
        old, new = library(fresh, args.更新)
    if not args.检查:
        template = (HERE / '球模板.html').read_text('utf-8-sig')
    for s in fresh.values():
        gaps = sum(1 for r in s['ports'] if r.get('gap'))
        print(s['file'], s['id'], '工作者', len(s['workers']), '内线', len(s['links']),
              '外线及缺口', len(s['ports']), '其中显式缺口', gaps)
        if args.检查:
            continue
        html = render(template, s).encode('utf-8')
        name = re.sub(r'[^a-zA-Z0-9._\u4e00-\u9fff-]', '_', s['file'])[:36]
        dest = OUT / ('球-' + name + '-' + digest(html)[:20])
        save(dest / 'sphere.json', (encode(s) + '\n').encode('utf-8'))
        save(dest / 'index.html', html)
        print(dest / 'index.html')
    if not args.检查:
        if len(fresh) > 1:
            data = encode(dict(schema='universe/1', spheres=list(fresh.values()))).encode('utf-8')
            bundle = OUT / ('球组-' + digest(data)[:20] + '.json')
            save(bundle, data)
            print(bundle)
        if args.接入:
            publish(old, new)
            print('已接入', LIB)
    print('检查完成' if args.检查 else '生成完成', len(fresh), '件')


if __name__ == '__main__':
    try:
        main()
    except (ValueError, KeyError, OSError, csv.Error, TypeError) as err:
        raise SystemExit('未完成 · ' + str(err)) from err
