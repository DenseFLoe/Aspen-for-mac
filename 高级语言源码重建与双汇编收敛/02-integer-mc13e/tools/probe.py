"""Test only our compiled B objects. SCC oracle uses transitive closure."""
import ctypes as ct
import hashlib, json, random, subprocess, sys, time
from pathlib import Path
from run import BASE, dump, inventory, sha, short

I = ct.c_longlong
SEED = 131215
GUARD = 0x5a5a5a5a5a5a5a5a

def cases():
    for n in [-1, 0]:
        yield "empty", n, []
    yield "example", 6, [[1], [0,2], [3,3], [2], [4,1], []]
    for n in range(1,4):
        for mask in range(1 << (n*n)):
            yield "exhaustive", n, [[w for w in range(n) if mask >> (v*n+w) & 1] for v in range(n)]
    for n in (7,8,9,15,16,17,31,32,33,127):
        yield "chain", n, [[i+1] for i in range(n-1)] + [[]]
        yield "ring", n, [[(i+1)%n] for i in range(n)]
        yield "isolated", n, [[] for i in range(n)]
    rng = random.Random(SEED)
    for _ in range(128):
        n = rng.randint(4,48)
        yield "random", n, [[rng.randrange(n) for _ in range(rng.randrange(8))] for i in range(n)]

def model(n, graph):
    # Pack rows in reverse order, with unused gaps and a nonzero capacity.
    first, edges = [1]*max(1,n), [0]
    for v in reversed(range(n)):
        first[v] = len(edges)+1
        edges.extend(w+1 for w in graph[v])
        edges.append(0)
    args = [[n],edges,[len(edges)],first,list(map(len,graph)) or [0],[-1]*max(n,1),
            [-2]*max(n,1),[-3],[-4]*max(n,1),[-5]*max(n,1),[-6]*max(n,1)]
    want = [x.copy() for x in args]
    want[7][0] = 0
    if n <= 0:
        return args, want
    reach = [set(row)|{v} for v,row in enumerate(graph)]
    for pivot in range(n):
        for row in reach:
            if pivot in row:
                row.update(reach[pivot])
    # Mutual reachability defines membership. DFS only predicts tie order,
    # parent links and the residual values in the shared scratch array.
    group = [frozenset(w for w in reach[v] if v in reach[w]) for v in range(n)]
    seen, active, order, roots, block = set(), [], [], {}, {}
    def visit(v):
        seen.add(v)
        roots.setdefault(group[v],v)
        active.append(v)
        want[6][-len(active)] = v+1
        for w in graph[v]:
            if w not in seen:
                want[10][w] = v+1
                visit(w)
        if roots[group[v]] == v:
            size = len(group[v])
            assert set(active[-size:]) == group[v]
            start = len(order)+1
            order.extend(x+1 for x in reversed(active[-size:]))
            del active[-size:]
            block[group[v]] = len(block)
            want[6][block[group[v]]] = start
    for v in range(n):
        if v not in seen:
            visit(v)
    assert not active and all(block[group[v]]>=block[group[w]] for v,row in enumerate(graph) for w in row)
    want[5],want[7],want[8] = order,[len(block)],[n+1]*n
    for i,v in enumerate(order):
        want[9][v-1] = i+1
    return args,want

def test(fn):
    counts = {}
    digest = hashlib.sha256()
    for idx,(kind,n,g) in enumerate(cases()):
        args,want = model(n,g)
        for a in [0,8]:
            for b in [0,8]:
                mem = []
                for k,data in enumerate(args):
                    buf = (I*(len(data)+5))()
                    start = 2 if ct.addressof(buf)%16 == (b if k==9 else a) else 3
                    buf[:] = [GUARD]*len(buf)
                    buf[start:start+len(data)] = data
                    mem.append((buf,start))
                fn(*(ct.byref(buf,8*start) for buf,start in mem))
                for k,((buf,start),v) in enumerate(zip(mem,want)):
                    assert buf[:]==[GUARD]*start+v+[GUARD]*(5-start),(idx,n,a,b,k,buf[:],v)
                    digest.update(bytes(buf)[8*start:8*(start+len(v))])
                counts[kind] = counts.get(kind,0)+1
                if kind=="example":
                    example = dict(input=args,observed=[x[i:i+len(d)] for (x,i),d in zip(mem,args)])
    return dict(calls=counts,total=sum(counts.values()),sha256=digest.hexdigest(),example=example)

if __name__=="__main__":
    if not __debug__: raise SystemExit("Assertions required")
    zig,build,output = [Path(x).resolve() for x in sys.argv[1:4]]
    ids = sys.argv[4:]
    zhash = sha(zig.read_bytes())
    assert ids and zhash=="2e44af5bbf7a72ef8cbdae370284687c95d65a19affa469d2ad0364d905b8e84"
    link = ["lld-link","/dll","/noentry","/nodefaultlib","/noimplib","/export:MC13E",
            "/out:probe.dll","mc13e.obj"]
    results = {}
    for rid in ids:
        t = time.perf_counter()
        folder = build/rid
        dll = folder/"probe.dll"
        assert not dll.exists()
        obj = (folder/"mc13e.obj").read_bytes()
        metrics = json.loads((BASE/"runs"/rid/"metrics.json").read_bytes())
        assert sha(inventory(obj)[0]) == metrics["text_sha256"]
        subprocess.run([zig,*link],cwd=short(folder),check=True,creationflags=subprocess.BELOW_NORMAL_PRIORITY_CLASS)
        lib = ct.WinDLL(str(dll))
        fn = lib.MC13E
        fn.argtypes = [ct.c_void_p]*11
        fn.restype = None
        result = test(fn)
        print(rid,result["total"],result["sha256"])
        results[rid] = dict(obj=sha(obj),dll=sha(dll.read_bytes()),seconds=time.perf_counter()-t,**result)
    dump(output,dict(seed=SEED,mod16_order_rank=[[0,0],[0,8],[8,0],[8,8]],zig=zhash,link=link,results=results))
