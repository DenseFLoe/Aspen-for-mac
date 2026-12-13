from common import *
import datetime
if (ROOT/'freeze.json').exists():raise FileExistsError('already frozen')
files=[ROOT/f for f in ['Contract.md','Run.cmd','example.json','Protocol.md','raw/build-gate.log']]
files+=[ROOT/'lab'/(f+'.py') for f in 'common front make review receipt launch guard'.split()]
for n in ['lib','deps']:
 files.extend(p for p in (ROOT/n).rglob('*') if p.is_file())
assert '7175 declarations' in (ROOT/'raw/build-gate.log').read_text('utf8')
assert read(LIB/'bundle.json')['zig']==sha(ZIG) and read(LIB/'bundle.json')['lean']==sha(LEAN)
dump(ROOT/'freeze.json',dict(version='R6.1',frozen=datetime.datetime.now().astimezone().isoformat(),schema='AspenQuestion-6.1',files={p.relative_to(ROOT).as_posix():sha(p) for p in sorted(files)},lean=sha(LEAN),zig=sha(ZIG),python=sys.version))
print('freeze',len(files),sha(ROOT/'freeze.json'))
