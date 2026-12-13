"""R6 frozen setter with only the output path and child cache environment redirected."""
from pathlib import Path
import json, hashlib, os, sys, time, subprocess
from unittest.mock import patch

HERE = Path(__file__).resolve().parent
R6 = HERE.parent.parent/'第六轮-双汇编可靠出题器'
lock=R6/'freeze.json'
def h(p):
    return hashlib.sha256(p.read_bytes()).hexdigest()
assert h(lock)=='949658cc1cd8711f1934a6ad54250553ce3a7b94557f26538fbecd7a49ab9bde'
for path, digest in json.loads(lock.read_bytes())['files'].items():
    assert h(R6/path)==digest
sys.path.insert(0,str(R6/'lab'))
sys.dont_write_bytecode=True
import make
original = subprocess.run
out = HERE / ('run-' + str(time.time_ns()))
out.mkdir()
def run(*args, **kwargs):
    env = kwargs['env']
    env.update(ZIG_LOCAL_CACHE_DIR=str(out/'local'),ZIG_GLOBAL_CACHE_DIR=str(out/'global'),
               TMP=str(out),TEMP=str(out),TMPDIR=str(out))
    return original(*args, **kwargs)
q=[('ret','routine','ret','c3'),
   ('shl','fragment','shl dword ptr [rax], 32','c12020'),
   ('mov','fragment','mov eax, dword ptr [rcx]','8b01'),
   ('xor','fragment','xor eax, eax','31c0')]
rows={}
with patch.object(subprocess,'run',run):
    for key,kind,asm,bs in q:
        side=dict(asm=asm,hex=bs)
        inp=dict(mode='x64',kind=kind,contract='Z64-RX-v1',A=side,B=side)
        p=out/(key+'.json')
        p.write_text(json.dumps(inp),encoding='utf-8')
        rows[key]=make.issue(p,out/key)
        print(key,rows[key]['status'],rows[key].get('detail'))
(out/'status.json').write_text(json.dumps(rows,indent=2),encoding='utf-8')
print(out)
