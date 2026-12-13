"""Run the recovered PyVEX DLL on a fixed public corpus. No use of a symbolic solver or end-program execution."""
from integrity import ROOT,LIB,SOURCES,digest,save
import sys,os,zipfile,json,traceback
from collections import Counter
if not sys.dont_write_bytecode:raise SystemExit('use py -3 -B')
out=ROOT/(sys.argv[1] if len(sys.argv)>1 else 'lift')
if out.resolve().parent!=ROOT:raise ValueError('fresh local subdirectory required')
out.mkdir()
os.chdir(out)
os.environ.update(TMP=str(out),TEMP=str(out),TMPDIR=str(out))
r2,r3,r5=SOURCES['R2'],SOURCES['R3'],SOURCES['R5+']
wheel=ROOT/'wheels/pyvex-9.2.130-py3-none-win_amd64.whl'
if digest(wheel)!='af8a73df5072fd7911b1bd829473f339586dffddffb8dc49b79b888759d34068':raise ValueError('wheel identity')
with zipfile.ZipFile(wheel) as z:
    for name in z.namelist():
        if not name.startswith('pyvex/') or name.endswith('/'):continue
        p=(out/name).resolve()
        if not p.is_relative_to(out):raise ValueError('wheel path')
        p.parent.mkdir(parents=True,exist_ok=True)
        with p.open('xb') as f:f.write(z.read(name))
sys.path[:0]=[str(out),str(r2/'env/venv/Lib/site-packages')]
summary={}
try:
    import pyvex,archinfo
    if not pyvex.__file__.startswith(str(out)):raise ValueError('module resolution')
    log=[]
    def lift(name,bits,va,raw,opt,ref=None):
        arch=archinfo.ArchAMD64() if bits==64 else archinfo.ArchX86()
        b=pyvex.IRSB(raw,va,arch,max_bytes=len(raw),opt_level=opt)
        t=str(b)
        file=f'{name}.{opt}.ir'
        (out/file).write_text(t,encoding='utf-8')
        row=dict(name=name,bits=bits,address=hex(va),hex=raw.hex(),opt=opt,exit=b.jumpkind,instructions=b.instructions,size=b.size,
                 exits=[s.jumpkind for s in b.statements if isinstance(s,pyvex.stmt.Exit)],
                 divisions=t.count('DivModS64to32'),hasRoundingRead='(sseround)' in t,ir=file)
        if ref:
            row.update(sameIR=t==ref.read_text('utf8'),original=ref.relative_to(LIB).as_posix())
        log.append(row)
    for bits in (32,64):
        img=(r5/f'run/probe{bits}.exe').read_bytes()
        for name,v in json.loads((r5/f'run/probe{bits}.json').read_bytes()).items():
            off=v['file_offset']
            raw=img[off:off+len(v['hex'])//2]
            if raw.hex()!=v['hex']:raise ValueError('body mismatch')
            lift(f'{bits}_{name}',bits,v['va'],raw,0,r5/f'run/aligned/{bits}_{name}.ir')
    for name,p,n in [('P352',r2/'inputs/352/A.bin',12),('P398',r2/'inputs/398/A.bin',19),('O4',r3/'cases/O4/A.bin',12)]:
        raw=p.read_bytes()
        if raw[n]!=0xc3:raise ValueError('boundary')
        lift(name,64,0x400000,raw[:n],0)
    for opt in (0,1):
        for txt in ('0f0b','0f0b90'):
            lift('ud_'+txt,64,0x400000,bytes.fromhex(txt),opt)
    summary=dict(version=pyvex.__version__,wheel=digest(wheel),dll=digest(out/'pyvex/lib/pyvex.dll'),python=sys.version,
                 archinfo=digest(r2/'env/venv/Lib/site-packages/archinfo/__init__.py'),
                 solverImported=any(m in sys.modules for m in ['angr','z3','claripy','cozy']),
                 originalIRCompared=sum('original' in x for x in log),sameIR=sum(x.get('sameIR',False) for x in log),allRuns=len(log))
    save(out/'results.json',log)
    save(out/'summary.json',summary)
    print(summary)
    print([(x['name'],x['exit'],x['exits'],x.get('sameIR')) for x in log if not x.get('sameIR',False)])
except Exception:
    (out/'error.txt').write_text(traceback.format_exc(),encoding='utf8')
    raise
