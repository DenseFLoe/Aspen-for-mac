"""Independent, static-only PE test. Use a new evidence file per run."""
import copy
import datetime as dt
import hashlib
import json
import os
from pathlib import Path
import subprocess as sp
import sys
import tempfile

HERE = Path(__file__).resolve().parent
FROZEN = HERE.parent
PLAN = '2d8320f15d9e838b06fe7a7fbe7230dcc73d1cc11972f11e95e20becd2affaed'
TEMPLATE = 'native-asm/image-without-code.bin'
IX = 'native-asm/section-1.ix'
PROFILE = 'native-pe-iced-v1'
BASIS = 'native_pe_instruction_reassembly_and_coverage'


def sha(data):
    return hashlib.sha256(data).hexdigest()


def wire(item):
    return json.dumps(item, sort_keys=True, separators=(',', ':'), ensure_ascii=False,
                      allow_nan=False).encode()


def check(condition, label):
    if not condition:
        raise RuntimeError(label)


def pin():
    raw = (HERE/'plan.json').read_bytes()
    check(sha(raw) == PLAN, 'plan drift')
    plan = json.loads(raw)
    manifest = (FROZEN/'freeze.json').read_bytes()
    check(sha(manifest) == plan['frozen_sha256'], 'freeze drift')
    for name in ('guard.py', 'compare.py', 'inherit.py'):
        check(sha((FROZEN/name).read_bytes()) == json.loads(manifest)[name], name)
    return plan


def run(*args):
    result = sp.run(args, capture_output=True, timeout=45)
    if result.returncode:
        raise RuntimeError(result.stderr.decode(errors='replace')[:300])
    return result.stdout


def event(tag, **fields):
    out.write(wire(dict(tag=tag, **fields)) + b'\n')
    out.flush()


def build(k):
    # No import libraries, CRT, external data or execution.
    source = ('.text\n.globl petal\npetal:\n'
              + ('nop\nnop\n' if k == 'bloom' else '')
              + 'movl $0x6a83d9c4, %eax\ntestl %ecx, %ecx\nje merge\n'
                'xorl $0x1d7, %eax\nmerge:\n'
              + ('jmp finish\n.section .petal,"xr"\nfinish:\n' if k == 'bloom' else '')
              + 'roll $7, %eax\nretq\n')
    Path(k+'.s').write_bytes(source.encode())
    run(clang, '--target=x86_64-pc-windows-msvc', '-c', k+'.s', '-o', k+'.obj')
    run(link, '/nodefaultlib', '/machine:x64', '/timestamp:0', '/subsystem:console',
        '/entry:petal', '/out:'+k+'.exe', k+'.obj')
    return Path(k+'.exe').read_bytes(), source


def tree(files):
    return sha(wire({n: sha(b) for n, b in files.items()}))


def note(files, path):
    files[path+'.md'] = f'Source: {path}\nSource SHA-256: {sha(files[path])}\n'.encode()


def delivery(k, raw):
    files = {}
    template = bytearray(raw)
    with C.pefile.PE(data=raw, fast_load=True) as pe:
        for index, sec in enumerate(pe.sections, 1):
            if sec.Characteristics & 0x20000000:
                offset, size = sec.PointerToRawData, sec.Misc_VirtualSize
                code = raw[offset:offset+size]
                template[offset:offset+size] = bytes(size)
                instructions = C.x.Decoder(64, code, ip=sec.VirtualAddress)
                files[f'native-asm/section-{index}.ix'] = ''.join(
                    C.native_ix.describe(i)+'\n' for i in instructions).encode()
    files[TEMPLATE] = bytes(template)
    for path in list(files):
        note(files, path)
    files[k+'.exe.md'] = (f'Product: Petal\nOriginal path: demo/{k}.exe\n'
                         f'Original SHA-256: {sha(raw)}\nVerification profile: {PROFILE}\n'
                         f'Scope: whole-pe-static\nEvidence: {BASIS}\nStatic gaps: none\n').encode()
    return files


def issue(k, a, files):
    folder = Path(k+'-bundle')
    for path, data in files.items():
        target = folder/path
        target.parent.mkdir(exist_ok=True, parents=True)
        target.write_bytes(data)
    result = sp.run([sys.executable, '-B', '-X', 'utf8', C.V/'verify.py', 'item',
                     '--original', k+'.exe', '--sha256', sha(a), '--delivery', folder,
                     '--delivery-sha256', tree(files), '--product', 'Petal',
                     '--original-path', 'demo/'+k+'.exe'], capture_output=True, timeout=45)
    event('issue', key=k, code=result.returncode, stdout=result.stdout.decode(),
          stderr=result.stderr.decode(), sha=sha(result.stdout), resources=guard.usage())
    r = json.loads(result.stdout)
    check(not result.stderr and result.returncode == 0 and r['status'] == 'pass'
          and r['basis'] == BASIS and r['scope'] == 'whole_item_static'
          and r['verifier'] == identity and r['findings'] == []
          and r['delivery_sha256'] == tree(files) and r['observed_sha256'] == sha(a)
          and r['checks'][0]['metrics']['profile'] == PROFILE, 'strict receipt')
    return result.stdout


def stage(k):
    a, source = build(k)
    files = delivery(k, a)
    event('build', key=k, source=source, pe=sha(a), tree=tree(files),
          files={n: sha(v) for n, v in files.items()})
    return a, files, issue(k, a, files)


def task(k, other, a, b, files, raw):
    return dict(task='petal-6a83-d9c4/'+k, product='Petal', path='demo/'+k+'.exe',
                role='A', active=True, scope='whole_item_static', contract='strict-native-exact-v1',
                original=sha(a), tree=tree(files), verifier=identity, profile=PROFILE, assembler=None,
                receipt=sha(raw), input=k+'.exe', other=other+'.exe', other_sha=sha(b), dump=dump_sha)


def inspect_table(t, r, a, b, files, claims):
    try:
        result = C.both(t, r, a, b, files, claims)
    except ValueError as exc:
        if str(exc) not in ('row', 'object'):
            raise
        return 'X', str(exc)
    return 'Y', sha(wire(result))


def exercise(key, expected):
    k, other = ('bloom', 'bud') if key == 'bloom_bud' else ('bud', 'bloom')
    a, files, raw = copy.deepcopy(samples[k])
    b = samples[other][0]
    t = task(k, other, a, b, files, raw)
    claims = copy.deepcopy(tables[k])
    if key == 'stale':
        files[TEMPLATE] = files[TEMPLATE][:-1] + bytes([files[TEMPLATE][-1] ^ 1])
    elif key == 'renew_ix':
        lines = files[IX].splitlines(keepends=True)
        lines[:2] = lines[1::-1]
        files[IX] = b''.join(lines)
        note(files, IX)
    elif key == 'renew_note':
        files['bud.exe.md'] = files['bud.exe.md'].replace(b'Petal', b'Daisy')
    elif key == 'renew_prose':
        files['bud.exe.md'] += b'\nA synthetic example.\n'
    elif key == 'receipt_space':
        raw += b' '
    elif key == 'a_swap':
        a = b
    elif key == 'b_swap':
        b = a
    elif key == 'a_missing':
        claims['A'].pop()
    elif key == 'b_dup':
        claims['B'].insert(0, claims['B'][0])
    elif key == 'b_offset':
        claims['B'][-1]['file'] += 1
    elif key == 'a_width':
        check(claims['A'][0]['fields'][3] == 4, 'immediate')
        claims['A'][0]['fields'][3] -= 1
    elif key == 'cross':
        claims['A'], claims['B'] = claims['B'], claims['A']
    if key.startswith('renew_'):
        t['tree'] = tree(files)
    request = dict(t, path='demo/other.exe') if key == 'request_swap' else t
    current = C.verify.verifier_identity()
    check(current == identity and C.digest(C.DUMP) == dump_sha, 'tool drift')
    full, output_sha = C.baseline(t, a, files)
    verdict, result = I.inherit(wire(t), wire(request), raw, a, files, current)
    p = full['status'] == 'pass' and full.get('basis') == BASIS
    replay = verdict == 'REPLAY_A_ONLY'
    paired = {}
    row = '-'
    if p and replay:
        for name, receipt in [('full', full), ('inherit', result)]:
            paired[name] = inspect_table(t, receipt, a, b, files, claims)
        row = paired['full'][0] if paired['full'] == paired['inherit'] else 'divergent'
    actual = ['P' if p else 'N', {'REPLAY_A_ONLY':'R', 'HOLD_ALL':'H'}[verdict], row]
    same = (output_sha == sha(raw) and wire(full) == wire(result)) if p and replay else None
    ok = actual == expected[:3] and same is not False
    event('case', key=key, expected=expected[:3], actual=actual, ok=ok,
          anchor=sha(wire(t)), request=sha(wire(request)), observed_a=sha(a), observed_b=sha(b),
          tree=tree(files), bound_tree=t['tree'], receipt=sha(raw), claims=sha(wire(claims)),
          baseline_sha=output_sha, baseline_status=full['status'], same=same,
          issues=[item.get('code') for part in [full]+full['checks'] for item in part['findings']],
          inherit=verdict, reason=None if replay else result, paired=paired, decision='HOLD')


def batch(plan):
    global C, I, clang, link, dump_sha, identity, samples, tables
    import compare as C
    import inherit as I
    clang = C.DUMP.parent/'clang.exe'
    link = C.DUMP.parent/'lld-link.exe'
    dump_sha = C.digest(C.DUMP)
    identity = C.verify.verifier_identity()
    versions = {f.name: [C.digest(f), run(f, '--version').decode().splitlines()[0]]
                for f in (clang, link, C.DUMP)}
    event('start', time=dt.datetime.now(dt.timezone.utc).isoformat(),
          plan=PLAN, frozen=plan['frozen_sha256'], code=sha(Path(__file__).read_bytes()),
          cwd_sha=sha(os.getcwd().encode()), python=C.digest(Path(sys.executable)),
          identity=identity, tools=versions, resources=guard.usage())
    samples = {}
    tables = {}
    for k in plan['layouts']:
        try:
            samples[k] = stage(k)
        except Exception as exc:
            event('error', key=k, error=str(exc))
    for k, other in [('bud', 'bloom'), ('bloom', 'bud')]:
        if k not in samples or other not in samples:
            continue
        a, files, raw = samples[k]
        b = samples[other][0]
        t = task(k, other, a, b, files, raw)
        tables[k] = C.both(t, json.loads(raw), a, b, files)
        event('reference', key=k, task=t, rows=tables[k])
    for key, expected in plan['cases'].items():
        try:
            exercise(key, expected)
        except Exception as exc:
            event('error', key=key, error=str(exc))
    event('end', resources=guard.usage(), time=dt.datetime.now(dt.timezone.utc).isoformat())


if __name__ == '__main__':
    plan = pin()
    sys.path.insert(0, str(FROZEN))
    import guard
    guard.start()
    with Path(sys.argv[1]).resolve().open('xb') as out, tempfile.TemporaryDirectory(dir=HERE) as scratch:
        old = os.getcwd()
        try:
            os.chdir(scratch)
            tempfile.tempdir = scratch
            os.environ.update(TMP=scratch, TEMP=scratch, PYTHONNOUSERSITE='1', PYTHONDONTWRITEBYTECODE='1',
                              PYTHONPYCACHEPREFIX=str(Path(scratch)/'cache'))
            sys.pycache_prefix = os.environ['PYTHONPYCACHEPREFIX']
            batch(plan)
        finally:
            os.chdir(old)
