"""Run from any working directory. Always generate new records below this audit folder."""
import os, sys, subprocess, time, hashlib, json
from pathlib import Path

if not __debug__:
    raise RuntimeError('Use standard Python without -O')
root=Path(__file__).resolve().parent
r6=root.parent.parent/'第六轮-双汇编可靠出题器'
lean=r6.parent/'第五轮-x86与x64可信指令语义提升研究/archive/lean/bin/lean.exe'
def h(p): return hashlib.sha256(p.read_bytes()).hexdigest()
def read(p): return json.loads(p.read_bytes())
out=root/('replay-'+str(time.time_ns()))
out.mkdir()
print(out,flush=True)
def run(stage,prefix,*args):
    old=set(root.glob(prefix+'*'))
    r=subprocess.run([sys.executable,'-B','-X','utf8',stage+'.py',*args],cwd=root,capture_output=True,timeout=480)
    (out/(stage+'.log')).write_bytes(r.stdout+r.stderr)
    r.check_returncode()
    new,=set(root.glob(prefix+'*'))-old
    return new
probes=run('probe_inputs','run-')
archive=root/'run-1797134520657179400'
for n in ('ret','mov','shl','xor'):
    assert read(probes/n/'result.json')['status']=='CONDITIONAL'
    for artifact in ('request.json','task.json','Task.lean','lean.log','Contract.md'):
        assert h(probes/n/artifact)==h(archive/n/artifact),(n,artifact)
entry=run('verify_entries','check-')
paths=run('verify_paths','paths-',entry.name)
for run1,run2,stem in [(entry,root/'check-1797134607657370200','Entry'),(paths,root/'paths-1797134732157612200','Paths')]:
    for suffix in ('.lean','.log'):
        assert h(run1/(stem+suffix))==h(run2/(stem+suffix))
env=dict(os.environ,LEAN_PATH=';'.join(map(str,[paths,entry,r6/'lib'])),LEAN_NUM_THREADS='1',TMP=str(out),TEMP=str(out))
(out/'Control.lean').write_bytes((root/'Control.lean').read_bytes())
r=subprocess.run([str(lean),'-j1','-s','65536','-o','Control.olean','Control.lean'],cwd=out,env=env,capture_output=True,timeout=120)
(out/'control.log').write_bytes(r.stdout+r.stderr)
r.check_returncode()
assert (out/'control.log').read_text('utf8')==(root/'control.log').read_text('utf8')
summary={'probes':probes.name,'entry':entry.name,'paths':paths.name,'control_sha256':h(out/'Control.lean'),'cases':read(paths/'summary.json'),'result':'PASS'}
(out/'replay.json').write_text(json.dumps(summary,indent=2),encoding='utf8')
print(summary)
