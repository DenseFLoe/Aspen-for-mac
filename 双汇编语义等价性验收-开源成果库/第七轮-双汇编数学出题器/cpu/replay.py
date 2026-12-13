from pathlib import Path
from datetime import datetime
import sys,subprocess,hashlib,json,os,re,shutil
from build import ROOT,sha
if not __debug__ or len(sys.argv)!=3 or not all(re.fullmatch('[a-zA-Z0-9_-]+',v) for v in sys.argv[1:]):raise SystemExit('py -3 -B -X utf8 replay.py SOURCE NEW')
src,dest=sys.argv[1:]
os.chdir(ROOT)
p=ROOT/src
d=ROOT/dest
d.mkdir()
r5=ROOT.parents[1]/'第五轮-x86与x64可信指令语义提升研究'
r6=ROOT.parents[1]/'第六轮-双汇编可靠出题器'
lib=r6/'lib'
lean=r5/'archive/lean/bin/lean.exe'
shutil.copyfile(ROOT/'Replay.lean',d/'Replay.lean')
def index(directory):
    return {r[66:]:r[:64] for r in (directory/'SHA256SUMS.txt').read_text('utf8').splitlines() if len(r)>66}
records=[]
for root,files in [(r5,[lean]),(r6,sorted([*lib.rglob('*.olean'),*lib.rglob('*.lean')]))]:
    idx=index(root)
    for path in files:
        name=path.relative_to(root).as_posix();h=sha(path)
        assert idx[name]==h,(name,h)
        records.append([root.name,name,h])
for path in [p/'cpu64.json',p/'cpu64.exe',p/'observations.tsv',p/'abi.tsv',d/'Replay.lean']:
    records.append(['cpu',path.relative_to(ROOT).as_posix(),sha(path)])
(d/'inputs.json').write_text(json.dumps(records,ensure_ascii=False,indent=2),encoding='utf8')
doc=json.loads((p/'cpu64.json').read_bytes());assert doc['sha256']==sha(p/'cpu64.exe')
pe=(p/'cpu64.exe').read_bytes()
with open(d/'programs.tsv','w',encoding='ascii') as out:
    for item in doc['leaves']:
        raw=bytes.fromhex(item['hex']);start=item['file_offset'];assert pe[start:start+len(raw)]==raw
        print(len(item['asm']),*raw,sep='\t',file=out)
env=dict(os.environ,LEAN_PATH=str(lib),LEAN_NUM_THREADS='1')
with open(d/'commands.txt','w',encoding='utf8') as f:
    for name,args in [('build',['-o',dest+'/Replay.olean']),('experimental',['--run'])]:
        cmd=[str(lean),'-j1','-s65536',*args,dest+'/Replay.lean',*([src,dest] if name=='experimental' else [])]
        print(datetime.now().astimezone().isoformat(),cmd,file=f,flush=True)
        completed=subprocess.run(cmd,cwd=ROOT,env=env,capture_output=True,timeout=180)
        raw=(completed.stdout+completed.stderr).decode('utf8','replace')
        print(datetime.now().astimezone().isoformat(),completed.returncode,file=f)
        (d/(name+'.log')).write_bytes(completed.stdout+completed.stderr)
        print(raw[:2400])
        completed.check_returncode()
        if name=='experimental':assert 'single=5184' in raw and 'whole=480' in raw
