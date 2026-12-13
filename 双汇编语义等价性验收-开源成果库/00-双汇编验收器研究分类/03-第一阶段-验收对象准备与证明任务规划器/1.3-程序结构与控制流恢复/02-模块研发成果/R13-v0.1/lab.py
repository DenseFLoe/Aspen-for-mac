"""Windows research harness. Only call on the local, named research archives and our own fixtures."""
import sys, hashlib, json, os, platform, subprocess, time, csv, datetime
from pathlib import Path as P
SRC = P(__file__).resolve().parent
STAGE = SRC.parents[2]
LIB = STAGE.parents[1]
CLASS = STAGE.parent
OUT = SRC.parents[1] / '01-研究资料' / '20261213-R13'
MATCH = STAGE / '1.4-双边候选结构匹配'
SRC14 = MATCH / '02-模块研发成果' / 'R14-v0.1'
OUT14 = MATCH / '01-研究资料' / '20261213-R14'
H2 = LIB/'第二轮-验收器独立考试'
H3 = LIB/'第三轮-cozy专项可行性研究'
H4 = LIB/'第四轮-cozy可信语义与独立证明审查'
STATIC = LIB.parent/'第一阶段机器码静态一致性验收器研究'
LLVM = STATIC/'bin'
GNU = LIB.parent/'tool/编译工具链/MinGW/x64/m64/bin'
GNU32 = LIB.parent/'tool/编译工具链/MinGW/x86/m32/bin'
LEAN = LIB/'第五轮-x86与x64可信指令语义提升研究/archive/lean/bin/lean.exe'
VP = H2/'env/venv/Scripts/python.exe'
SITE = H2/'env/venv/Lib/site-packages'
GH = P('C:/ghidra122')
JAVA = P('C:/jdk25/bin')
UTC8 = datetime.timezone(datetime.timedelta(hours=8))
def now():
    return datetime.datetime.now(UTC8).isoformat(timespec='milliseconds')
def sha(b):
    return hashlib.sha256(b).hexdigest()
def digest(p):
    with P(p).open('rb') as f:
        return hashlib.file_digest(f,'sha256').hexdigest()
def rel(p):
    return P(os.path.relpath(p, LIB)).as_posix()
def canon(x):
    return json.dumps(x, ensure_ascii=False, sort_keys=True, allow_nan=False, separators=(',',':')).encode()
def objid(x):
    return sha(canon(x))
def check(cond, detail):
    if not cond:
        raise ValueError(detail)
def pairs(p):
    d={}
    for k,v in p:
        check(k not in d, 'duplicate key '+k)
        d[k]=v
    return d
def no_nonint(s):
    raise ValueError('not an integer '+str(s))
def parse(raw):
    s=raw.decode('utf8') if type(raw)==bytes else raw
    x=json.loads(s,object_pairs_hook=pairs,parse_float=no_nonint,parse_constant=no_nonint)
    canon(x) # reject unpaired surrogates
    return x
def load(p):
    return parse(P(p).read_bytes())
def read(p):
    # External data (including floating point timings and tool scores).
    return json.loads(P(p).read_text(encoding='utf-8-sig'),object_pairs_hook=pairs,parse_constant=no_nonint)
def put(p,data):
    p=P(p)
    p.parent.mkdir(parents=True,exist_ok=True)
    p.write_bytes(data.encode('utf8') if isinstance(data,str) else data)
def dump(p,x):
    put(p,json.dumps(x,ensure_ascii=False,sort_keys=True,allow_nan=False,indent=2)+'\n')
def table(p,rows):
    rows=list(rows)
    p.parent.mkdir(parents=True,exist_ok=True)
    with p.open('w',encoding='utf8',newline='') as f:
        writer=csv.DictWriter(f,fieldnames=list(rows[0]),lineterminator='\n')
        writer.writeheader(); writer.writerows(rows)
def stamp(p):
    return {'file':rel(p),'size':p.stat().st_size,'sha256':digest(p)}
def run(base,name,args,*,cwd=None,timeout=90,env=None,ok=(0,),stdin=None):
    base=P(base)
    base.mkdir(parents=True,exist_ok=True)
    cwd=P(cwd or base).resolve()
    opts={'PYTHONDONTWRITEBYTECODE':'1','PYTHONUTF8':'1','PYTHONHASHSEED':'0',
          'TEMP':str(cwd),'TMP':str(cwd),'TMPDIR':str(cwd),**(env or {})}
    args=list(map(str,args))
    rec={'start':now(),'cwd':str(cwd),'args':args,'env_overrides':opts,'limit_s':timeout}
    t=time.perf_counter()
    try:
        p=subprocess.run(args, input=stdin, capture_output=True, cwd=cwd,
                         env={**os.environ,**opts},timeout=timeout)
        out,err=p.stdout,p.stderr
        rec.update(status='exit',rc=p.returncode)
    except subprocess.TimeoutExpired as e:
        out,err=e.stdout or b'',e.stderr or b''
        rec.update(status='timeout',rc=None)
    except OSError as e:
        out,err=b'',str(e).encode()
        rec.update(status='failed',rc=None)
    rec.update(elapsed_ms=round(1000*(time.perf_counter()-t)),end=now(),
               stdout_sha256=sha(out),stderr_sha256=sha(err))
    put(base/(name+'.out'),out); put(base/(name+'.err'),err)
    dump(base/(name+'.json'),rec)
    if ok is not None:
        check(rec['rc'] in ok, (name,rec['rc'],err[-600:],out[-600:]))
    return rec,out,err
def environment(base):
    entries=[]
    for k,tool,sw in [
        ('python',P(sys.executable),'--version'),('cozy-python',VP,'--version'),
        ('clang',LLVM/'clang.exe','--version'),('lld',LLVM/'lld-link.exe','--version'),
        ('llvm-objdump',LLVM/'llvm-objdump.exe','--version'),
        ('llvm-readobj',LLVM/'llvm-readobj.exe','--version'),
        ('objdiff',LLVM/'objdiff-cli.exe','--version'),('gcc',GNU/'gcc.exe','--version'),
        ('gcc32',GNU32/'gcc.exe','--version'),('as',GNU/'as.exe','--version'),
        ('as32',GNU32/'as.exe','--version'),('ld',GNU/'ld.exe','--version'),
        ('objdump',GNU/'objdump.exe','--version'),('nm',GNU/'nm.exe','--version'),
        ('objcopy',GNU/'objcopy.exe','--version'),('lean',LEAN,'--version'),
        ('java',JAVA/'java.exe','-version'),('javac',JAVA/'javac.exe','-version')]:
        if not tool.exists():
            entries.append({'name':k,'missing':str(tool)});continue
        rec,a,b=run(base,k,[tool,sw],ok=None)
        entries.append(dict(name=k,rc=rec['rc'],version=(a+b).decode('utf8','replace').splitlines()[:3],**stamp(tool)))
    import iced_x86, importlib.metadata as meta
    entries.extend(dict(name=p.name,**stamp(p)) for p in [
       *P(iced_x86.__file__).parent.glob('*.pyd'),GH/'Ghidra/application.properties',
       GH/'Ghidra/Features/VersionTracking/lib/VersionTracking.jar',GH/'Ghidra/Framework/SoftwareModeling/lib/SoftwareModeling.jar',
       *[p for w in ('cc1.exe','collect2.exe') for b in (GNU,GNU32) for p in b.parent.glob('libexec/gcc/*/*/'+w)]]
       if p.is_file())
    dump(base/'tools.json',dict(at=now(),os=platform.platform(),machine=platform.machine(),
        python=sys.version,iced_x86=meta.version('iced-x86'),exe=sys.executable,tools=entries,
        python_venv={d.name:d.version for d in meta.distributions(path=[str(SITE)])},
        script=stamp(P(__file__))))
    print('environment',len(entries),[e['name'] for e in entries if 'missing' in e or e.get('rc',0)!=0])
if __name__=='__main__':
    environment(P(sys.argv[1])/'env')
