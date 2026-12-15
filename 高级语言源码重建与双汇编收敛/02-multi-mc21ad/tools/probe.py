"""Exercise our own DLLs only. Always use ordinary Python with assertions."""
import ctypes as ct, hashlib, itertools, json, random, subprocess, sys, time
from pathlib import Path
from run import BASE,sha,short,write,dump
from measure import split

SEED=212176
PAD=0x1111777722226666
I=ct.c_longlong

def cases():
    for n in range(1,4):
        for mask in range(1<<(n*n)):
            yield 'exhaustive',[[c+1 for c in range(n) if mask>>(r*n+c)&1] for r in range(n)]
    for n in [4,5,8,11,12,13,14,15,16,17,32,65]:
        yield 'empty',[[] for _ in range(n)]
        yield 'chain',[[r,r+1] for r in range(1,n)]+[[1]]
        yield 'deficient',[[r,r+1] for r in range(1,n-1)]+[[1],[1]]
        yield 'backtrack',[[r,r] for r in range(1,n)]+[list(range(1,n))]
    rng=random.Random(SEED)
    for _ in range(160):
        n=rng.randrange(2,32)
        yield 'random',[[rng.randrange(1,n+1) for _ in range(rng.randrange(n+1))] for _ in range(n)]

def certify(rows,mate,rank):
    # Matched edges plus an equally large vertex cover certify optimality.
    n=len(rows)
    assert sorted(mate)==list(range(1,n+1))
    selected={c:r for c,r in enumerate(mate,1) if c in rows[r-1]}
    assert len(selected)==rank
    reach=set(range(1,n+1))-set(selected.values())
    todo=list(reach)
    cols=set()
    while todo:
        for c in rows[todo.pop()-1]:
            cols.add(c)
            assert c in selected
            if selected[c] not in reach:
                reach.add(selected[c])
                todo.append(selected[c])
    assert n-len(reach)+len(cols)==rank
    assert all(set(rows[r-1])<=cols for r in reach)
    if n<=3:
        assert max(sum(c in row for c,row in zip(p,rows))
                   for p in itertools.permutations(range(1,n+1)))==rank

def oracle(rows,fill):
    n=len(rows)
    parent=[fill]*n
    cursor=[0]*n
    seen=[0]*n
    left=[fill]*n
    mate=[0]*n
    def visit(r):
        edges=rows[r-1]
        while cursor[r-1]<len(edges):
            c=edges[cursor[r-1]]
            cursor[r-1]+=1
            if not mate[c-1]:
                mate[c-1]=r
                return True
        left[r-1]=len(edges)-1
        for pos,c in enumerate(edges):
            if seen[c-1]==root: continue
            seen[c-1]=root
            prev=mate[c-1]
            parent[prev-1]=r
            left[r-1]=len(edges)-pos-2
            if visit(prev):
                mate[c-1]=r
                return True
        return False
    for root in range(1,n+1):
        parent[root-1]=-1
        visit(root)
    rank=sum(bool(x) for x in mate)
    cheap=[len(row)-i-1 for row,i in zip(rows,cursor)]
    if rank<n:
        cheap=[mate.index(r)+1 if r in mate else 0 for r in range(1,n+1)]
        missing=[c for c,r in enumerate(mate,1) if not r]
        left[:len(missing)]=missing
        for c,r in zip(missing,[j for j in range(1,n+1) if j not in mate]):
            mate[c-1]=r
    certify(rows,mate,rank)
    return mate,[rank],[parent,cheap,seen,left]

def test(lib,zero):
    for fn,count in [(lib.MC21AD,8),(lib.MC21BD,11)]:
        fn.argtypes=[ct.c_void_p]*count
        fn.restype=None
    lib.counter.restype=I
    dig=hashlib.sha256()
    counts={}
    example=None
    extra=0
    for idx,(label,rows) in enumerate([*cases(),*([('zero',[])] if zero else [])]):
        n=len(rows)
        for parity in (0,1):
            fill=-999-idx-parity
            mate,rank,work=oracle(rows,fill)
            col=[]
            first=[0]*n
            for r in (reversed(range(n)) if parity else range(n)):
                if parity: col.append(-700)
                first[r]=len(col)+1
                col.extend(rows[r])
            inp=[[n],col,[len(col)],first,list(map(len,rows))]
            if label=='chain' and n==4 and not parity:
                example=dict(rows=rows,mate=mate,rank=rank,work=work,fill=fill)
            for ad in ([True,False] if (idx+parity)%2 else [False,True]):
                want=inp+[mate,rank]+([sum(work,[])] if ad else work)
                buffers=[]
                for j,v in enumerate(want):
                    buf=(I*(len(v)+6))()
                    target=8*((parity+(j==9))%2)
                    off=2 if ct.addressof(buf)%16==target else 3
                    buf[:]=[PAD]*len(buf)
                    buf[off:off+len(v)]=v if j<5 else [fill]*len(v)
                    buffers.append((buf,off))
                before=[lib.counter(i) for i in range(3)]
                (lib.MC21AD if ad else lib.MC21BD)(*(ct.byref(b,o*8) for b,o in buffers))
                for j,((b,o),v) in enumerate(zip(buffers,want)):
                    assert b[:]==[PAD]*o+v+[PAD]*(len(b)-o-len(v)),(idx,j,b[:],v)
                    if j>=5 and n: dig.update(bytes(b)[o*8:(o+len(v))*8])
                delta=[lib.counter(i)-before[i] for i in range(3)]
                expected=int(n>12 and rank[0]!=n)
                assert delta==[expected,8*n*expected,0],(label,n,delta)
                extra+=expected
                counts[label]=counts.get(label,0)+1
    return dict(calls=counts,total=sum(counts.values()),memset=extra,
                positive_output_digest=dig.hexdigest(),example=example)

if __name__=='__main__':
    if not __debug__: raise RuntimeError('assertions required')
    zig,build,out=[Path(x).resolve() for x in sys.argv[1:4]]
    assert sha(zig.read_bytes())=='2e44af5bbf7a72ef8cbdae370284687c95d65a19affa469d2ad0364d905b8e84'
    write(build/'support.c',(BASE/'tools/support.c').read_bytes())
    cc=['cc','-target','x86_64-windows-gnu','-ffreestanding','-c','support.c','-o','support.obj']
    link=['lld-link','/dll','/noentry','/nodefaultlib','/noimplib','/export:MC21AD',
          '/export:MC21BD','/export:counter','/out:probe.dll','mc21ad.obj','../support.obj']
    def invoke(cmd,cwd):
        subprocess.run([zig,*cmd],check=True,timeout=45,cwd=short(cwd),
                       creationflags=subprocess.BELOW_NORMAL_PRIORITY_CLASS)
    invoke(cc,build)
    results={}
    for rid in ['71','73','74','76']:
        folder=build/rid
        obj=(folder/'mc21ad.obj').read_bytes()
        ref=json.loads((BASE/'runs'/rid/'coff.json').read_bytes())
        assert split(obj)[1]['secs']==ref['secs'] and split(obj)[1]['rels']==ref['rels']
        dll=folder/'probe.dll'
        assert not dll.exists()
        invoke(link,folder)
        lib=ct.WinDLL(str(dll))
        t=time.perf_counter()
        result=test(lib,rid=='76')
        results[rid]=dict(seconds=time.perf_counter()-t,obj=sha(obj),dll=sha(dll.read_bytes()),**result)
        print(rid,result)
    assert len({r['positive_output_digest'] for r in results.values()})==1
    dump(out,dict(seed=SEED,zig=sha(zig.read_bytes()),cc=cc,link=link,results=results))
