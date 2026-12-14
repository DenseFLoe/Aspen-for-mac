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
    # Presentation-only overlay, after all formal snapshot and evidence checks.
    # The archived input files and research data remain unchanged.
    reader_replacements = [
        ("function detail(m){", "function plain15(m){\n const checks=D.progress.checks[m.id];\n const cards=checks.map(r=>'<section class=\"p15check '+esc(r.kind)+'\"><span class=\"p15status\">'+esc(D.checkKinds[r.kind])+'</span><h4>'+esc(r.label)+'</h4><p>'+esc(r.result)+'</p><p class=\"p15lim\"><b>不能证明：</b>'+esc(r.cannot)+'</p></section>').join('');\n const next=checks.filter(r=>r.kind==='wait').map(r=>'<p><b>原研究建议：</b>'+esc(r.next)+'</p>').join('');\n return '<div class=\"preview15\"><section class=\"p15section\"><div class=\"p15label\">01 · 为什么需要它？</div><h3>先找出能够快速核对的部分，减少后续详细证明的工作。</h3><p class=\"p15lead\">两份汇编可能有相同的代码。这个模块先核对字节，再看相关执行条件是否足够一致。条件不足，就继续安排证明；不能仅凭代码相同直接放行。</p><p class=\"p15note\">目标职责说明，不代表所有能力已经实现。</p></section>'+\n '<section class=\"p15section\"><div class=\"p15label\">02 · 它怎么做？</div><h3>先比较，再查条件，最后交出核对依据</h3><div class=\"p15steps\"><div><b>① 比较两份代码</b>核对机器字节，找出相同和不同的位置。</div><div><b>② 检查执行条件</b>核查重定位信息、数据和外部环境等相关条件。</div><div><b>③ 分开记录结果</b>记录一致性依据、适用范围及待查事项，交给后续模块复核或证明。</div></div></section>'+\n '<section class=\"p15section\"><div class=\"p15label\">03 · 目前做到了什么程度？</div><h3>'+esc(m.progress)+'</h3><p class=\"p15note\">Windows · '+esc(m.win)+'；以下直接读取正式研究数据，不是正式验收通过率。</p><div class=\"p15checks\">'+cards+'</div><div class=\"p15risk\"><b>'+esc(D.impactKinds[m.impact.kind])+'：</b>'+esc(m.impact.note)+'</div></section>'+\n '<section class=\"p15section\"><div class=\"p15label\">04 · 为什么字节相同还不够？</div><h3>同样的指令，可能读到不同的数据。</h3><div class=\"p15example\"><div>汇编 A：读取外部数据<strong>100</strong></div><div>汇编 B：读取外部数据<strong>200</strong></div></div><p>如果执行环境中的数据不同，即使代码字节一样，读到的值也可能不同。因此还需要核对相关条件。</p><p class=\"p15note\">教学示意：100 和 200 为举例，并非项目实测数据。</p>'+next+'</section></div>';\n}\nfunction detail(m){"),
        ("'<div class=\"pair toolsrow\">'+toolCell(m.main", "(m.id==='1.5'?plain15(m)+'<details class=\"p15details\"><summary>展开技术详情：工具、输入输出、实验原件与证据</summary>':'')+\n '<div class=\"pair toolsrow\">'+toolCell(m.main"),
        ("'<div class=\"aux\">'+(stack.length?", "(m.id==='1.5'?'</details>':'')+\n '<div class=\"aux\">'+(stack.length?"),
        ("function toggleGuide(key,restore=false){", "function toggleGuide(key,restore=false){\n if(key&&$('.p15details'))$('.p15details').open=true;"),
        ("function toggleCheck(i,restore=false){", "function toggleCheck(i,restore=false){\n if(i!==''&&$('.p15details'))$('.p15details').open=true;"),
        ("$('.checkTech')?.open]);", "$('.checkTech')?.open,$('.p15details')?.open]);"),
        ("let [id,scroll,tid,expanded,more,idx,technical]=stack.pop();show(id,false);", "let [id,scroll,tid,expanded,more,idx,technical,readerDetails]=stack.pop();show(id,false);if(readerDetails&&$('.p15details'))$('.p15details').open=true;"),
    ]
    for old_reader, new_reader in reader_replacements:
        if app.count(old_reader) != 1:
            raise ValueError('1.5 reader layout anchor changed: ' + old_reader)
        app = app.replace(old_reader, new_reader, 1)
    (out / 'app.js').write_text(app, encoding='utf-8')
    reader_css = "\n/* Pages-only reader layout for module 1.5; no research-data changes. */\n.preview15{display:grid;gap:12px;margin:0 0 var(--gap)}\n.preview15 .p15section{border:1px solid #dfe6ef;border-radius:13px;padding:15px 18px;background:#fff;min-width:0}\n.preview15 .p15section h3{font-size:1.08em;margin:0 0 7px;color:#20344d}\n.preview15 p{margin:5px 0;line-height:1.65}\n.preview15 .p15lead{font-size:1.09em;line-height:1.7}\n.preview15 .p15label{font-size:.85em;font-weight:650;color:#4d6281;margin-bottom:5px}\n.preview15 .p15steps,.preview15 .p15checks{display:grid;grid-template-columns:repeat(3,minmax(0,1fr));gap:9px;margin-top:10px}\n.preview15 .p15steps>div{padding:11px 12px;border:1px solid #dce5f1;border-radius:9px;background:#f8fafd;line-height:1.6;min-width:0}\n.preview15 .p15steps b{display:block;color:#245cb4;margin-bottom:5px}\n.preview15 .p15check{border:1px solid #dfe6ef;border-top:3px solid #8293a9;border-radius:9px;padding:11px;background:#f8fafd;min-width:0}\n.preview15 .p15check.yes{background:#f8fcfa;border-top-color:#329373}\n.preview15 .p15check.wait,.preview15 .p15check.part{background:#fffaf0;border-top-color:#d49b37}\n.preview15 .p15check.fail{background:#fff7f5;border-top-color:#cc6355}\n.preview15 .p15status{display:block;color:#52627a;font-size:.83em;font-weight:700;margin-bottom:5px}\n.preview15 .p15check.yes .p15status{color:#167758}\n.preview15 .p15check.wait .p15status,.preview15 .p15check.part .p15status{color:#946418}\n.preview15 .p15check.fail .p15status{color:#a33d32}\n.preview15 .p15check h4{margin:0 0 5px;font-size:1em;line-height:1.5}\n.preview15 .p15check p{font-size:.92em;margin:5px 0}\n.preview15 .p15lim{color:#52627a;border-top:1px solid #e2e8ef;padding-top:6px}\n.preview15 .p15example{display:grid;grid-template-columns:1fr 1fr;gap:8px;margin:9px 0}\n.preview15 .p15example>div{background:#f4f7fb;padding:10px;border-radius:8px;text-align:center}\n.preview15 .p15example strong{display:block;font-size:1.13em;margin-top:5px;color:#245cb4}\n.preview15 .p15note{color:#607087;font-size:.83em}\n.preview15 .p15risk{border-left:3px solid #cc6355;background:#fff7f5;padding:10px 13px;border-radius:7px;margin-top:10px}\n.p15details{border:1px solid #dfe6ef;border-radius:13px;padding:12px;margin-top:var(--gap)}\n.p15details>summary{cursor:pointer;font-weight:650;padding:4px 6px;color:#314d75}\n.p15details[open]>summary{margin-bottom:12px}\n@media(max-width:670px){.preview15 .p15checks,.preview15 .p15steps{grid-template-columns:1fr}.preview15 .p15section{padding:12px}}\n"
    (out / 'style.css').write_bytes((road / 'style.css').read_bytes() + reader_css.encode('utf-8'))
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
