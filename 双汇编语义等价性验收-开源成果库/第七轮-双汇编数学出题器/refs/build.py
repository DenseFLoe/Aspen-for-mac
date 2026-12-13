from pathlib import Path
import subprocess,os,sys
base=Path(__file__).resolve().parents[1]
os.chdir(base)
zig=base.parents[1]/'tool/编译工具链/Zig-0.13.0/zig.exe'
a=Path('refs/capstone-5.0.6/src')
out=Path(sys.argv[1])
if out.exists(): raise SystemExit('fresh binary path required')
src=sorted(a.glob('*.c'))+sorted((a/'arch/X86').glob('*.c'))
cache=Path('refs/build');cache.mkdir(exist_ok=True)
env=dict(os.environ,ZIG_LOCAL_CACHE_DIR=str(cache.resolve()),ZIG_GLOBAL_CACHE_DIR=str(cache.resolve()),TMP=str(cache.resolve()),TEMP=str(cache.resolve()))
cmd=[zig,'cc','-O2','-DCAPSTONE_HAS_X86','-DCAPSTONE_USE_SYS_DYN_MEM','-I'+str(a/'include'),'-I'+str(a),'core/cross.c',*src,'-o',out]
print(subprocess.list2cmdline(cmd),flush=True)
raise SystemExit(subprocess.run(cmd,env=env).returncode)
