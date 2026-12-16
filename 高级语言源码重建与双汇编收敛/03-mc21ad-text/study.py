"""Read the accepted ZIP member directly. Run from the experiment directory."""
from pathlib import Path as P
import hashlib, zipfile, subprocess, json, csv, sys, time, re, itertools
sha = lambda b: hashlib.sha256(b).hexdigest()
fc=P('C:/mw/tc/bin/gfortran.exe')
srczip=P('../../逐文件逆向成果（2A）/mc21ad.obj/逆向成果/mc21ad.obj.20261208-dsh-2200.source.zip')
lib=P('C:/Program Files/AspenTech/Aspen Open Solvers V15.0/Lib/aos_base.lib')
def check():
    ar=lib.read_bytes()
    assert sha(ar)=='c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1'
    assert ar[0xd5228:0xd5238].strip()==b'/2193'
    assert ar[0xd5228+48:0xd5228+58].strip()==b'5016'
    k=ar.index(b'//              ')+60+2193
    assert ar[k:].startswith(b'x64\\Release\\mc21ad.obj')
    assert sha(ar[0xd5264:0xd5264+5016])=='cdb23fa46393e96b3919df663a396bfc35c8c2e1c0b4c80e4c6c68cde34b14f6'
    assert sha(srczip.read_bytes())=='e2ca9178d4b794c1357112d6695c91c08e872f4725c636d692e43acab14592fd'
    with zipfile.ZipFile(srczip) as z:
        assert z.namelist().count('mc21ad.s')==1
        a=z.read('mc21ad.s')
    assert sha(a)=='f5c7d3ce0fecc870771feed46b1bd545f0dab8458baa2ca65dc313e1005ff608'
    assert sha(fc.read_bytes())=='6135e907077c57b087a5768132ffa802e65983013944034b7a1485c828a77305'
    assert sha((fc.parents[1]/'libexec/gcc/x86_64-w64-mingw32/16.2.0/f951.exe').read_bytes())=='24eb12daee9221d0906128812465acb138bd31d335d69bd8cbf8d92988987232'
    return a

def compare(a,b):
    same=sum(x==y for x,y in zip(a,b))
    different=max(len(a),len(b))-same
    first=next((i for i,(x,y) in enumerate(zip(a,b)) if x!=y),min(len(a),len(b)) if a!=b else None)
    assert (different==0)==(a==b)
    return dict(B_bytes=len(b),same=same,overlap_diff=min(len(a),len(b))-same,
                A_only=max(len(a)-len(b),0),B_only=max(len(b)-len(a),0),diff=different,
                first=first,equal=a==b,B_sha256=sha(b))

import threading
write_lock=threading.Lock()
def run(key,reason,s):
    p=base/key
    p.mkdir(parents=True)
    f=p/'mc21ad.f90'
    f.write_bytes(s.encode())
    t=time.perf_counter()
    cmd=[str(fc),'-S',f.name]
    proc=subprocess.run(cmd,cwd=p,capture_output=True)
    ms=round(1000*(time.perf_counter()-t),2)
    if proc.stderr or proc.stdout:
        (p/'diagnostic.txt').write_bytes(proc.stderr+proc.stdout)
    proc.check_returncode()
    b=(p/'mc21ad.s').read_bytes()
    data=dict(id=key,change=reason,**compare(a,b),source_sha256=sha(f.read_bytes()),ms=ms)
    print(key,len(b),data['same'],data['diff'],reason,flush=True)
    with write_lock, (base/'results.csv').open('a',encoding='utf8',newline='') as out:
        w=csv.DictWriter(out,fieldnames=list(data))
        if not out.tell(): w.writeheader()
        w.writerow(data)
    if a==b: raise SystemExit("Exact equality")

seed=P('seed.f90').read_bytes()
assert sha(seed)=='380d43838c2cb07cf7410402a33d81d57169d83618da8857aba95a737a3b8306'
seed=seed.decode()
def named():
    s=re.sub(r'^subroutine (mc21.d).*',lambda m:m[0]+' bind(C,name="'+m[1].upper()+'")',seed,flags=re.M)
    s=s.replace('  implicit none','  use iso_c_binding, only: c_int64_t\n  implicit none').replace('integer(8)','integer(c_int64_t)')
    head,body=s.split('\nsubroutine mc21bd')
    bd='subroutine mc21bd'+body
    decl=bd.split('  integer(c_int64_t) :: root')[0]
    interface='  interface\n'+''.join('    '+l for l in decl.splitlines(True))+'    end subroutine\n  end interface\n'
    return head.replace('  call mc21bd',interface+'  call mc21bd')+'\n'+bd

def twin():
    s=named()
    head=s.split('  interface')[0]
    bd=s[s.rindex('\nsubroutine mc21bd')+1:]
    kernel=bd[bd.index('  integer(c_int64_t) :: root'):]
    ad=head+kernel
    for i,v in enumerate(('parent','cheap','seen','left'),1):
        ad=re.sub(r'\b'+v+r'\((\w+)\)',rf'work(\1,{i})',ad)
    return (ad+'\n'+bd).replace('  save in2,ii','  common /cursors/ in2,ii\n  save /cursors/')

def stage1():
    run('01','previous Fortran source',seed)
    run('02','bind C names, explicit BD interface',named())
    run('03','two complete searches, shared cursors',twin())

if __name__=='__main__':
    a=check()
    base=P(sys.argv[1])
    if sys.argv[2]=='1': stage1()

# All substitutions act only on Fortran input before compilation.
def variant(flags):
    s=twin()
    if 'M' in flags:
        # A uses this runtime call for n > 12 if deficient.
        api="""  interface
    function clear_bytes(buf,value,count) bind(C,name="_intel_fast_memset") result(p)
      use iso_c_binding, only: c_int64_t,c_ptr,c_int,c_size_t
      integer(c_int64_t) :: buf(*)
      integer(c_int), value :: value
      integer(c_size_t), value :: count
      type(c_ptr) :: p
    end function
  end interface
  type(c_ptr) :: ignored
"""
        s=s.replace('only: c_int64_t\n','only: c_int64_t,c_int,c_ptr,c_size_t\n')
        s=s.replace('  common /cursors/',api+'  common /cursors/')
        for v,arg in [('cheap(i)','cheap'),('work(i,2)','work(:,2)')]:
            z='  do i=1,n\n    '+v+'=0\n  end do'
            s=s.replace(z,f"""  if (n>12) then
    ignored=clear_bytes({arg},0_c_int,8_c_size_t*n)
  else
    do i=1,n
      {v}=0
    end do
  end if""")
    if 'P' in flags:
        # The two-column step in A's unmatched-column enumeration.
        def pairs(m):
            body=m[1]
            nxt=re.sub(r'\bi\b','i+1',body)
            return ('  do i=1,n-1,2\n'+body+nxt+'  end do\n  if (mod(n,2_c_int64_t)/=0) then\n'+
                    re.sub(r'\bi\b','n',body)+'  end if\n')
        s=re.sub(r'  do i=1,n\n(    j=mate\(i\).*?    end if\n)  end do\n',pairs,s,flags=re.S)
    if 'R' in flags:
        s=s.replace(',holes\n',',holes,matches\n').replace('  rank=0','  matches=0').replace('rank=rank+1','matches=matches+1').replace('  if (rank==n)','  rank=matches\n  if (rank==n)')
    if 'S' in flags:
        s=s.replace('in1,ii','ii')
        s=re.sub(r' *in1=in2-(.*)\n( +)do ii=in1,in2',r'\2do ii=in2-\1,in2',s)
    if 'D' in flags:
        s=s.replace('j=row\n            row=mate(i)\n            parent(row)=j\n            seen(i)=root\n            left(j)=in2-ii-1',
                    'seen(i)=root\n            left(row)=in2-ii-1\n            parent(mate(i))=row\n            row=mate(i)')
        s=s.replace('j=row\n            row=mate(i)\n            work(row,1)=j\n            work(i,3)=root\n            work(j,4)=in2-ii-1',
                    'work(i,3)=root\n            work(row,4)=in2-ii-1\n            work(mate(i),1)=row\n            row=mate(i)')
    if 'W' in flags:
        s=s.replace('work(n,4)','work(*)').replace('work(:,2)','work(n+1)')
        s=re.sub(r'work\((\w+),([1234])\)',lambda m:'work('+['','n+','2*n+','3*n+'][int(m[2])-1]+m[1]+')',s)
    if 'U' in flags:
        s=s.replace('col(nz),first(n),degree(n)','col(*),first(*),degree(*)').replace('mate(n),rank','mate(*),rank').replace('parent(n),cheap(n),seen(n),left(n)','parent(*),cheap(*),seen(*),left(*)')
    return s

if __name__=='__main__' and sys.argv[2]=='2':
    keys='MPRSDWU'
    for size in range(1,len(keys)+1):
        for flags in itertools.combinations(keys,size):
            tag=''.join(flags)
            s=variant(tag)
            if tag=='DW':
                if not (base/'vDW').exists():
                    try: run('vDW','DW before rank fix',s)
                    except subprocess.CalledProcessError: pass
                assert (base/'vDW/diagnostic.txt').exists()
            s=s.replace('work(mate(i),1)','work(mate(i))') if 'W' in tag else s
            key='v'+tag+('fix' if tag=='DW' else '')
            if (base/key).exists():
                assert (base/key/'mc21ad.f90').read_bytes()==s.encode()
                assert (base/key/'mc21ad.s').exists()
                continue
            run(key,tag,s)


def extend(flags):
    s=variant(flags)
    if 'W' in flags:
        s=s.replace('work(mate(i),1)','work(mate(i))')
    if 'A' in flags: # reverse-edge address in A's order
        s=re.sub(r'ii=degree\(row\)-(.*?)-2\+first\(row\)',r'ii=first(row)+degree(row)-\1-2',s)
    if 'B' in flags: # consume recovered column immediately
        s=s.replace('      i=col(ii)\n      mate(i)=row','      mate(col(ii))=row')
    if 'C' in flags: # bound-free ascent, still stops at parent sentinel
        s=s.replace(',k,depth',',depth').replace('    do k=1,root','    do')
    if 'F' in flags: # pairwise final fill
        def fill(m):
            one='    if ('+m[1]+'==0) then\n      holes=holes+1\n      '+m[2]+'\n    end if\n'
            return ('  do i=1,n-1,2\n'+one+re.sub(r'\bi\b','i+1',one)+
                    '  end do\n  if (mod(n,2_c_int64_t)/=0) then\n'+re.sub(r'\bi\b','n',one)+'  end if')
        s,num=re.subn(r'  do i=1,n\n    if \((.*?)/=0\) cycle\n    holes=holes\+1\n    (mate.*)\n  end do',fill,s)
        assert num==2
    if 'G' in flags:
        s=s.replace('  roots: do root=1,n','  if (n<=0) then\n    rank=0\n    return\n  end if\n  roots: do root=1,n')
    return s

def frontier():
    # Exhaust single-feature neighbours, following strict improvements.
    visited={}
    with (base/'results.csv').open(encoding='utf8') as f:
        for row in csv.DictReader(f):
            visited[row['source_sha256']]=(int(row['diff']),row['id'],row['change'])
    best=min(visited.values())
    print('centre',best)
    for f in 'MPRSDWUABCFG':
        tag=''.join(c for c in 'MPRSDWUABCFG' if (c in best[2])!=(c==f))
        s=extend(tag)
        if sha(s.encode()) not in visited:
            run('n'+tag,tag,s)
        else:
            print('seen',f,visited[sha(s.encode())])
if __name__=='__main__' and sys.argv[2]=='3':
    for start in ['MRDW','MPRU','MPRSWU']:
        for b in range(1,32):
            tag=start+''.join(c for i,c in enumerate('ABCFG') if b>>i&1)
            run('e'+tag,tag,extend(tag))
if __name__=='__main__' and sys.argv[2]=='4':
    frontier()


if __name__=='__main__' and sys.argv[2]=='5':
    from concurrent.futures import ThreadPoolExecutor
    with (base/'results.csv').open(encoding='utf8') as f:
        done={r['source_sha256'] for r in csv.DictReader(f)}
    def job(b):
        tag=''.join(c for i,c in enumerate('MPRSDWUABCFG') if b>>i&1)
        s=extend(tag)
        if sha(s.encode()) not in done:
            run('x%04d'%b,tag,s)
    with ThreadPoolExecutor(max_workers=5) as pool:
        list(pool.map(job,range(4096)))

