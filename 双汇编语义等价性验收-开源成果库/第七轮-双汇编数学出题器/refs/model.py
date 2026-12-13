from pathlib import Path as P
import os,sys,json,hashlib,subprocess
here=P(__file__).resolve().parents[1]
old=here.parent/'第六轮-双汇编可靠出题器'
lean=here.parent/'第五轮-x86与x64可信指令语义提升研究/archive/lean/bin/lean.exe'
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
lock=old/'freeze.json'
assert sha(lock)=='949658cc1cd8711f1934a6ad54250553ce3a7b94557f26538fbecd7a49ab9bde'
d=json.loads(lock.read_bytes())
assert sha(lean)==d['lean']
dst=P(sys.argv[1]).resolve()
dst.mkdir(exist_ok=False)
for n,v in d['files'].items():
 assert sha(old/n)==v,n
 if n.startswith('lib/') and not n.endswith('.olean'):
  t=dst/n[4:]
  t.parent.mkdir(exist_ok=True,parents=True)
  t.write_bytes((old/n).read_bytes())
(dst/'freeze6.json').write_bytes(lock.read_bytes())
(dst/'Gate.lean').write_text((dst/'AxiomGate.lean').read_text('utf8').replace('import X86','-- R7: no X86 module dependency'),'utf8')
mods=[*json.loads((dst/'bundle.json').read_bytes())['modules'],'Question']
for m in mods:
 p=m.replace('.','/')
 print(m,flush=True)
 subprocess.run([lean,'-j1','-o',p+'.olean',p+'.lean'],cwd=dst,env=dict(os.environ,LEAN_PATH=str(dst)),check=True)
print('clean build',len(mods))
