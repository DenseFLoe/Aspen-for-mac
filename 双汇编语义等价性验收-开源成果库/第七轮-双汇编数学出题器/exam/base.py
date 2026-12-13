"""Independent R7 examination. Generate source and bytes without importing the setter."""
import csv,json,hashlib,os,subprocess,random,secrets,sys,copy,platform
from datetime import datetime
from pathlib import Path
EX=Path(__file__).resolve().parent
ROOT=EX.parent
BIN=ROOT.parents[1]/'tool/编译工具链/MinGW/x64/m64/bin'
PIN='fa3689f1ded1a42be4ce52f1cf0f01d3b622e1746815ceec21bb012b89321f87'
def h(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def stamp():return datetime.now().astimezone().isoformat()
def read(p):return json.loads(p.read_bytes())
def dump(p,obj):
    with p.open('x',encoding='utf8',newline='\n') as f:
        f.write(json.dumps(obj,ensure_ascii=False,indent=1)+'\n')
def encode(q):return json.dumps(q,ensure_ascii=False,separators=(',',':')).encode('utf8')
def check(cond,msg):
    if not cond:raise ValueError(msg)
def lock():
    check(h(ROOT/'freeze.json')==PIN,'wrong freeze')
    return {p:h(ROOT/'core'/p) for p in ('Contract.md','Protocol.md')}
def capture():
    out=EX/'seed.json'
    dump(out,dict(freeze=PIN,boundaries=lock(),at=stamp(),seed=secrets.token_hex(32),python=sys.version,platform=platform.platform()))
if __name__=='__main__':capture()
