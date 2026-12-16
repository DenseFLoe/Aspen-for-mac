"""Build a minimal Pages artifact from a committed, formally published snapshot."""
import argparse
import hashlib
import json
import os
import re
from pathlib import Path
from urllib.parse import quote, unquote

ROOT_NAME = '双汇编语义等价性验收-开源成果库'
ROAD_NAME = '双汇编验收器-交互式研发路线图'
CAT_NAME = '00-双汇编验收器研究分类'
HISTORY = '07-整体/02-统一证据与版本管理/状态更新记录'


def sha(data):
    return hashlib.sha256(data).hexdigest()


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--repository', type=Path, required=True)
    parser.add_argument('--output', type=Path, required=True)
    parser.add_argument('--commit', required=True)
    args = parser.parse_args()
    if not re.fullmatch(r'[0-9a-f]{40}', args.commit):
        raise ValueError('需要完整 GitHub 提交 SHA')
    repo = args.repository.resolve()
    root, road = repo / ROOT_NAME, repo / ROOT_NAME / ROAD_NAME
    cat = root / CAT_NAME
    pointer = json.loads((cat / HISTORY / '已发布.json').read_text('utf-8-sig'))
    batch = pointer['batch']
    if not re.fullmatch(r'\d{8}-\d{6}-\d{6}-publish', batch):
        raise ValueError('正式发布批次无效')
    snapshot = (cat / HISTORY / batch / '状态快照.json').read_bytes()
    if sha(snapshot) != pointer['sha256']:
        raise ValueError('正式状态快照指纹不符')
    states = json.loads(snapshot.decode('utf-8-sig'))
    pins = json.loads((cat / '自动更新/归档证据.json').read_text('utf-8-sig'))
    raw = (road / 'data/roadmap.js').read_bytes()
    lock = json.loads((cat / '自动更新/pages/release-lock.json').read_text('utf-8'))
    expected_lock = {'batch': batch, 'snapshot_sha256': pointer['sha256'], 'roadmap_sha256': sha(raw)}
    for name, key in (('index.html', 'index_sha256'), ('app.js', 'app_sha256'), ('style.css', 'style_sha256')):
        current = (road / name).read_bytes()
        if current != (cat / HISTORY / batch / '预览' / name).read_bytes():
            raise ValueError(name + ' 与正式批次预览不一致')
        expected_lock[key] = sha(current)
    if lock != expected_lock:
        raise ValueError('网页与经审核的发布指纹不一致')
    preview = (cat / HISTORY / batch / '预览/data/roadmap.js').read_bytes()
    if raw != preview:
        # 归档已移入成果库。允许已锁定的新网页使用新位置，保留历史预览字节。
        archive = quote('第一阶段机器码静态一致性验收器研究').encode('ascii') + b'/'
        relocated = preview.replace(b'../../stage1-audit-20261212/', b'../' + archive)
        relocated = relocated.replace(b'../../' + archive, b'../' + archive)
        if raw != relocated:
            raise ValueError('网页数据与正式批次预览不一致')
    text = raw.decode('utf-8-sig').strip()
    if not text.startswith('window.ROADMAP=') or not text.endswith(';'):
        raise ValueError('网页数据格式不符')
    data = json.loads(text[len('window.ROADMAP='):-1])
    if len(data['modules']) != 21 or len(data['groups']) != 3:
        raise ValueError('模块或联合区数量不符')
    for item in data['modules'] + data['groups']:
        state = states[item['id']]
        for field in ('status', 'win', 'progress', 'risk', 'open', 'impact', 'refs'):
            if item.get(field) != state[field]:
                raise ValueError(item['id'] + ' 与正式状态不一致: ' + field)
        for field in (() if item['id'].startswith('J') else ('main', 'watch')):
            if item.get(field) != state[field]:
                raise ValueError(item['id'] + ' 与正式状态不一致: ' + field)
        if item['checks'] != [{k: c[k] for k in ('label', 'kind', 'ref')} for c in state['checks']]:
            raise ValueError(item['id'] + ' 检查项不一致')
        if item.get('researchRevision') != state['revision'] or item.get('researchDate') != state['updated']:
            raise ValueError(item['id'] + ' 研究版本不一致')
        if not item['id'].startswith('J'):
            if data['progress']['checks'][item['id']] != [{k: v for k, v in c.items() if k != 'ref'} for c in state['checks']]:
                raise ValueError(item['id'] + ' 研究详卡不一致')
    custom = {e['id']: (owner, e) for owner, state in states.items() for e in state['evidence']}
    derived = {e['id']: e for e in data['evidence'] if 'owner' in e}
    historical = [e['id'] for e in data['evidence'] if 'owner' not in e] + [e['id'] for e in data['progress']['records']]
    if len(historical) != len(set(historical)) or set(historical) != set(pins):
        raise ValueError('历史证据集合不一致')
    if set(custom) != set(derived):
        raise ValueError('新增证据集合与正式状态不一致')
    for ident, (owner, source) in custom.items():
        evidence = derived[ident]
        if evidence['owner'] != owner or any(evidence[k] != source[k] for k in ('id', 'title', 'key', 'status', 'note')):
            raise ValueError(ident + ' 证据内容不一致')
        if evidence['sha'] != source['sha256'] or evidence['expectedSha'] != source['sha256']:
            raise ValueError(ident + ' 证据指纹不一致')
    for evidence in data['evidence'] + data['progress']['records']:
        if evidence['id'] in pins and any(evidence.get(k) != v for k, v in pins[evidence['id']].items()):
            raise ValueError(evidence['id'] + ' 历史证据指纹不一致')
    allowed = json.loads((cat / '自动更新/pages/public-evidence.json').read_text('utf-8'))
    mapped = {}
    for evidence in data['evidence'] + data['progress']['records']:
        url = evidence['url']
        path = (road / unquote(url)).resolve()
        try:
            rel = path.relative_to(repo).as_posix()
        except ValueError:
            evidence['url'] = ''
            continue
        expected = evidence.get('sha')
        if allowed.get(rel) == expected and path.is_file() and sha(path.read_bytes()) == expected:
            mapped[url] = 'https://github.com/DenseFLoe/Aspen-for-mac/blob/' + args.commit + '/' + quote(rel, safe='/') + '#L' + str(evidence.get('line', 1))
        evidence['url'] = mapped.get(url, '')
    catalog = data['catalog']
    for key in ('register', 'tools', 'root'):
        catalog[key] = ''
    for module in catalog['modules'].values():
        for key in ('study', 'work', 'note', 'joint', 'jointWork'):
            if key in module:
                module[key] = ''
        for key, url in module['sources'].items():
            module['sources'][key] = mapped.get(url, '')
        for extra in module['extra']:
            extra['url'] = mapped.get(extra['url'], '')
    out = args.output
    out.mkdir(parents=True, exist_ok=True)
    (out / 'data').mkdir(exist_ok=True)
    (out / 'data/roadmap.js').write_text('window.ROADMAP=' + json.dumps(data, ensure_ascii=False, separators=(',', ':')).replace('<', '\\u003c') + ';', encoding='utf-8')
    app = (road / 'app.js').read_text('utf-8')
    original = "function localLink(url,title,cls=''){"
    if app.count(original) != 1:
        raise ValueError('无法安全标记不可用链接')
    app = app.replace(original, original + "\n if(!url)return '<span class=\"unavailable\">'+esc(title)+'（云端暂不可用）</span>';", 1)
    old = "'<a target=\"_blank\" rel=\"noopener\" href=\"'+e.url+'\">打开原件 ↗</a><p>'"
    if app.count(old) != 1:
        raise ValueError('无法安全转换证据原件链接')
    app = app.replace(old, "localLink(e.url,'打开原件')+'<p>'", 1)
    (out / 'app.js').write_text(app, encoding='utf-8')
    (out / 'style.css').write_bytes((road / 'style.css').read_bytes())
    html = (road / 'index.html').read_text('utf-8')
    marker = '<script src="data/roadmap.js"></script>'
    if html.count(marker) != 1:
        raise ValueError('网页入口结构不符')
    html = html.replace(marker, '<p id="site-release" style="padding:0 1em" aria-label="在线发布版本"></p>\n' + marker + '\n<script src="version.js"></script>')
    html = html.replace('<title>', '<meta name="apple-mobile-web-app-capable" content="yes">\n<meta name="apple-mobile-web-app-title" content="双汇编路线图">\n<title>', 1)
    (out / 'index.html').write_text(html, encoding='utf-8')
    info = {'architecture': data['version'], 'batch': batch, 'snapshot_sha256': pointer['sha256'], 'source_roadmap_sha256': sha(raw), 'commit': args.commit, 'public_evidence': len(mapped)}
    (out / 'version.json').write_text(json.dumps(info, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
    label = '架构 v' + data['version'] + ' · 正式批次 ' + batch + ' · GitHub ' + args.commit[:12] + ' · 网站已部署'
    (out / 'version.js').write_text('document.getElementById("site-release").textContent=' + json.dumps(label, ensure_ascii=False) + ';\n', encoding='utf-8')
    print(json.dumps(info, ensure_ascii=False))


if __name__ == '__main__':
    main()
