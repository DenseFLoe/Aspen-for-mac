"""Re-open one fixed release in fresh processes and redo pin in separate directories. No silent retries."""
import argparse, collections, concurrent.futures, json, subprocess, sys, time
from pathlib import Path
from ports import digest, emit, encoded, need, take
from intake import Receipt

def exercise(batch,out,passes):
    out.mkdir(parents=True,exist_ok=False)
    anchor=take(batch/"calls/04-freeze.json")["bundle_sha256"]
    setup=take(batch/"setup.json")
    need(take(batch/"calls/06-replay.json")["bundle_sha256"]==anchor,"release not replayed")
    reader=Receipt(batch/"f",anchor)
    tool=Path(__file__).with_name("freeze.py").resolve()
    steps=["pin","1.2","1.6","2.8","4.4"]
    expected={who:digest((batch/("calls/"+("01-pin" if who=="pin" else "05-read-"+who)+".json")).read_bytes())
              for who in steps}
    attempts=[(i,who) for i in range(1,passes+1) for who in steps]
    emit(out/"expectations.json",dict(batch=str(batch),anchor=anchor,tasks=attempts,
            answers=expected,script=digest(Path(__file__).read_bytes()),entry=digest(tool.read_bytes())))
    def one(note):
        i,role=note
        name="%03d-%s"%(i,role)
        argv=[sys.executable,"-B","-X","utf8",str(tool)]
        if role=="pin":
            argv.extend(["pin","--control",str(batch/"f/control"),"--contract-sha256",
                         setup["approval"]["contract_sha256"],"--out",str(out/name)])
        else:
            argv.extend(["read","--bundle",str(batch/"f"),"--bundle-sha256",anchor,"--consumer",role])
        tick=time.monotonic()
        p=subprocess.run(argv,capture_output=True,timeout=600,stdin=subprocess.DEVNULL)
        row=dict(attempt=i,role=role,argv=argv,ms=round(1000*(time.monotonic()-tick)),rc=p.returncode,
                 actual=digest(p.stdout),stderr=p.stderr.hex(),expected=expected[role])
        row["ok"]=bool(not p.returncode and not p.stderr and row["actual"]==row["expected"])
        if role=="pin":
            row["ok"]=row["ok"] and (out/name/"lock.json").read_bytes()==(batch/"f/lock.json").read_bytes()
        elif row["ok"]:
            reader.check(role,p.stdout)
        if not row["ok"]:
            with (out/(name+".stdout")).open("xb") as f:
                f.write(p.stdout)
        emit(out/(name+".json"),row)
        return row
    # Repeat sequentially and with two overlapping independent commands.
    mid=5*(passes//2)
    logs=list(map(one,attempts[:mid]))
    with concurrent.futures.ThreadPoolExecutor(max_workers=2) as pool:
        logs.extend(pool.map(one,attempts[mid:]))
    emit(out/"events.json",logs)
    stats=dict(total=len(logs),ok=sum(x["ok"] for x in logs),sequential=mid,concurrent=len(logs)-mid,
            statuses=dict(collections.Counter(str(x["rc"]) for x in logs)),events=digest((out/"events.json").read_bytes()),
            matrix=digest((out/"expectations.json").read_bytes()))
    emit(out/"summary.json",stats)
    print(stats)
    need(stats["total"]==stats["ok"],"repetition")
if __name__=="__main__":
    p=argparse.ArgumentParser()
    p.add_argument("batch",type=Path)
    p.add_argument("out",type=Path)
    p.add_argument("--passes",type=int,choices=range(2,65),default=8)
    a=p.parse_args()
    exercise(a.batch.absolute(),a.out.absolute(),a.passes)
