"""Read-only 1.1 experiment. No status, dispatch or acceptance writes."""
import io
import json
import sys
import zipfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
R12 = HERE.parents[2] / '1.2-汇编解析、解码与规范表示/01-研究资料/20261214-R12-直取'
sys.path[:0] = list(map(str, [R12, HERE.parent/'v2.5.1', HERE.parent/'v2.5']))
from archive import P, INDEX, FORMAL, LEDGER, bounded, digest, guard, parse, require, sha
from direct import read_a, read_b
from run import subjects
from ports import verify_span, encoded
from image_layout import identify
from foundation import put

TOOLS = P/'tool/验收器固定快照/v18-20261203T131029Z/reverse_acceptance'
MODULE = 'native_source_x64_v4'
TABLES = (LEDGER, INDEX, FORMAL)


def tables_now():
    return {p.name: sha(p) for p in TABLES}


def compare_scope(images, observed, kind='dll'):
    """Use an externally chosen ordered pair, never infer one side from the other."""
    require(set(images) == set(observed) == {'A', 'B'}, 'side set')
    for role, raw in images.items():
        verify_span(raw, observed[role])
        require(encoded(observed[role]) == encoded(identify(raw, 'x64', kind)),
                'noncanonical scope '+role)


def inputs(config, j, v):
    t = v['tools']
    run = v['compiler_run']
    a = v['record']
    require(t == j['回编工具及版本'] and t['module'] == config['builder'] == MODULE
            and t['python'] == sys.version, 'builder')
    cmd = v['command']
    require(cmd == j['空目录回编命令'] == a['实际命令'] ==
            [sys.executable, '-I', '-B', str(Path(a['解包目录'])/'build.py'),
             '--tools', t['snapshot'], '--output', str(Path(a['输出目录'])/j['original_filename'])],
            'recipe')
    pins = config['verification_tools_sha256']
    require(pins == t['tool_sha256'] and MODULE+'.py' in pins, 'tool pins')
    for name, h in pins.items():
        require((TOOLS/name).resolve().parent == TOOLS and sha(TOOLS/name) == h, 'tool file')
    require(config['iced_x86'] == t['iced_x86'] == run['encoder']['iced_x86'], 'encoder')
    sources = config['builder_source_sha256']
    require(sources == run['source_sha256'] == v['archive_member_sha256']
            and run['source'] == j['original_filename']+'.x64.asm.jsonl', 'build inputs')
    return sources


def check_output(result, selected, run, starts, metrics):
    require(result == selected and len(result) == run['target_bytes']
            and digest(result) == run['target_sha256'], 'selected B')
    require(len(starts) == run['assembled_instruction_starts']
            and encoded(metrics) == encoded(run['metrics']), 'run metrics')


def rebuild(info, j, selected, work):
    package = bounded(P/j['package'])
    receipt = bounded(P/j['当前空目录验收报告'])
    require(digest(package) == info['package'] and digest(receipt) == info['report'], 'reread')
    v = parse(receipt)
    run = v['compiler_run']
    work.mkdir(parents=True, exist_ok=False)
    with zipfile.ZipFile(io.BytesIO(package)) as z:
        cfg = parse(z.read('build-config.json'))
        sources = inputs(cfg, j, v)
        paths = {}
        for name, h in sources.items():
            require(name.isascii() and name.replace('.', '').replace('-', '').replace('_', '').isalnum()
                    and name not in ('.', '..') and not name.endswith('.') and not Path(name).is_reserved(),
                    'flat source')
            raw = z.read('source/'+name)
            require(digest(raw) == h, 'member')
            paths[name] = work/name
            put(paths[name], raw)
    # Use the preserved project API. No code or command from the ZIP is executed.
    sys.path.insert(0, str(TOOLS))
    try:
        import native_source_x64_v4 as api
    finally:
        sys.path.pop(0)
    require(Path(api.__file__).resolve() == TOOLS/(MODULE+'.py'), 'module location')
    header, pe, layout, sections, data, asm, used, entry = api.source_members(paths, sources)
    require(used == sources and entry == run['source'] and digest(asm) == info['source'], 'used')
    encoder, version = api.encoder()
    require(version == run['encoder'], 'runtime')
    result, starts, metrics = api.build(encoder, header, pe, layout, sections, data, asm)
    check_output(result, selected, run, starts, metrics)
    put(work.parent/'replayed.dll', result)
    return dict(replayed=digest(result), selected_bytes=len(result), source_inputs=used,
                config_sha256=j['成员SHA256']['build-config.json'], toolset=digest(encoded(v['tools'])),
                recipe=digest(encoded(v['command'])), starts=len(starts))


def product(key, work):
    info, a, _, target, j = read_a(key)
    b = read_b(info, target, j)
    images = {'A': a, 'B': b}
    scopes = {side: identify(raw, 'x64', 'dll') for side, raw in images.items()}
    compare_scope(images, scopes)
    replay = rebuild(info, j, b, work/key/'source')
    return dict(archive=info, replay=replay, scopes=scopes,
                relation='same assembly source', independent_B=False)


def main(work, selector):
    guard.start()
    work.mkdir(parents=True, exist_ok=False)
    before = tables_now()
    keys = list(subjects()) if selector == 'survey' else [selector]
    require(keys and len(keys) == len(set(keys)), 'selection')
    with (work/'products.jsonl').open('xb') as f:
        for key in keys:
            try:
                outcome = product(key, work)
            except Exception as exc:
                outcome = dict(hold=type(exc).__name__+' '+str(exc)[:100])
            f.write(encoded(dict(original=key, handoff='HOLD', **outcome)))
            f.flush()
            print(key[:10], outcome.get('hold', outcome.get('archive', {}).get('name')), flush=True)
    require(tables_now() == before, 'changed ledgers')
    put(work/'run.json', encoded(dict(count=len(keys), tables=before, usage=guard.usage(),
                                     script=sha(Path(__file__)), python=sys.version)))


if __name__ == '__main__':
    main(Path(sys.argv[1]).resolve(), sys.argv[2])
