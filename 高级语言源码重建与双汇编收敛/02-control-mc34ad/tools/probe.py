"""Out-of-place oracle. Load only our own high-level builds."""
import ctypes as ct, itertools, random, json, hashlib, sys, time
from pathlib import Path
from collections import Counter
from run import dump, sha

seed=341215
sentinel=0x6633112222884477
special=[0,-2**63,0x7ff0000000000000,-0x10000000000000,0x7ff8000000001234,1]

def cases():
    for n in range(5):
        edges=[(c,r) for c in range(n) for r in range(c,n)]
        for mask in range(1<<len(edges)):
            cols=[[] for _ in range(n)]
            for k,(c,r) in enumerate(edges):
                if mask>>k & 1: cols[c].append(r+1)
            yield 'subset',cols
    yield 'worked',[[3,1,3],[],[3,4],[4]]
    for n in (1,2,3,11,12,13,14,31,32,33):
        for k in (0,1,2,3,16,65,257):
            yield 'boundary',[[n]*k]+[[] for _ in range(n-1)]
        yield 'overlap',[[n]]+([[] for _ in range(n-2)]+[[n]*129] if n>1 else [])
    rng=random.Random(seed)
    for _ in range(200):
        n=rng.randint(1,32)
        yield 'random',[[rng.randint(c,n) for _ in range(rng.randrange(12))] for c in range(1,n+1)]

def model(cols,values):
    n=len(cols)
    ptr=[1]
    orig=[[] for _ in cols]
    mirror=[[] for _ in cols]
    rows=[]
    bits=[]
    for c,col in enumerate(cols,1):
        for r in col:
            j=len(rows)
            v=special[j] if j<len(special) else 1000+j
            rows.append(r)
            bits.append(v)
            orig[c-1].append((r,v))
            # Incoming mirrors sorted by source column, ties reverse input order.
            if c!=r: mirror[r-1].append((c,-j,v))
        ptr.append(len(rows)+1)
    ends=[1]
    output=[]
    for m,o in zip(mirror,orig):
        output.extend((c,v) for c,_,v in sorted(m))
        output.extend(o)
        ends.append(len(output)+1)
    gap=[-987654321]*(len(output)-len(rows))
    inputs=[[n],rows+gap,ptr,[values],bits+gap,[-123]*n]
    want=[[n],[r for r,v in output],ends,[values],[v for r,v in output] if values else bits+gap,list(map(len,cols))]
    return inputs,want

def test(folder,record,rid):
    assert rid.isdigit()
    dll=folder/rid/'probe.dll'
    assert sha(dll.read_bytes())==record['image']
    lib=ct.WinDLL(str(dll.resolve()))
    fun=lib.MC34AD
    fun.argtypes=[ct.c_void_p]*6
    fun.restype=None
    fills,copies,last=(ct.c_uint64.in_dll(lib,n) for n in ('fills','copies','last_count'))
    start=time.perf_counter()
    counts=Counter()
    digest=hashlib.sha256()
    for label,cols in cases():
        for flag in (0,1):
            src,want=model(cols,flag)
            for pad in (2,3):
                buffers=[]
                for i,x in enumerate(src):
                    typ=ct.c_int32 if i==3 else ct.c_int64
                    guard=0x336699 if i==3 else sentinel
                    arr=[guard]*pad+x+[guard]*2
                    buffers.append((typ*len(arr))(*arr))
                before=fills.value
                fun(*(ct.byref(buf,pad*ct.sizeof(buf._type_)) for buf in buffers))
                if rid=='38':
                    assert fills.value-before==int(len(cols)>12)
                    if len(cols)>12: assert last.value==8*len(cols)
                for i,(buf,expected) in enumerate(zip(buffers,want)):
                    guard=0x336699 if i==3 else sentinel
                    assert buf[:]==[guard]*pad+expected+[guard]*2,(rid,label,cols,flag,i,buf[:],expected)
                    digest.update(bytes(buf))
                counts[label]+=1
    return dict(calls=counts,total=counts.total(),fills=fills.value,copies=copies.value,
                digest=digest.hexdigest(),seconds=time.perf_counter()-start)

if __name__=='__main__':
    assert __debug__
    folder=Path(sys.argv[1])
    records=json.loads((folder/'link.json').read_bytes())['results']
    results={}
    for rid,r in records.items():
        if rid=='A':continue
        results[rid]=test(folder,r,rid)
        print(rid,results[rid],flush=True)
    assert len({d['digest'] for d in results.values()})==1
    dump(folder/'probe.json',dict(seed=seed,example=model([[3,1,3],[],[3,4],[4]],1),results=results))
