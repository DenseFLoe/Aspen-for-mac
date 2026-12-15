"""Serial, isolated AspenBuild environment experiment, Windows x64."""
import os, sys, time, json, re, subprocess, ctypes, platform, importlib.metadata
from pathlib import Path
from functools import lru_cache

HERE=Path(__file__).resolve().parent
sys.path.insert(0,str(HERE.parent/'tools'))
from run import short, write, dump, sha, BASE
from coff import parse
from measure import baseline

LOCK='380d43838c2cb07cf7410402a33d81d57169d83618da8857aba95a737a3b8306'
AB=Path(os.environ.get('MC21_AB',BASE.parents[1]/'AspenBuild')).resolve()
def frozen():
    src=(HERE/'mc21ad.f90').read_bytes()
    assert sha(src)==LOCK and src==(BASE/'runs/76/mc21ad.f90').read_bytes()==(BASE/'mc21ad.f90').read_bytes()
    assert sha((BASE/'SHA256SUMS').read_bytes())=='c9abc891ed79a2bb27f3f52df536baa63d3c40e7d5d1e0ba050d50b9cd74484e'
    a,meta=baseline()
    assert meta['original']['sha']=='cdb23fa46393e96b3919df663a396bfc35c8c2e1c0b4c80e4c6c68cde34b14f6'
    assert sha(a)=='0d26631480d2146ef7d9c7169b84945350c6cbd7829cf984c0ddf5b07cd91877'
    return src

def invoke(cmd,env,cwd):
    return subprocess.run(cmd,env=env,cwd=short(cwd),capture_output=True,timeout=60,
           creationflags=subprocess.BELOW_NORMAL_PRIORITY_CLASS)

@lru_cache(None)
def environment(profile,package):
    root=os.environ['SystemRoot']
    system=root+r'\System32'
    env=dict(SystemRoot=root,WINDIR=root,COMSPEC=system+r'\cmd.exe',PATH=system+';'+root)
    assert profile in ('solver','engine','17.7.4') and package in ('2024.2.0','2024.2.1')
    line='call '+short(AB)+r'\env.cmd '+profile+' x64 '+package+' && set'
    r=invoke([env['COMSPEC'],'/d','/c',line],env,AB)
    assert r.returncode==0,(r.stdout,r.stderr)
    out={k.upper():v for k,v in (x.split('=',1) for x in r.stdout.decode('mbcs').splitlines() if '=' in x and not x.startswith('='))}
    assert out['AB_IF']==package and out['AB_ARCH']=='x64'
    assert Path(out['AB_ROOT']).samefile(AB)
    return out

@lru_cache(None)
def file_hash(p): return sha(Path(p).read_bytes())

def execute(dst,rid,family,package,profile,options,src):
    assert family in ('ifort','ifx') and re.fullmatch('[A-Za-z0-9_-]+',rid)
    work=dst/rid
    work.mkdir(parents=True,exist_ok=False)
    env=environment(profile,package).copy()
    env['TMP']=env['TEMP']=short(work)
    folder=Path(env['AB_INTEL'])/'bin'
    exe=folder/(family+'.exe')
    assert exe.samefile(AB/'Intel'/package/'_installdir/compiler/2024.2/bin'/exe.name)
    version=invoke([str(exe),'/QV'],env,work)
    keys=['AB_ROOT','AB_VS','AB_IF','AB_ARCH','AB_SDK','AB_INTEL','VCTOOLSVERSION','PATH','LIB','INCLUDE']
    record=dict(id=rid,package=package,profile=profile,driver=family,env={k:env[k] for k in keys},
        temp='<run>',version=(version.stdout+version.stderr).decode('mbcs',errors='replace'),
        tools={n:file_hash(folder/n) for n in [exe.name,family+'.cfg','fortcom.exe','common_clang64.dll','onnxruntime.1.12.22.721.dll']},
        config=file_hash(AB/'env.cmd'),host=platform.platform(),python=sys.version,iced=importlib.metadata.version('iced-x86'))
    record['vc']={n:file_hash(Path(env['AB_BIN'])/n) for n in ['cl.exe','link.exe','lib.exe']}
    write(work/'mc21ad.f90',src)
    cmd=[str(exe),'/nologo','/c',*options.split(),'mc21ad.f90']
    record.update(command=cmd,source=sha(src),script=sha(Path(__file__).read_bytes()))
    start=time.perf_counter()
    r=invoke(cmd,env,work)
    record.update(seconds=time.perf_counter()-start,exit=r.returncode,stdout=r.stdout.decode('mbcs',errors='replace'),
                  stderr=r.stderr.decode('mbcs',errors='replace'))
    assert (work/'mc21ad.f90').read_bytes()==src
    obj=work/'mc21ad.obj'
    if obj.exists(): record['object']=sha(obj.read_bytes())
    dump(work/'build.json',record)
    if r.returncode or 'warning #' in record['stderr']:
        print(rid,r.returncode,record['stdout'],record['stderr'],flush=True)
    return record

def grid():
    flags=[
      '/MD /O2 /winapp','/MD /winapp','/MD /O2','/MD /O2 /winapp /Qsave /4I8',
      '/MD /O3 /winapp','/MD /O1 /winapp','/MD /O2 /winapp /Ob0','/MD /O2 /winapp /fp:precise',
      '/MD /O2 /winapp /Qvec-','/MD /O2 /winapp /arch:AVX2',
    ]
    classic=[
      '/MD /O2 /winapp /Qsave','/MD /O2 /winapp /4I8','/MD /O2 /winapp /Ob1',
      '/MD /O2 /winapp /Ob2','/MD /O2 /winapp /Qunroll:0','/MD /O2 /winapp /Qunroll:2',
      '/MD /O2 /winapp /Qunroll:4','/MD /O2 /winapp /Qopt-matmul-',
      '/MD /O2 /winapp /assume:byterecl /Qsave /4I8','/MD /O2 /winapp /assume:protect_parens',
      '/MD /O2 /winapp /arch:SSE2','/MD /O2 /winapp /arch:SSE4.2','/MD /O2 /winapp /arch:AVX',
      '/MD /O2 /winapp /Qip-','/MD /O2 /winapp /Qip','/MD /O2 /winapp /Qauto',
      '/MD /O2 /winapp /Qopt-prefetch-','/MD /O2 /winapp /Oy-',
      '/MD /O2 /winapp /fp:strict','/MD /O2 /winapp /Qsave /4I8 /fp:precise /assume:byterecl',
      '/MD /O3 /winapp /Qsave /4I8','/MD /O2 /MG','/MD /O2 /winapp /Qsave /4I8 /fpp',
      '/MD /O2 /winapp /Qopt-zmm-usage:low','/MD /O2 /winapp /Qinit:zero',
    ]
    for idx,flag in enumerate(flags+classic):
        for family,letter in [('ifort','C'),('ifx','X')]:
            if family=='ifx' and idx>=len(flags):continue
            for patch in '01':
                yield f'{letter}{patch}-{idx:02}',family,'2024.2.'+patch,'solver',flag
    for family,letter in [('ifort','C'),('ifx','X')]:
        for patch in '01':
            for suffix,profile in [('engine','engine'),('prev','17.7.4'),('repeat','solver')]:
                yield f'{letter}{patch}-{suffix}',family,'2024.2.'+patch,profile,flags[0]

if __name__=='__main__':
    if not __debug__: raise RuntimeError('use assertions')
    ctypes.windll.kernel32.SetErrorMode(3)
    dst=Path(sys.argv[1]).resolve()
    src=frozen()
    for row in list(grid())[slice(*map(int,sys.argv[2:])) if len(sys.argv)>2 else slice(None)]:
        rec=execute(dst,*row,src)
        if rec['exit']==0:
            c=parse((dst/row[0]/'mc21ad.obj').read_bytes())
            print(row[0],[(s['name'],s['rawsize'],s['nrel']) for s in c['secs'] if s['name']=='.text'],flush=True)
