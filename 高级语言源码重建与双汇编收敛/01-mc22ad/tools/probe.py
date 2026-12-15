"""Bounded observations of our own Windows builds, against a copying oracle."""
import ctypes as ct
import hashlib, itertools, json, random, subprocess, sys
from pathlib import Path
from run import BASE, dump, inventory, sha, short

I = ct.c_longlong
SEED = 221215
CANARY = 0x3333555566661111
SPECIAL = [0,1,-2**63,0x7ff0000000000000,0x7ff8123400001111,-0x10000000000000]

def cases():
    # Only constructs well-sized arrays. Guards include unused sentinel storage.
    for n,m in [(0,0),(0,1),(1,0),(-1,1),(1,-1)]:
        yield "guard",n,m,[1],[1],[1],[1],[1]
    rng=random.Random(SEED)
    def make(label,lens,r,c):
        n,m=len(lens),sum(lens)
        def signed(p):
            return [v*rng.choice((-1,1)) for v in p]
        return (label,n,m,list(lens),signed(r),signed(c),
                [rng.randint(1,n) for _ in range(m)],
                [SPECIAL[i] if i<len(SPECIAL) else rng.randrange(-2**63,2**63) for i in range(m)])
    for n in range(1,4):
        for lens in itertools.product(range(3),repeat=n):
            if not sum(lens):
                continue
            for r in itertools.permutations(range(1,n+1)):
                for c in itertools.permutations(range(1,n+1)):
                    yield make("small",lens,r,c)
    for width in [1,2,7,8,9,15,16,17,31,32,33,127]:
        yield make("edge",[width,0,1,2],[3,2,4,1],[2,4,3,1])
    for _ in range(128):
        n=rng.randint(2,19)
        def perm():
            return rng.sample(range(1,n+1),n)
        yield make("random",[rng.randint(0,23) for _ in range(n)],perm(),perm())

def expected(n,m,lens,r,c,col,val,w,owner):
    if n<=0 or m<=0:
        return [[n],col,val,[m],lens,r,c,w,owner]
    # Gather whole old rows, independent of the in-place movement algorithm.
    starts=list(itertools.accumulate(lens,initial=0))
    inverse=[list(map(abs,c)).index(j)+1 for j in range(1,n+1)]
    order=[]
    # Empty rows retain their old one-based start, with no subtraction.
    displacements=[s+1 for s in starts[:-1]]
    row_at=[]
    for row in map(abs,r):
        a,b=starts[row-1:row+1]
        if b>a:
            displacements[row-1]=a-len(order)
        order.extend(range(a,b))
        row_at.extend([row]*(b-a))
    # The smallest slot in each orbit is the only surviving owner.
    marks=[0]*m
    seen=set()
    for j in range(m):
        if j not in seen:
            marks[j]=row_at[j]
            while j not in seen:
                seen.add(j)
                j=order[j]
    return [[n],[inverse[col[i]-1] for i in order],[val[i] for i in order],[m],
            [lens[abs(i)-1] for i in r],r,c,displacements+inverse,marks]

def test(fn):
    counts={}
    digest=hashlib.sha256()
    for idx,(label,n,m,lens,r,c,col,val) in enumerate(cases()):
        w=[-99]*max(1,2*n)
        owner=[-98]*max(1,m)
        arrays=[[n],col,val,[m],lens,r,c,w,owner]
        want=expected(n,m,lens,r,c,col,val,w,owner)
        for alignment in (0,8):
            memory=[]
            for v in arrays:
                buf=(I*(len(v)+5))()
                start=2 if (ct.addressof(buf)%16)==alignment else 3
                buf[:]=[CANARY]*len(buf)
                buf[start:start+len(v)]=v
                memory.append((buf,start))
            fn(*(ct.byref(buf,8*start) for buf,start in memory))
            for j,((buf,start),e) in enumerate(zip(memory,want)):
                assert buf[:]==[CANARY]*start+e+[CANARY]*(len(buf)-start-len(e)),(idx,j)
                digest.update(bytes(buf)[8*start:8*(start+len(e))])
            counts[label]=counts.get(label,0)+1
    return dict(calls=counts,total=sum(counts.values()),outputs_sha256=digest.hexdigest())

if __name__=="__main__":
    if not __debug__:
        raise SystemExit("Assertions required")
    zig,build,output=map(lambda s:Path(s).resolve(),sys.argv[1:4])
    ids=sys.argv[4:]
    assert ids and not (build/"link_marker.obj").exists()
    assert sha(zig.read_bytes())=="2e44af5bbf7a72ef8cbdae370284687c95d65a19affa469d2ad0364d905b8e84"
    marker=build/"link_marker.c"
    source=(BASE/"tools"/marker.name).read_bytes()
    if marker.exists():
        assert marker.read_bytes()==source
    else:
        with marker.open("xb") as f:
            f.write(source)
    cc=["cc","-target","x86_64-windows-gnu","-ffreestanding","-c",marker.name,"-o","link_marker.obj"]
    link=["lld-link","/dll","/noentry","/nodefaultlib","/noimplib","/export:MC22AD",
          "/out:probe.dll","mc22ad.obj","../link_marker.obj"]
    subprocess.run([zig,*cc],cwd=short(build),check=True)
    results={}
    for rid in ids:
        folder=build/rid
        assert not (folder/"probe.dll").exists()
        obj=(folder/"mc22ad.obj").read_bytes()
        expected_text=json.loads((BASE/"runs"/rid/"metrics.json").read_bytes())["text_sha256"]
        assert sha(inventory(obj)[0])==expected_text
        subprocess.run([zig,*link],cwd=short(folder),check=True)
        library=ct.WinDLL(str(folder/"probe.dll"))
        fn=library.MC22AD
        fn.argtypes=[ct.c_void_p]*9
        fn.restype=None
        results[rid]=dict(obj_sha256=sha(obj),dll_sha256=sha((folder/"probe.dll").read_bytes()),**test(fn))
    dump(output,dict(seed=SEED,owner_mod16=[0,8],zig=sha(zig.read_bytes()),cc=cc,link=link,results=results))
