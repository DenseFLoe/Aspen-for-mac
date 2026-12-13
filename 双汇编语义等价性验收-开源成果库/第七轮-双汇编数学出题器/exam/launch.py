from seal import *
import concurrent.futures,time,traceback
seal=verify()
label=sys.argv[1] if len(sys.argv)>1 else 'official'
check(label.isascii() and label.isalnum(),'run label')
dest=ROOT/'out'/'exam'/label
raw=EX/label
dest.mkdir(parents=True)
raw.mkdir()
def execute(p):
    name=p.stem
    d=dest/name
    args=['py','-3','-B','-X','utf8','core/issue.py',str(p.relative_to(ROOT)),str(d.relative_to(ROOT))]
    info=dict(name=name,command=args,started=stamp(),request=h(p))
    t=time.perf_counter()
    try:
        run=subprocess.run(args,cwd=ROOT,capture_output=True,timeout=180)
        info.update(rc=run.returncode,seconds=round(time.perf_counter()-t,5),ended=stamp())
        (raw/(name+'.stdout')).write_bytes(run.stdout)
        (raw/(name+'.stderr')).write_bytes(run.stderr)
        if (d/'result.json').exists():info['receipt']=h(d/'result.json')
    except Exception as ex:info.update(error=repr(ex),seconds=round(time.perf_counter()-t,5),detail=traceback.format_exc())
    dump(raw/(name+'.job'),info)
    print(name,info.get('rc'),info['seconds'],flush=True)
start=stamp()
t=time.perf_counter()
reqs=sorted((SEALED/'input').glob('*.json'),key=lambda p:-p.stat().st_size)
with concurrent.futures.ThreadPoolExecutor(max_workers=2) as pool:
    list(pool.map(execute,reqs))
dump(raw/'run.json',dict(start=start,end=stamp(),wall=round(time.perf_counter()-t,3),n=len(reqs),seal=seal,verified=verify()==seal))
