from pathlib import Path as P
import hashlib,sys,os,json,datetime
old=P('../第二轮-验收器独立考试');site=old/'env/venv/Lib/site-packages'
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def run():
 files=[*P('src').glob('*.py'),*P('src').glob('*.json'),*P('lab').glob('*.py'),P('lab/cpu.c'),P('archive/lean-release.json'),P('archive/lean/bin/lean.exe'),P('archive/lean/bin/cadical.exe'),old/'evidence/locked.txt',*sorted((old/'env/cozy/cozy').rglob('*.py'))]
 files+=[site/p for p in ['angr/engines/vex/claripy/irop.py','angr/engines/successors.py','z3/lib/libz3.dll','claripy/backends/backend_z3.py','pyvex/lib/pyvex.dll'] if (site/p).exists()]
 files+=[P('../../tool/编译工具链/MinGW/x64/m64/bin')/(n+'.exe') for n in ['as','objcopy']]
 files+=[P('data/regression.jsonl'),P('data/regression-gates.json'),P('data/smoke.jsonl')]
 freeze={'utc':datetime.datetime.now(datetime.timezone.utc).isoformat(),'rev':'r4-1','blindQ':'eef73e210b7fbc005abc2f0c2bbc7ec7a9f1e59db5a1aa580fec6cffde5ead23','blindA':'f51d98586a0cc934c332dec49e897b07e87e119c5c4a10ebb811c41eb28357be','lean_asset':'c2fcf1cba1089e526e184de2a6f6763a6e15596a2991f096dfacd4a6e3ce2cdd','judgment':'Fail closed. E only on independent total-domain Lean proof. N only on same witness Lean proof. U otherwise. Cases never dropped. No promotion from raw cozy alone.','files':{p.as_posix():sha(p) for p in files}}
 with P('freeze.json').open('x',encoding='utf8') as f:json.dump(freeze,f,ensure_ascii=False,indent=1)
 print(freeze['utc'],len(files),sha(P('freeze.json')))
if __name__=='__main__':run()