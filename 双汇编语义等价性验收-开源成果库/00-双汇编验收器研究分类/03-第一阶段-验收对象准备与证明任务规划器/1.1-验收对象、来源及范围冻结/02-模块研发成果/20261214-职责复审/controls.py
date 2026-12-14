"""Real inputs with omissions and substitutions, no edits to project material."""
import sys
from pathlib import Path
from copy import deepcopy
from collections import Counter
sys.path.insert(0, str(Path(__file__).resolve().parent))
from product import (P, bounded, compare_scope, digest, encoded, guard, identify, inputs, parse,
                     put, read_a, read_b, require, sha, subjects, tables_now, zipfile, io)
from ports import probe16
from foundation import compare, Issue


def reject(log, name, action):
    try:
        action()
    except (ValueError, Issue) as exc:
        log[name] = str(exc)
        return
    raise AssertionError(name)


def main(work, high, output):
    guard.start()
    log, stats = {}, Counter()
    before = tables_now()
    chosen = list(subjects())
    sample = None
    cases = {}
    with (work/'products.jsonl').open('rb') as f:
        for line in f:
            row = parse(line)
            k = row['original']
            require(k not in cases and row['handoff'] == 'HOLD', 'duplicate or released')
            cases[k] = row.get('hold')
            if row.get('hold'):
                stats[row['hold']] += 1
                continue
            info, a, _, target, j = read_a(k)
            b = read_b(info, target, j)
            require(info == row['archive'] and bounded(work/k/'replayed.dll') == b, 'replayed')
            require(row['replay']['replayed'] == digest(b) and not row['independent_B'], 'role')
            sides = row['scopes']
            raw = {'A':a, 'B':b}
            compare_scope(raw, sides)
            for role, scope in sides.items():
                for field, val in dict(files=1, size=len(raw[role]), ranges=len(scope['ranges']),
                                       sections=len(scope['sections']),
                                       code_raw=sum(s['bytes'] for s in scope['sections'] if s['decode']),
                                       outside=sum(r['end']-r['start'] for r in scope['ranges']
                                                   if r['region']=='outside-sections')).items():
                    stats[role+'_'+field] += val
            stats['inputs'] += len(row['replay']['source_inputs'])
            stats['starts'] += row['replay']['starts']
            if sample is None or len(a) < len(sample[1]['A']):
                sample = k, raw, sides, j
    require(list(cases) == chosen and before == tables_now() == parse(bounded(work/'run.json'))['tables'],
            'selection drift')
    k, raw, sides, j = sample
    # Probe the pre-existing whole-file contract interface with a study subset.
    contract = dict(expected={s:{} for s,h in cases.items() if not h},
                    coverage='whole-file', terms=['disk only'])
    scope = dict(contract=contract, contract_sha256=digest(encoded(contract)), coverage='whole-file',
                 objects={})
    with (work/'products.jsonl').open('rb') as f:
        for line in f:
            item = parse(line)
            if 'scopes' in item:
                scope['objects'][item['original']] = item['scopes']
    check = lambda: probe16(scope, contract, scope['contract_sha256'])
    require(check() == stats['A_ranges']+stats['B_ranges'], 'coverage')
    pair = scope['objects'].pop(k)
    reject(log, 'omit pair', check)
    scope['objects'][k] = pair
    pair.pop('B')
    # Standalone probe16 measures the object set, not the A/B role set.
    remaining = check()
    reject(log, 'omit B', lambda: compare_scope(raw, pair))
    for role in 'AB':
        for fault in ['remove side', 'remove last', 'omit section', 'overlap', 'scope label',
                      'entry', 'virtual size', 'only code', 'swap']:
            test = deepcopy(sides)
            m = test[role]
            parts = m['ranges']
            if fault == 'remove side':
                del test[role]
            elif fault == 'remove last':
                parts.pop()
            elif fault == 'omit section':
                m['sections'].pop()
            elif fault == 'overlap':
                parts[1]['start'] -= 1
                parts[1]['sha256'] = digest(raw[role][parts[1]['start']:parts[1]['end']])
            elif fault == 'scope label':
                parts[0]['region'] = 'ignored'
            elif fault == 'entry':
                m['entry_rva'] += 1
            elif fault == 'virtual size':
                m['sections'][0]['virtual_size'] += 1
            elif fault == 'only code':
                m['ranges'] = parts[1:2]
            else:
                test[role] = test['B' if role=='A' else 'A']
            reject(log, role+' '+fault, lambda: compare_scope(raw,test))
    v = parse(bounded(P/j['当前空目录验收报告']))
    with zipfile.ZipFile(io.BytesIO(bounded(P/j['package']))) as z:
        cfg = parse(z.read('build-config.json'))
    inputs(cfg,j,v)
    for what in ['builder_source_sha256','verification_tools_sha256']:
        altered = deepcopy(cfg)
        altered[what].popitem()
        reject(log, 'incomplete '+what, lambda: inputs(altered,j,v))
    altered = deepcopy(v)
    altered['command'][-1] = 'alternative.dll'
    reject(log, 'command', lambda: inputs(cfg,j,altered))
    alt = high/'getoomftop.c/split/b/unit/chosen.dll'
    other = bounded(alt)
    independent = identify(other, 'x64','dll')
    mix = {'A':raw['A'], 'B':other}
    different = {'A':sides['A'], 'B':independent}
    compare_scope(mix, different)
    reject(log, 'wrong target with its own valid scope', lambda: compare_scope(raw, different))
    # Recompute every supplied file descriptor after substitution.
    from foundation import descriptor
    def tree(d):
        return {p.name:descriptor(bounded(p)) for p in d.iterdir() if p.is_file()}
    reference = tree(alt.parent)
    compare(tree(high/'getoomftop.c/repeat/b/unit'), reference, 'trace')
    for name in sorted(reference):
        changed = deepcopy(reference)
        data = bounded(alt.parent/name)
        changed[name] = descriptor(data[:-1]+bytes([data[-1]^1]))
        reject(log, 'alter '+name, lambda: compare(changed,reference,'trace'))
    put(output, encoded(dict(stats=stats, sample=k, rejected=log, negative=len(log),
                             probe16_without_one_B=remaining, unequal_layout_only=independent['sha256'],
                             product_trace=sha(work/'products.jsonl'), B_trace=sha(high/'installed.jsonl'),
                             usage=guard.usage(), script=sha(Path(__file__)))))


if __name__ == '__main__':
    main(*[Path(p).resolve() for p in sys.argv[1:]])
