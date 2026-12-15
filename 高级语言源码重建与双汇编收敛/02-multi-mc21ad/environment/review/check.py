"""Independent AMD64 COFF and edit-distance checks of MC21. No vendor solver code is run."""
from pathlib import Path
import ctypes,hashlib,importlib.metadata,json,os,subprocess,sys,time
from struct import unpack_from as unpack
from iced_x86 import Decoder
if not __debug__: raise SystemExit("No -O")
base=Path(__file__).resolve().parents[1]
project=base.parents[2]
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
    assert list(sections)[0]=='.text'
    exports={name:val for name,val,s,c in syms.values() if s==1 and c==2}
    assert set(exports)=={'MC21AD','MC21BD'} and exports['MC21AD']==0
    cells={name:val for name,val,s,c in syms.values() if s==list(sections).index('.bss')+1 and name!='.bss'}

    return dict(size=len(b),sha256=sha(b),timestamp=ts,entries=exports,cells=cells,sizes=sizes,attributes=attr,
                section_sha={k:sha(v) if v is not None else None for k,v in sections.items()},
                relocation_counts={k:len(v) for k,v in rel.items()},code_relocations=rel['.text']),sections['.text'],rel

def tokens(code):
    ins=list(Decoder(64,code))
    assert not any(i.is_invalid for i in ins)
    items=[code[i.ip:i.next_ip] for i in ins]
    assert b''.join(items)==code
    return items


from functools import lru_cache
ab=project/'AspenBuild'
args=['/nologo','/c','/MD','/O2','/winapp','mc21ad.f90']
def run(cmd,cwd,env):
    p=subprocess.run(cmd,cwd=short(cwd),env=env,capture_output=True,timeout=60,
                     creationflags=subprocess.BELOW_NORMAL_PRIORITY_CLASS)
    assert p.returncode==0,(p.stdout,p.stderr)
    return (p.stdout+p.stderr).decode('mbcs',errors='replace')

def fresh(work):
    work.mkdir(parents=True,exist_ok=False)
    root=os.environ['SystemRoot']
    return dict(SystemRoot=root,WINDIR=root,COMSPEC=root+r'\System32\cmd.exe',TMP=short(work),TEMP=short(work),
                PATH=root+r'\System32;'+root)

def kernel(work):
    global dp
    env=fresh(work)
    (work/'distance.c').write_bytes((base/'review/distance.c').read_bytes())
    line='call '+short(ab)+r'\env.cmd solver x64 2024.2.1 && set TEMP='+short(work)+'&& set TMP='+short(work)+'&& cl /nologo /O2 /MT /LD distance.c'
    run([env['COMSPEC'],'/d','/c',line],work,env)
    dp=ctypes.CDLL(str(work/'distance.dll')).distance
    dp.restype=ctypes.c_int
    ip=ctypes.POINTER(ctypes.c_int)
    dp.argtypes=[ip,ctypes.c_int,ip,ctypes.c_int,ip]
    assert distance(b'kitten',b'sitting')==3 and distance([b'ab'],[b'cb'])==1 and distance([],b'xx')==2

def distance(a,b):
    alphabet={t:i for i,t in enumerate(set(a)|set(b))}
    def arr(x):return (ctypes.c_int*len(x))(*(alphabet[t] for t in x))
    return dp(arr(a),len(a),arr(b),len(b),(ctypes.c_int*(len(b)+1))())

def score(x,y):
    u,v=tokens(x),tokens(y)
    return dict(db=distance(x,y),di=distance(u,v),same=sum(a==b for a,b in zip(x,y)),bytes=len(y),instructions=len(v))

@lru_cache(None)
def assess(x,y,i,j):
    return dict(AD=score(x[:i],y[:j]),BD=score(x[i:],y[j:]),whole=score(x,y))

def diff(x,y):
    return [i for i in range(max(len(x),len(y))) if x[i:i+1]!=y[i:i+1]]

def bind(name):
    return '2024.2.'+name[1],('ifort' if name[0]=='C' else 'ifx')

def bindir(name):
    return ab/'Intel'/bind(name)[0]/'_installdir/compiler/2024.2/bin'

@lru_cache(None)
def digest(p):return sha(p.read_bytes())

def baseline(work,src,rid):
    folder=bindir(rid)
    exe=folder/(bind(rid)[1]+'.exe')
    env=fresh(work)
    env['PATH']=short(folder)+';'+env['PATH']
    (work/'mc21ad.f90').write_bytes(src)
    t=time.perf_counter()
    log=run([short(exe),*args],work,env)
    dt=time.perf_counter()-t
    assert (work/'mc21ad.f90').read_bytes()==src
    return (work/'mc21ad.obj').read_bytes(),dict(compiler=str(exe.relative_to(ab)),sha256=digest(exe),seconds=dt,log=log)

def collect(work,root):
    src=(base/'mc21ad.f90').read_bytes()
    assert sha(src)=='380d43838c2cb07cf7410402a33d81d57169d83618da8857aba95a737a3b8306'
    assert src==(base.parent/'runs/76/mc21ad.f90').read_bytes()
    raw=original()
    a,x,r=inspect(raw)
    kernel(work/'dp')
    out=dict(sha256=sha(src),original=a,iced=importlib.metadata.version('iced-x86'),command=args,cold={},groups={},patch={})
    cold={}
    def compare(b):
        desc,y,rel=inspect(b)
        m=assess(x,y,a['entries']['MC21BD'],desc['entries']['MC21BD'])
        hits={sec:len(set(items)&set(rel.get(sec,[]))) for sec,items in r.items() if items}
        return dict(object=desc,metrics=m,rel_hits=hits,all_rel_equal=r==rel,raw_equal=raw==b)
    for key in ('C0','C1','X0','X1'):
        cold[key],log=baseline(work/key,src,key)
        out['cold'][key]=dict(build=log,**compare(cold[key]))
        print(key,out['cold'][key]['metrics'],flush=True)
    for family in 'CX':
        out['patch'][family]=diff(cold[family+'0'],cold[family+'1'])
    if root is None:return out
    names=[k+'-'+s for k in cold for s in [*(f'{i:02}' for i in range(60 if k[0]=='C' else 10)),'repeat','prev','engine']]
    assert len(names)==152
    result={}
    warnings=[]
    pairs={}
    for name in sorted(names):
        d=root/name
        rec=json.loads((d/'build.json').read_bytes())
        b=(d/'mc21ad.obj').read_bytes()
        assert rec['id']==name and rec['source']==sha(src) and (d/'mc21ad.f90').read_bytes()==src
        assert rec['exit']==0 and rec['object']==sha(b)
        assert rec['script']==digest(base/'compile.py') and rec['config']==digest(ab/'env.cmd')
        assert (rec['package'],rec['driver'])==bind(name)
        assert rec['env']['AB_ARCH']=='x64' and rec['env']['AB_IF']==rec['package']
        cmd=rec['command']
        assert cmd[1:3]==args[:2] and cmd[-1]==args[-1]
        assert Path(cmd[0]).samefile(bindir(name)/(bind(name)[1]+'.exe'))
        assert all(digest(bindir(name)/n)==h for n,h in rec['tools'].items())
        if 'warning' in (rec['stdout']+rec['stderr']).lower():warnings.append(name)
        u=compare(b)
        code=u['object']['section_sha']['.text']
        group=out['groups'].setdefault(code,dict(metrics=u['metrics'],ids=[]))
        assert group['metrics']==u['metrics']
        group['ids'].append(name)
        result[name]=u['metrics']['whole']['db']
        if name.endswith('-00'):
            assert cmd[1:]==args
            out['cold'][name[:2]]['diff_from_lab']=diff(cold[name[:2]],b)
        if name[1]=='0':
            other=root/(name[0]+'1'+name[2:])
            assert json.loads((other/'build.json').read_bytes())['command'][1:]==cmd[1:]
            changes=diff(b,(other/'mc21ad.obj').read_bytes())
            pairs[name]=dict(changed=len(changes),outside_timestamp=sum(not 4<=i<=7 for i in changes))
    best=min(result.values())
    out['lab']=dict(count=len(result),warnings=warnings,pairs=pairs,minimum=best,
                    winners=[k for k,v in result.items() if v==best])
    print('groups',len(out['groups']),'best',best,'ties',len(out['lab']['winners']),'warnings',warnings)
    return out

if __name__=='__main__':
    work=Path(sys.argv[1]).resolve()
    work.mkdir(parents=True,exist_ok=False)
    out=collect(work,Path(sys.argv[2]) if len(sys.argv)>2 else None)
    (work/'review.json').write_text(json.dumps(out,indent=2)+'\n',encoding='utf8',newline='\n')

