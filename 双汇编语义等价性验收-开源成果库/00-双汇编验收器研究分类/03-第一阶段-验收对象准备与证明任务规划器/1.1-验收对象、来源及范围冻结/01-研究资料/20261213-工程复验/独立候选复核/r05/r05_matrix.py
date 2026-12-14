"""Independent held-out structural matrix, with expected behavior sealed before running a reader."""
from r05_reject import *
import copy
def resource(b,arch):
    start=uint(b,8);n=uint(b,12);end=start+n*18
    assert (len(b),start,n,end)==(1916,1750,9,1912) and b[end:]==bytes(4)
    def sub(v):return patch(b,start+12,word(v,2))
    yield "program",b,False
    yield "unmodified",b,True
    yield "canonical-four",b[:-4]+word(4),True
    yield "section-beyond",sub(uint(b,2,2)+1),False
    yield "section-negative",sub(-3),False
    yield "section-absolute",sub(-1),True
    for l in (0,4,8):
        raw=b[:-4]+word(l)+(b"\x80BC\0" if l==8 else b"")
        u="str"+str(l)+"-"
        for i in (0,1,3,4,5,6,7,8,9,0xffffffff):
            value=patch(raw,start,word(0)+word(i))
            yield u+"name-"+str(i),value,l==8 and 4<=i<7
        for i in (1,4,5,7,8,9):
            value=patch(raw,20,("/"+str(i)).encode().ljust(8,b"\0"))
            yield u+"section-"+str(i),value,l==8 and 4<=i<7
        yield u+"aux-over",patch(raw,start+17,b"\xff"),False
        yield u+"last-aux-over",patch(raw,start+18*(n-1)+17,b"\xff"),False
        if l==8:
            yield u+"no-null",raw[:-1]+b"Z",False
            yield u+"mid-empty",patch(patch(raw,end+5,b"\x00"),start,word(0)+word(5)),False
    slots=[];p=0
    while p<n:
        at=start+p*18;slots.append(p)
        p+=1+b[at+17]
    assert slots[-1]==8
    aux=next(i for i in range(n) if i not in slots)
    aux_start=start+18*aux
    yield "aux-not-primary",patch(b,aux_start,word(0)+word(91)),True
    ro=next(uint(b,20+40*i+24) for i in range(uint(b,2,2)) if uint(b,20+40*i+32,2))
    assert uint(b,ro+8,2)!=0
    for tag,index,ok in [("aux",aux,False),("last-primary",slots[-1],True),("outside",n,False),("primary",0,True)]:
        yield "relocation-"+tag,patch(b,ro+4,word(index)),ok
    yield "absolute",patch(b,ro+4,word(n)+word(0,2)),True
    yield "pair-width",patch(b,ro+4,word(n)+word(15,2)),arch=="x64"
def deep(b):
    start=uint(b,8);n=uint(b,12);end=start+n*18
    i=0;names=[];primary=[]
    while i<n:
        q=start+i*18;primary.append(q)
        if not uint(b,q):names.append(q)
        i+=1+b[q+17]
    assert i==n
    for tag,q in zip(["first","middle","last"],[names[0],names[len(names)//2],names[-1]]):
        yield tag+"-long-at-"+str(q),patch(b,q+4,word(uint(b,end))),False
    yield "last-aux",patch(b,primary[-1]+17,b"\xff"),False
    yield "middle-negative",patch(b,primary[len(primary)//2]+12,word(-3,2)),False
def linker(b,row):
    tables,phys=raw_tables(b)
    first,second=[v for _,_,v in tables];n=uint(first,0,4,"big");m=uint(second,0)
    assert n==row["symbol_count"]
    a=row["positions"][0]["at"]+60
    c=row["positions"][1]["at"]+60
    fp=4+4*n;refs=8+4*m;sp=refs+2*n
    syms1=first[fp:].split(b"\0",n);syms2=second[sp:].split(b"\0",n)
    def edit(w,sw,at):
        width=4 if at==a else 2
        where=4 if at==a else refs
        names=syms1.copy() if at==a else syms2.copy()
        p=w[where:where+width*n]
        slots=[p[i:i+width] for i in range(0,len(p),width)]
        if sw=="switch":
            for v in (names,slots):v[0],v[n-1]=v[n-1],v[0]
        elif sw=="misbind":
            slots[0],slots[n-1]=slots[n-1],slots[0]
        result=w[:where]+b"".join(slots)+b"\0".join(names)
        assert len(result)==len(w) and result!=w
        return patch(b,at,result)
    yield "intact",b,True
    for at,t,s in [(a,first,"first"),(c,second,"second")]:
        yield s+"-pairs-swapped",edit(t,"switch",at),False
        if s=="first" or uint(second,refs,2)!=uint(second,refs+(n-1)*2,2):
            yield s+"-association",edit(t,"misbind",at),False
        yield s+"-empty-name",patch(b,at+(fp if s=="first" else sp),b"\0"),False
    yield "index-in-middle",patch(b,c+4,word(phys[0]+1)),False
    yield "zero-in-middle",patch(b,c+8,word(0)),False
    yield "missing-member",patch(b,c+4*len(phys),word(0)),False
    yield "past-positions",patch(b,c+refs,word(len(phys)+1,2)),False
    if m>len(phys):
        yield "bound-to-spare",patch(b,c+refs,word(m,2)),False
        yield "duplicate-offset",patch(b,c+4*m,word(phys[-1])),False
def dup(tweak):
    names=[b"alpha",b"beta",b"alpha"];first=bytes(4)+bytes(12)+b"\0".join(names)+b"\0"
    second=bytes(4)+bytes(8)+bytes(4)+bytes(6)+b"alpha\0alpha\0beta\0"
    start=8+len(hdr("/",first))+len(hdr("/",second))
    a=hdr("a/",b"A");b=hdr("b/",b"B");offset=start+len(a)
    first=word(3,4,"big")+word(start,4,"big")*2+word(offset,4,"big")+first[16:]
    second=word(2)+word(start)+word(offset)+word(3)+word(1,2)+word(1 if tweak else 2,2)+word(1,2)+second[22:]
    return MGC+hdr("/",first)+hdr("/",second)+a+b
def work():
    specs={};vectors={}
    def add(tag,cl,arch,parent,b,mode,ok):
        assert tag not in specs
        change=[]
        if len(b)==len(parent):
            if len(parent)>1000000:
                j=next((x for x,(u,v) in enumerate(zip(parent,b)) if u!=v),None)
                if j is not None:
                    change=[dict(offset=j,replacement=b[j:j+8].hex())]
                    assert patch(parent,j,b[j:j+8])==b
            else:
                change=[[q,u,v] for q,(u,v) in enumerate(zip(parent,b)) if u!=v]
        keep_file=keep(H/"material"/(tag+".dat"),b) if len(b)<50000 else None
        specs[tag]=dict(kind=cl,arch=arch,original=identity(parent),material=identity(b),retained=keep_file,delta=change,expected=ok,program=mode)
        vectors[tag]=parent,b
    for path,d,b in originals():
        arch=d["arch"]
        if path.endswith("ijwhost.lib") or path.endswith("/nethost.lib"):
            for tag,raw,expected in linker(b,d):
                add(arch+"-"+Path(path).stem+"-"+tag,"link",arch,b,raw,False,expected)
        elif path.endswith("/libnethost.lib"):
            p=d["positions"];ref=next(t for t in p if t["kind"]=="coff")
            original=body(b,ref)
            for tag,raw,expected in resource(original,arch):
                add(arch+"-storage-"+tag,"obj",arch,original,raw,tag=="program",expected)
        elif path.endswith("LoaderStatic.lib"):
            ref=max((t for t in d["positions"] if t["kind"]=="coff"),key=lambda t:t["sections"])
            original=body(b,ref)
            for tag,raw,expected in deep(original):
                add(arch+"-large-"+tag,"obj",arch,original,raw,True,expected)
    for tweak in [True,False]:add("duplicate-"+str(tweak),"link","both",dup(False),dup(tweak),False,not tweak)
    print(keepjson(H/"matrix-plan.json",specs),flush=True)
    image,libraries,ports,Issue=invoke()
    observations={};canonical={}
    for tag,control in specs.items():
        arch=control["arch"];base,b=vectors[tag]
        try:
            if control["kind"]=="obj":row=image.identify(b,arch,"obj",allow_storage=not control["program"])
            else:row=libraries.index(b)
            status="OK";rc=0;detail=""
        except Issue as ex:rc=ex.rc;status=ex.code;detail=str(ex.detail)
        try:
            if control["kind"]=="link":ports.check_linkers(*raw_tables(b))
            elif not rc:ports.verify_span(b,row)
            else:
                origin=digest(base)
                if origin not in canonical:canonical[origin]=image.identify(base,arch,"obj",allow_storage=True)
                fixed=canonical[origin]
                if len(b)==len(base):
                    re=relabel(b,fixed)
                else:
                    re=copy.deepcopy(fixed);re.update(identity(b))
                    re["ranges"][-1]["end"]=len(b)
                    for x in re["ranges"]:x["sha256"]=digest(b[x["start"]:x["end"]])
                    for i,s in enumerate(re["sections"]):s["name_hex"]=b[20+40*i:28+40*i].hex()
                offset=re["string_table"]["offset"];size=uint(b,offset)
                re["string_table"].update(recorded=size,occupied=max(size,4))
                ports.verify_span(b,re)
            reader="OK"
        except Exception as ex:reader=type(ex).__name__+" "+str(ex)
        observations[tag]=dict(status=status,rc=rc,detail=detail,secondary=reader,agrees=(rc==0)==control["expected"])
    bad=[k for k,v in observations.items() if not v["agrees"]]
    diff=[k for k,v in observations.items() if (v["secondary"]=="OK")!=(not v["rc"])]
    print("tested",len(observations),"unexpected",bad,"independent reader differences",diff,flush=True)
    verify();print(keepjson(H/"matrix-results.json",dict(plan=fh(H/"matrix-plan.json"),reader=fh(Path(__file__)),production_diff=bad,secondary_diff=diff,observations=observations)))
if __name__=="__main__":work()

