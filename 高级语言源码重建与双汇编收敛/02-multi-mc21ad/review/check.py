"""Independent AMD64 COFF and edit-distance checks of MC21. No vendor code is run."""
from pathlib import Path
import ctypes,hashlib,importlib.metadata,json,os,subprocess,sys,time
from struct import unpack_from as unpack
from iced_x86 import Decoder
if not __debug__: raise SystemExit("No -O")
base=Path(__file__).resolve().parents[1]
project=base.parents[1]
local=project/".local"
def sha(b):return hashlib.sha256(b).hexdigest()
def short(p):
    st=ctypes.create_unicode_buffer(2048)
    assert 0<ctypes.windll.kernel32.GetShortPathNameW(str(p),st,len(st))<len(st)
    return st.value

def original():
    lib=Path(r"C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Lib\aos_base.lib").read_bytes()
    assert lib[:8]==b'!<arch>\n' and sha(lib)=='c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1'
    i=8
    while i<len(lib):
        name=lib[i:i+16].strip()
        n=int(lib[i+48:i+58])
        data=lib[i+60:i+60+n]
        if name==b'//': table=data
        if i==0xd5228:
            assert name.startswith(b'/') and table[int(name[1:]):].partition(b'\0')[0]==br'x64\Release\mc21ad.obj'
            assert n==5016 and sha(data)=='cdb23fa46393e96b3919df663a396bfc35c8c2e1c0b4c80e4c6c68cde34b14f6'
            return data
        i+=60+n+(n%2)
    raise ValueError("member missing")

def cold(src,work):
    tools=local/'ifort-ab-20261213/tools/2024.2.1/bin'
    shared=local/'ifx-ab-20261213/tools/shared'
    compiler=tools/'ifort.exe'
    assert sha(compiler.read_bytes())=='335ced30cbbea007ef2f629b9a66956d65ceb05777c73bd062940edfc30febe2'
    assert sha((tools/'fortcom.exe').read_bytes())=='4ea5e8bdd0a73f1302fb45d5845ba159ea2b28d5afffceffdf56f34fcfe6aba7'
    work.mkdir(parents=True,exist_ok=False)
    (work/'mc21ad.f90').write_bytes(src)
    root=os.environ['SystemRoot']
    env=dict(SystemRoot=root,WINDIR=root,COMSPEC=root+r'\System32\cmd.exe',TMP=short(work),TEMP=short(work),
             PATH=';'.join((short(shared),root+r'\System32',root)))
    args=['/nologo','/c','/MD','/O2','/winapp','mc21ad.f90']
    start=time.perf_counter()
    r=subprocess.run([short(compiler),*args],cwd=short(work),env=env,check=True,capture_output=True,
                     timeout=40,creationflags=subprocess.BELOW_NORMAL_PRIORITY_CLASS)
    return (work/'mc21ad.obj').read_bytes(),dict(seconds=time.perf_counter()-start,command=['ifort.exe',*args],
           stderr=r.stderr.decode(errors='replace'),exit=r.returncode,stdout=r.stdout.decode(errors='replace'))

def inspect(b):
    m,n,ts,off,count,opt=unpack('<HHIIIH',b)
    assert m==34404 and not opt
    syms={}
    i=0
    while i<count:
        name,val,sect,typ,cls,aux=unpack('<8sIhHBB',b,off+i*18)
        if not any(name[:4]):
            name=b[off+count*18+int.from_bytes(name[4:],'little'):].partition(b'\0')[0]
        syms[i]=(name.rstrip(b'\0').decode(),val,sect,cls)
        i+=1+aux
    sections={};rel={};sizes={};attr={}
    for i in range(n):
        key,sz,ptr,rp,nr,flags=unpack('<8s8xIII4xH2xI',b,20+40*i)
        key=key.rstrip(b'\0').decode()
        assert key not in sections
        sizes[key]=sz
        attr[key]=flags
        sections[key]=b[ptr:ptr+sz] if ptr else None
        rel[key]=[]
        for j in range(nr):
            at,idx,kind=unpack('<IIH',b,rp+j*10)
            assert kind in (3,4)
            rel[key].append((at,syms[idx][0],kind,unpack('<I',sections[key],at)[0]))
    assert list(sections)[:2]==['.text','.bss']
    exports={name:val for name,val,s,c in syms.values() if s==1 and c==2}
    assert set(exports)=={'MC21AD','MC21BD'} and exports['MC21AD']==0
    cells={name:val for name,val,s,c in syms.values() if s==2 and name!='.bss'}
    assert cells=={'MC21BD$IN2.0.2':0,'MC21BD$II.0.2':8} and sizes['.bss']==16
    return dict(size=len(b),sha256=sha(b),timestamp=ts,entries=exports,cells=cells,sizes=sizes,attributes=attr,
                section_sha={k:sha(v) if v is not None else None for k,v in sections.items()},
                relocation_counts={k:len(v) for k,v in rel.items()},code_relocations=rel['.text']),sections['.text'],rel

def tokens(code):
    ins=list(Decoder(64,code))
    assert not any(i.is_invalid for i in ins)
    items=[code[i.ip:i.next_ip] for i in ins]
    assert b''.join(items)==code
    return items

def distance(a,b):
    row=list(range(len(b)+1))
    for i,x in enumerate(a,1):
        prev,row=row,[i]
        for j,y in enumerate(b,1):
            row.append(min(row[-1]+1,prev[j]+1,prev[j-1]+int(x!=y)))
    return row[-1]

def report(a,b):
    ia,ib=tokens(a),tokens(b)
    return dict(bytes=[len(a),len(b)],instructions=[len(ia),len(ib)],same=sum(x==y for x,y in zip(a,b)),
                db=distance(a,b),di=distance(ia,ib),first=next(i for i,(x,y) in enumerate(zip(a,b)) if x!=y))

def check_listing(code,path):
    raw=[l.split()[1] for l in path.read_text().splitlines() if l.strip() and not l.startswith('.')]
    assert [bytes.fromhex(x) for x in raw]==tokens(code)

def main():
    work=Path(sys.argv[1]).resolve()
    src=(base/'mc21ad.f90').read_bytes()
    old=(base/'runs/72/mc21ad.f90').read_bytes()
    assert sha(src)=='380d43838c2cb07cf7410402a33d81d57169d83618da8857aba95a737a3b8306'
    assert sha(old)=='9dd19c3897e1333751ccb70cf818e2cc01d24deb711a36cfeca83af82278d726'
    a=original()
    b,record=cold(src,work)
    A,x,ra=inspect(a)
    B,y,rb=inspect(b)
    check_listing(x,base/'A/A.txt')
    check_listing(y,base/'B.txt')
    u=A['entries']['MC21BD']
    v=B['entries']['MC21BD']
    return dict(source=sha(src),iced=importlib.metadata.version("iced-x86"),build=record,
                original=A,cold=B,raw_files_equal=a==b,rel_equal={k:ra[k]==rb[k] for k in ra},
                AD=report(x[:u],y[:v]),BD=report(x[u:],y[v:]),whole=report(x,y))
if __name__=='__main__':
    result=main()
    with Path(sys.argv[2]).open('x',encoding='utf-8') as f:
        json.dump(result,f,indent=2)
        f.write('\n')
    print(result['AD'],result['BD'],result['whole'])

