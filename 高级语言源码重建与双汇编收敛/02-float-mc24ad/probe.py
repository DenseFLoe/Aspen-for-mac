"""Windows probes of locally generated B objects only. No tolerance tests."""
import ctypes as c
import hashlib, json, math, random, struct, sys, time
from fractions import Fraction
from pathlib import Path
from run import dump, sha

SEED=241215
def raw(x):
    return struct.pack('>d',x)
def bits(x):
    return int.from_bytes(raw(x),'big')
def out(xs):
    return b''.join(map(raw,xs))
def serial(xs):
    s=0.
    for x in xs: s+=x
    return s

def lanes(xs, residue):
    # Scalar peel seeds lane zero, then eight partial sums and a fixed tree.
    peel=residue//8
    if len(xs)<8+peel: return serial(xs)
    end=len(xs)-(len(xs)-peel)%8
    v=[0.]*8
    if peel: v[0]=xs[0]
    for i in range(peel,end,8):
        for j in range(8): v[j]+=xs[i+j]
    s=((v[0]+v[2])+(v[4]+v[6]))+((v[1]+v[3])+(v[5]+v[7]))
    for x in xs[end:]: s+=x
    return s

def group(head,tail=((2,1.),)):
    # Negative sentinel would dominate many tests if included.
    return list(head),list(tail)
def samples():
    for n in [-1,0,1,12,13]:
        yield 'guard'+str(n),n,[],False
    yield 'layout',4,[group([-2.,3.],[(2,-4.),(2,5.)]),None,
                       group([],[(3,-6.)]),group([-1.],[])],False
    for count in [1,2,3,4,7,8,9,10,15,16,17,23,24,25,31,32,33,63,64,65]:
        yield 'wide'+str(count),13,[group([2.**53]+[1.]*(count-1))],False
    yield 'single',2,[group([2.**24,1.])],False
    yield 'tiny',2,[group([-5e-324])],False
    yield 'underflow',2,[group([5e-324],[(1,.5)])],False
    yield 'round_product',2,[group([1.,2.**-53],[(1,1.5)])],False
    rng=random.Random(SEED)
    for t in range(128):
        n=rng.choice([2,3,7,8,9,12,13,16,17])
        groups=[]
        for j in range(rng.randint(1,n)):
            if rng.randrange(7)==0:
                groups.append(None)
                continue
            head=[math.ldexp(rng.choice([-1.,1.])*rng.random(),rng.randrange(-50,51))
                  for _ in range(rng.randrange(42))]
            tail=[(rng.randint(1,n),rng.choice([-1.,1.])*rng.random()) for _ in range(rng.randrange(8))]
            groups.append(group(head,tail))
        yield 'random'+str(t),n,groups,False
    qnan=struct.unpack('>d',bytes.fromhex('fff8000000001234'))[0]
    yield 'signed_zero',2,[group([-0.],[(2,-0.)])],True
    yield 'tail_qnan',2,[group([3.],[(2,2.),(2,qnan)])],True
    yield 'head_qnan',2,[group([qnan])],True
    yield 'infinity',2,[group([math.inf])],True
    yield 'overflow',2,[group([1e308,1e308])],True
    yield 'zero_times_inf',2,[group([],[(2,math.inf)])],True

def specimen(n,groups,residue,special):
    idx,values,width,prefix=[],[],[],[]
    w=[0.]*max(1,n)
    fast=slow=0.
    exact=Fraction(0)
    for g in groups+[None]*(n-len(groups)):
        if g is None:
            width.append(0)
            prefix.append(0)
            continue
        head,tail=g
        if not special:
            xs=list(map(abs,head))
            fast=max(fast,lanes(xs,(residue+8*len(values))%16))
            slow=max(slow,serial(xs))
            exact=max(exact,sum(map(Fraction,xs),Fraction(0)))
            for i,x in tail: w[i-1]=max(w[i-1],abs(x))
        width.append(len(head)+1+len(tail))
        prefix.append(len(head))
        values+=head+[-777.]+[x for i,x in tail]
        idx+=[1]*(1+len(head))+[i for i,x in tail]
    peak=max(w)
    w[0]=fast*peak
    args=[[n],idx or [1],values or [0.],[len(values)],width or [0],prefix or [0],[-77.]*len(w)]
    return args,out(w),slow*peak,float(exact*Fraction(peak))

def call(fn,args,va,wa):
    memory=[]
    for i,v in enumerate(args):
        typ=c.c_double if i in (2,6) else c.c_int64
        buf=(typ*(len(v)+5))()
        pos=2 if c.addressof(buf)%16=={2:va,6:wa}.get(i,0) else 3
        buf[:]=[-999]*len(buf)
        buf[pos:pos+len(v)]=v
        memory.append((buf,pos,bytes(buf)))
    fn(*(c.byref(buf,8*pos) for buf,pos,_ in memory))
    for buf,pos,old in memory[:-1]: assert bytes(buf)==old
    buf,pos,old=memory[-1]
    end=pos+len(args[-1])
    assert bytes(buf)[:8*pos]==old[:8*pos] and bytes(buf)[8*end:]==old[8*end:]
    return buf[pos:end]

def test(root,links,rid,cases):
    folder=root/rid
    dll=folder/'probe.dll'
    assert sha(dll.read_bytes())==links['builds'][rid]['dll']
    lib=c.CDLL(str(dll))
    fn=lib.MC24AD
    fn.argtypes=[c.c_void_p]*7
    fn.restype=None
    controls=lib.read_mxcsr() & 0xffc0
    assert controls==0x1f80
    digest=hashlib.sha256()
    count=bad=serial_bad=exact_bad=worst=tail_bad=0
    examples={}
    errors=[]
    start=time.perf_counter()
    for label,va,wa,special,(args,model,slow,exact) in cases:
        got=call(fn,args,va,wa)
        assert lib.read_mxcsr() & 0xffc0 == controls
        data=out(got)
        digest.update(data)
        if wa==0 and (special or label in ('layout','wide8','wide9','wide17','single','tiny','round_product')):
            examples[label+'@'+str(va)]=[data[:8].hex(),None if special else model[:8].hex(),
                                        None if special else raw(slow).hex(),None if special else raw(exact).hex()]
        if special: continue
        count+=1
        bad+=data!=model
        tail_bad+=data[8:]!=model[8:]
        serial_bad+=raw(slow)!=data[:8]
        exact_bad+=raw(exact)!=data[:8]
        assert 0<=got[0]<math.inf
        delta=abs(bits(got[0])-bits(exact))
        if delta>worst:
            worst=delta
            errors=[label,va,wa,data[:8].hex(),raw(exact).hex()]
    return dict(seconds=time.perf_counter()-start,mxcsr_control=hex(controls),
                calls=len(cases),finite_calls=count,output_sha256=digest.hexdigest(),
                mismatch_A_model=bad,tail_mismatch=tail_bad,mismatch_serial=serial_bad,
                mismatch_exact=exact_bad,max_steps_exact=worst,first_worst=errors,examples=examples)

if __name__=='__main__':
    if not __debug__: raise SystemExit('Assertions required')
    root=Path(sys.argv[1]).resolve()
    links=json.loads((root/'links.json').read_bytes())
    cases=[(label,v,w,s,specimen(n,g,v,s)) for label,n,g,s in samples() for v in (0,8) for w in (0,8)]
    results={}
    for rid in links['builds']:
        r=test(root,links,rid,cases)
        results[rid]=r
        print(rid,r['calls'],r['mismatch_A_model'],r['mismatch_serial'],r['mismatch_exact'],
              r['max_steps_exact'],r['tail_mismatch'],r['output_sha256'][:9])
    dump(root/'observations.json',dict(seed=SEED,examples_order=['actual','A_model','serial','exact_once'],
                                       results=results))
