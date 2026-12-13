"""Run on the known, trusted demo only. Do not execute code from untrusted question packages."""
from pathlib import Path as P
import subprocess,os,json,hashlib,sys
def sha(p):return hashlib.sha256(P(p).read_bytes()).hexdigest()
def require(b):
 if not b:raise ValueError('identity or replay failure')
lean=P(sys.argv[1]).resolve()
os.chdir(P(__file__).resolve().parent)
for l in P('CONTENTS.sha256').read_text('utf8').splitlines():require(sha(l[66:])==l[:64])
meta=json.loads(P('lib/bundle.json').read_bytes())
require(sha(lean)==meta['lean'])
r=json.loads(P('result.json').read_bytes())
require(r['status']=='CONDITIONAL' and sha('freeze.json')==r['cert']['freeze'])
for f,h in r['cert']['files'].items():require(sha(f)==h)
env=dict(os.environ,LEAN_PATH=str(P('lib').resolve()),LEAN_NUM_THREADS='1')
def run(args,path):
 p=subprocess.run([lean,'-j1',*args],cwd=path,env=env,timeout=75,capture_output=True)
 text=(p.stdout+p.stderr).decode('utf8','replace')
 if p.returncode:raise RuntimeError(text[:500])
 require('sorry' not in text and 'warning' not in text)
 return text.replace('\r\n','\n')
if '--source' in sys.argv:
 if list(P('lib').rglob('*.olean')):sys.exit('source build needs a fresh, source-only copy')
 for mod in [*meta['modules'],'Question']:
  f=mod.replace('.','/')
  run(['-o',f+'.olean',f+'.lean'],'lib')
text=run(['Task.lean'],'.')
require(text==P('lean.log').read_text('utf8') and sha('lean.log')==r['cert']['lean_output'])
print(text,'Conditional translation replayed. Task.obligation remains open.')
