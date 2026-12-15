"""Windows only. Invoke from the results-library root, passing a fresh run label."""
import sys, os, subprocess, time, json, hashlib, ctypes as c, importlib.util, shutil
from pathlib import Path as P
here = P(__file__).resolve().parent
root = P.cwd()
r2 = next(root.glob("第二轮-*")) / "env"
lean = next(root.glob("第五轮-*")) / "archive/lean/bin/lean.exe"
py = r2 / "venv/Scripts/python.exe"
src = next(root.glob("第五轮补充-*")) / "lab/guard.py"
spec = importlib.util.spec_from_file_location("account", src)
g = importlib.util.module_from_spec(spec)
spec.loader.exec_module(g)
def sha(p):
    with p.open("rb") as f:
        return hashlib.file_digest(f,"sha256").hexdigest()
def memory():
    data = (g.S*13)()
    c.windll.psapi.GetPerformanceInfo.restype = g.w.BOOL
    g.ok(c.windll.psapi.GetPerformanceInfo(c.byref(data), c.sizeof(data)))
    return [g.host()[0], (data[1]*data[10]+1048575)>>20, shutil.disk_usage(root).free>>20]
def run(label, action):
    cmd = {"lean":[lean,"-j1",here/"Model.lean"],"bad":[lean,"-j1",here/"Bad.lean"],
           "smoke":[py,"-B","-u",here/"probe.py","smoke"],"full":[py,"-B","-u",here/"probe.py","full"]}[action]
    free,commit,disk = memory()
    print(f"free/commit/disk MiB {free} {commit} {disk}")
    assert free>=8192+2048 and 1000<commit<32768 and disk>=6144
    out = here/(label+".log")
    j=g.create(None,None)
    g.ok(j)
    li=g.Limit()
    li.flags=0x2000|0x200|0x10|0x8|0x20
    li.jobMB=2048<<20
    li.mask=1
    li.active=6
    li.pri=0x4000
    g.ok(g.info(j,9,c.byref(li),c.sizeof(li)))
    env=dict(os.environ,PYTHONUTF8="1",PYTHONDONTWRITEBYTECODE="1",OMP_NUM_THREADS="1",OPENBLAS_NUM_THREADS="1",PYTHONPATH=str(r2/"cozy"))
    with out.open("x",encoding="utf8") as f:
        print(json.dumps(dict(action=action,utc=g.stamp(),hashes={p.name:sha(p) for p in (src,P(__file__),cmd[0],next(x for x in cmd if isinstance(x,P) and x!=cmd[0]))},pre=[free,commit,disk])),file=f,flush=True)
        t=time.monotonic()
        p=subprocess.Popen([sys.executable,"-B","-c","import sys,subprocess;sys.stdin.buffer.read(1)==b'1' or sys.exit(90);sys.exit(subprocess.call(sys.argv[1:]))",*cmd],stdout=f,stderr=subprocess.STDOUT,stdin=subprocess.PIPE,env=env)
        try:
            g.ok(g.assign(j,int(p._handle)))
            p.stdin.write(b'1')
            p.stdin.close()
            samples=[]
            reason="exit"
            while True:
                try: p.wait(timeout=.25)
                except subprocess.TimeoutExpired: pass
                a,b,d=memory()
                samples.append([a,b,d])
                g.ok(g.query(j,9,c.byref(li),c.sizeof(li),None))
                if a<8192 or b>34816 or d<6144 or time.monotonic()-t>90:
                    reason="stop"
                    g.kill(j,124)
                    p.wait()
                    break
                if p.poll() is not None: break
        finally: g.close(j)
        report=dict(rc=p.returncode,reason=reason,peak_job_MiB=round(li.jobpeak/1048576,2),min_free=min(i[0] for i in samples),max_commit=max(i[1] for i in samples),min_disk=min(i[2] for i in samples),samples=len(samples))
        f.seek(0,2)
        print(json.dumps(report),file=f)
        print(report)
        sys.exit(p.returncode)
run(*sys.argv[1:])
