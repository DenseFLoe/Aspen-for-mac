"""B-only experiment on installed sources. No assignment to any 2A original."""
import sys
from pathlib import Path
from types import SimpleNamespace
sys.path.insert(0, str(Path(__file__).resolve().parent))
from product import guard, P, HERE, require, digest, encoded, parse, sha, identify, verify_span, put
from archive import rows, unique, bounded
from compiler import steps, invoke, dependencies, step, sdk
from direct_build import independent_recipe
from foundation import SDK, TOOLS, toolchain

INSTALL = P/'工程台账/current/1-本机安装文件与迁移清单.csv'
CATALOG = HERE.parents[1]/'01-研究资料/20261213-工程复验/终验/全程02/sdk/x64.json'
# Study selections only. Conclusions are computed from current bytes.
CASES = [('usrvrn.f', [], 'obj'), ('zeusermod/usrvrn.c', ['zeusermod/aspmach.h', 'zeusermod/aspforsym.h', 'atmem/Utilsx64.h'], 'obj'),
         ('getoomftop.c', [], 'dll')]


def collect():
    names = {n for src, headers, _ in CASES for n in [src, *headers]}
    data = {}
    lookup = unique((Path(n).name, n) for n in names)
    matches = unique((r['原文件名'], r) for r in rows(INSTALL)
                     if r['原文件名'] in lookup and (r['原文件名'] != 'Utilsx64.h'
                     or Path(r['本机完整路径']).parent.name == 'Commons'))
    for filename, row in matches.items():
        n = lookup[filename]
        path = Path(row['本机完整路径'])
        raw = bounded(path)
        require(path.name == filename and digest(raw) == row['SHA-256'] and len(raw) == int(row['字节数']),
                'installed source')
        data[n] = raw
    require(data.keys() == names, 'incomplete selection')
    return data


def run_one(root, name, headers, kind, data, spec):
    rec = dict(output='chosen.'+kind, optimization='O2', groups=[
        dict(units=[name], includes=[], defines=[], dialect='gnu11')])
    target = dict(arch='x64', kind=kind)
    split = steps('unit', target, rec)
    direct, links = independent_recipe('unit', rec, target, 'B')
    direct_ops = [step(o['tool'], o['args'], ['src/'+name], [o['out'], o['dep']], 'compile')
                  for o in direct]
    direct_ops += [step(o['tool'], o['args'], [direct[0]['out']], [o['out'], o['trace']], 'link')
                   for o in links]
    inputs = {n:digest(data[n]) for n in [name, *headers]}
    env = SimpleNamespace(sources=inputs, sdk={'sdk':{'x64':spec}})
    results, logs = {}, {}
    for trial, plan in [('split', split), ('repeat', split), ('direct', direct_ops)]:
        here = root/trial
        here.mkdir(parents=True, exist_ok=False)
        for n in inputs:
            put(here/'src'/n, data[n])
        logs[trial] = []
        for op in plan:
            diagnostic = invoke(op, 'x64', here)
            deps = dependencies(op, 'x64', here, env)
            if op['mode'] == 'compile':
                require({p[4:] for p in deps if p.startswith('src/')} == inputs.keys(), 'headers')
            for dep in deps:
                if dep.startswith('sdk/x64/'):
                    k = dep[8:]
                    require(sha(SDK['x64']/k) == spec['catalog'][k]['sha256'], 'sdk dependency')
            logs[trial].append(dict(op=op, diagnostic=diagnostic, deps=deps,
                                    outputs={p:sha(here/p) for p in op['outputs']}))
        require(all(sha(here/'src'/n) == h for n,h in inputs.items()), 'changed input')
        results[trial] = bounded(here/'b/unit'/rec['output'])
    require(logs['split'] == logs['repeat'], 'split replay')
    require(results['split'] == results['repeat'] == results['direct'], 'selected output')
    require(logs['split'][0]['deps'] == logs['direct'][0]['deps'], 'compile dependencies')
    for rel, h in logs['split'][1]['outputs'].items():
        require(logs['direct'][0]['outputs'][rel] == h, 'intermediate object')
    if links:
        require(logs['split'][-2]['deps'] == logs['direct'][-1]['deps'], 'link selection')
    layout = identify(results['split'], 'x64', kind)
    verify_span(results['split'], layout)
    return dict(inputs=inputs, records=logs, scope=layout, A=None, handoff='HOLD')


def main(work):
    guard.start()
    work.mkdir(parents=True, exist_ok=False)
    original = sha(INSTALL)
    data = collect()
    catalog = parse(bounded(CATALOG))
    spec = dict(catalog=catalog, root=str(SDK['x64']), prefix=str(sdk.prefix('x64')))
    require(sha(CATALOG) == parse(bounded(CATALOG.with_name('summary.json')))['archives']['x64']['tree'],
            'SDK index')
    tools = {k:sha(SDK['x64']/k) for k in catalog
             if Path(k).name in ('gcc.exe','as.exe','gfortran.exe','cc1.exe','f951.exe','ld.exe','collect2.exe')}
    require(all(h == catalog[k]['sha256'] for k,h in tools.items()), 'SDK tool')
    tools['llvm-objdump'] = sha(TOOLS/'llvm-objdump.exe')
    require(tools['llvm-objdump'] == toolchain.PINS['llvm-objdump'], 'LLVM')
    with (work/'installed.jsonl').open('xb') as f:
        for name, headers, kind in CASES:
            try:
                result = run_one(work/name, name, headers, kind, data, spec)
                print(name, result['scope']['size'])
            except Exception as exc:
                print(name, type(exc).__name__, str(exc)[:160], str(vars(exc))[:350])
                result = dict(hold=type(exc).__name__+' '+str(exc)[:160], detail=getattr(exc,'evidence',None))
            f.write(encoded(dict(source=name, **result)))
            f.flush()
    require(sha(INSTALL) == original, 'installation ledger changed')
    put(work/'installed-run.json', encoded(dict(ledger=original, catalog=sha(CATALOG), tools=tools,
                                               script=sha(Path(__file__)), usage=guard.usage())))


if __name__ == '__main__':
    main(Path(sys.argv[1]).resolve())
