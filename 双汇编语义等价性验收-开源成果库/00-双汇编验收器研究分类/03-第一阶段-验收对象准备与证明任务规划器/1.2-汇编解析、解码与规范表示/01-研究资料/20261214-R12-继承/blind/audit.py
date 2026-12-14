"""Check two small JSONL traces offline. No verifier calls or PE execution."""
import hashlib
import json
from pathlib import Path
import sys


def sha(data):
    return hashlib.sha256(data).hexdigest()


def require(v, what):
    if not v:
        raise ValueError(what)


def read(path):
    rows = [json.loads(line) for line in Path(path).read_bytes().splitlines()]
    require(rows[0]['tag'] == 'start' and rows[-1]['tag'] == 'end', 'incomplete')
    require(rows[0]['plan'] == sha(Path('plan.json').read_bytes()), 'plan')
    require(rows[0]['code'] == sha(Path('petal.py').read_bytes()), 'runner')
    require(rows[0]['frozen'] == sha(Path('../freeze.json').read_bytes()), 'freeze')
    plan = json.loads(Path('plan.json').read_bytes())
    cases = [r for r in rows if r['tag'] == 'case']
    require([r['key'] for r in cases] == list(plan['cases']), 'missing or repeated case')
    for tag in ('build', 'issue', 'reference'):
        require([r['key'] for r in rows if r['tag'] == tag] == list(plan['layouts']), tag)
    for r in rows:
        require(r['tag'] != 'error', r)
        if r['tag'] == 'issue':
            require(sha(r['stdout'].encode()) == r['sha'] and r['code'] == 0, 'receipt')
        if r['tag'] == 'case':
            require(r['ok'] and r['actual'] == plan['cases'][r['key']][:3], r['key'])
            require(r['decision'] == 'HOLD', r['key'])
        r.pop('resources', None)
        r.pop('time', None)
    return rows[0].pop('cwd_sha'), rows


a, left = read(sys.argv[1])
b, right = read(sys.argv[2])
require(a != b and left == right, 'same directory or divergent evidence')
print('OK', sum(r['tag']=='case' for r in left), 'cases x 2')
