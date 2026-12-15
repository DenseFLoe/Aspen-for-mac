"""Independent cold build and Windows COFF audit of this frozen experiment."""
import csv, ctypes, hashlib, json, os, struct, subprocess, sys, time, zipfile
from pathlib import Path

D = Path(__file__).resolve().parents[1]
ROOT = D.parents[1]
L = ROOT/'.local'
MAIN = L/'ma28cd-r2-20261215'
FROZEN = '49533d12413ad04873eca2ae04f5fe4b6f35a1383886ef74e205af3da74c2f08'
def digest(b):
    return hashlib.sha256(b).hexdigest()

def verify_sources():
    names = ['A.txt','B.txt','compare.py','ma28cd.f90','ma28cd.s','origin.json']
    names += [f'inputs/{i:02}.{ext}' for i in range(1,13) for ext in ('f90','json')]
    manifest = ''.join(digest((D/x).read_bytes())+'  '+x+'\n' for x in sorted(names)).encode()
    assert digest(manifest)==FROZEN
    assert (MAIN/'freeze.sha256').read_bytes()==manifest
    print('frozen',len(names),FROZEN)
    src = (D/'ma28cd.f90').read_bytes()
    assert src==(D/'inputs/04.f90').read_bytes()
    print('source',digest(src))
    return src

def reference():
    meta = json.loads((D/'origin.json').read_bytes())
    with (ROOT/'工程台账/current/2A-需要逆向.csv').open(encoding='utf-8-sig') as f:
        record, = (r for r in csv.reader(f) if r[0]==meta['ledger'][0])
    assert record==meta['ledger'] and record[5]=='静态验收通过'
    data = Path(record[-1]).read_bytes()
    assert digest(data)==record[9] and data[:8]==b'!<arch>\n'
    print('archive',len(data),digest(data))
    members = {int(x['header'],16):x for x in meta['peers']}
    cursor=8
    while cursor<len(data):
        h=data[cursor:cursor+60]
        assert h[-2:]==b'`\n'
        length=int(h[48:58])
        payload=data[cursor+60:cursor+60+length]
        tag=h[:16].rstrip().decode()
        if tag=='//':
            table=payload
        if cursor in members:
            m=members.pop(cursor)
            assert m['tag']==tag and m['size']==length and int(m['data'],16)==cursor+60
            start=int(tag[1:])
            assert table[start:table.index(b'\0',start)].decode()==m['name']
            assert digest(payload)==m['sha256']
            if cursor==0x7cd28:
                assert tag=='/1293' and length==984 and m['name']==record[4]
                assert m['sha256']==record[0]
                ref=payload
            elif cursor==0x40dc2:
                callee=payload
        cursor+=60+length+(length&1)
    assert not members and cursor==len(data)
    print('member',len(ref),digest(ref),'callee',digest(callee))
    pkg=ROOT/meta['package']
    assert digest(pkg.read_bytes())=='b712c8131c61f1633ccd736da0ea7d33aeeabba70817bbfbe68feff399ff5c0b'
    with zipfile.ZipFile(pkg) as z:
        assert z.read('ma28cd.s')==(D/'ma28cd.s').read_bytes()
    accepted=(pkg.parent.parent/'回编产物/20261208-dsh-5x10-1620/ma28cd.obj').read_bytes()
    assert digest(accepted)=='c1563e6ce6d33961bb7f61294039fce1938296fec462552033356591eaacb98a'
    return ref,accepted,callee

def coff(data):
    machine,count,_,syms,total,opt,_=struct.unpack_from('<HHIIIHH',data)
    assert machine==0x8664 and opt==0
    strings=syms+18*total
    names={}
    extern={}
    skip=0
    for idx,entry in enumerate(struct.iter_unpack('<8sIhHBB',data[syms:strings])):
        if skip:
            skip-=1
            continue
        name,value,section,kind,storage,skip=entry
        if name[:4]==bytes(4):
            k=strings+int.from_bytes(name[4:],'little')
            name=data[k:data.index(b'\0',k)]
        names[idx]=name.rstrip(b'\0').decode()
        if storage==2:
            assert names[idx] not in extern
            extern[names[idx]]=(section,kind,value)
    sections={}
    fixes={}
    for entry in struct.iter_unpack('<8s8xIII4xH2xI',data[20:20+40*count]):
        raw,length,base,ptr,n,flags=entry
        name=raw.rstrip(b'\0').decode()
        assert name not in sections
        content=data[base:base+length]
        sections[name]=(content,flags)
        for offset,index,t in struct.iter_unpack('<IIH',data[ptr:ptr+n*10]):
            assert (name,offset) not in fixes and t in (3,4) and offset+4<=length
            fixes[name,offset]=(t,names[index],struct.unpack_from('<i',content,offset)[0])
    return sections,fixes,extern

def cold(src,dst):
    def short(p):
        buf=ctypes.create_unicode_buffer(4096)
        assert 0<ctypes.windll.kernel32.GetShortPathNameW(str(p),buf,len(buf))<len(buf)
        return buf.value
    dst.mkdir()
    (dst/'ma28cd.f90').write_bytes(src)
    compiler=L/'ifort-ab-20261213/tools/2024.2.1/bin'
    shared=L/'ifx-ab-20261213/tools/shared'
    build=json.loads((D/'inputs/04.json').read_bytes())['build']
    for folder,label in [(compiler,'compiler'),(shared,'shared')]:
        for rel,h in build[label].items():
            assert digest((folder/rel).read_bytes())==h
    win=os.environ['SystemRoot']
    env=dict(PATH=short(shared)+';'+win+'\\System32;'+win,SystemRoot=win,WINDIR=win,
             COMSPEC=win+'\\System32\\cmd.exe',TEMP=short(dst),TMP=short(dst))
    flags='/nologo /c /MD /O2 /winapp ma28cd.f90'.split()
    assert ['ifort.exe',*flags]==build['command']
    t=time.perf_counter()
    cp=subprocess.run([short(compiler/'ifort.exe'),*flags],cwd=short(dst),env=env,
                      timeout=30,capture_output=True,creationflags=subprocess.BELOW_NORMAL_PRIORITY_CLASS)
    elapsed=time.perf_counter()-t
    (dst/'compiler.log').write_bytes(cp.stdout+cp.stderr)
    cp.check_returncode()
    obj=(dst/'ma28cd.obj').read_bytes()
    print('cold',len(obj),digest(obj),'compiler seconds',round(elapsed,6))
    return obj

def chunks(code,listing):
    out=[]
    pos=0
    for line in listing.splitlines():
        addr,hexcode,_=line.split(maxsplit=2)
        assert int(addr,16)==pos
        out.append(bytes.fromhex(hexcode))
        pos+=len(out[-1])
    assert b''.join(out)==code
    return out

def edit(a,b):
    # Myers bit-vector calculation. Each element is a byte or an instruction encoding.
    masks={}
    for i,key in enumerate(a):
        masks[key]=masks.get(key,0)|(1<<i)
    score=len(a)
    high=1<<(score-1)
    vp,vn=-1,0
    for key in b:
        x=masks.get(key,0)|vn
        d=(((x&vp)+vp)^vp)|x
        hp=vn|~(d|vp)
        hn=vp&d
        score+=bool(high&hp)-bool(high&hn)
        hp=(hp<<1)|1
        vp=(hn<<1)|~(d|hp)
        vn=d&hp
    return score

def audit(ref,accepted,callee,fresh):
    diff=[i for i in range(len(ref)) if ref[i]!=fresh[i]]
    assert len(ref)==len(fresh) and set(diff)<=set(range(4,8))
    print('file differences',diff)
    s,r,e=coff(ref)
    assert (s,r,e)==coff(fresh)
    a=s['.text'][0]
    ca=chunks(a,(D/'A.txt').read_text())
    assert ca==chunks(a,(D/'B.txt').read_text())
    print('sections',[(k,len(v[0])) for k,v in s.items()])
    print('text',digest(a),len(ca),'instructions')
    print('relocations',r)
    print('externals (section, type, value)',e)
    assert r['.text',0x93]==(4,'MA30CD',0) and a[0x92]==0xe8
    assert r['.text',0x67]==(4,'MA28GD',0)
    assert r['.text',0x9a]==(4,'MA30HD',0) and r['.text',0xa1]==(4,'MA28FD',16)
    cs,cr,ce=coff(callee)
    assert ce['MA30CD']==(1,32,0) and ce['MA30HD']==e['MA30HD']
    print('callee references',[(k,v) for k,v in cr.items() if v[1]=='MA30HD'])
    ss,rr,ee=coff(accepted)
    assert ee==e and all(rr[k]==v for k,v in r.items() if k[0]=='.text')
    print('2A byte distance',edit(a,ss['.text'][0]),'relocation deltas',[k for k in r if r[k]!=rr[k]])
    print('id bytes insns d_byte d_insn reloc_equal extern_equal changed_sections')
    cost=0
    for n in range(1,13):
        key=f'{n:02}'
        obj=(MAIN/key/'ma28cd.obj').read_bytes()
        rec=json.loads((D/'inputs'/(key+'.json')).read_bytes())
        assert digest(obj)==rec['coff']['sha']
        assert digest((D/'inputs'/(key+'.f90')).read_bytes())==rec['build']['source']
        assert json.loads((MAIN/key/'build.json').read_bytes())==rec['build']
        cost+=rec['build']['seconds']
        m=rec['metrics']
        ss,rr,ee=coff(obj)
        b=ss['.text'][0]
        cb=chunks(b,rec['listing'])
        observed=(len(b),len(cb),edit(a,b),edit(ca,cb),rr==r,ee==e)
        assert observed==tuple(m[k] for k in ('bytes','instructions','byte_distance','instruction_distance','relocs','external_symbols'))
        assert m['sections']=={k:s.get(k)==ss.get(k) for k in set(ss)|set(s)}
        assert m['same_offsets']==sum(x==y for x,y in zip(a,b))
        assert m['whole']==(ref==obj)
        assert m['different_file_offsets']==([i for i in range(len(ref)) if obj[i]!=ref[i]] if len(ref)==len(obj) else None)
        print(key,*observed,[k for k in s if s[k]!=ss[k]])
        if n==2: assert '_fltused' not in ee
        if n in [3,4]: assert obj[8:]==ref[8:] and obj[:4]==ref[:4]
        if n==5: assert b==a and rr['.text',0x93]==(4,'MA30CX',0)
        if n==6: assert b==a and rr['.text',0x67]==(4,'MA28GX',0)
        if n==7: assert b==a and r==rr and ee['MA28FD']==(0,0,160)
        if n==8: assert rr['.text',0xa1]==(4,'MA28FD',24)
        if n==11: assert b==a and r==rr and e==ee and ss['.drectve']!=s['.drectve']
    print('recorded main compiler seconds',round(cost,6))

if __name__=='__main__':
    if not __debug__ or len(sys.argv)!=2 or not sys.argv[1].isascii() or not sys.argv[1].replace('-','').isalnum():
        raise SystemExit('Supply one new ASCII directory name under .local, without -O')
    src=verify_sources()
    ref,accepted,callee=reference()
    dst=L/sys.argv[1]
    fresh=cold(src,dst)
    audit(ref,accepted,callee,fresh)
