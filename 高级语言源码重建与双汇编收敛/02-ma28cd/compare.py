"""MA28CD study only. Compare unlinked COFF objects without modifying them."""
import sys, os, json, subprocess, time, platform, importlib.metadata, ctypes, zipfile, csv
from pathlib import Path
from iced_x86 import Decoder, Formatter, FormatterSyntax
HERE=Path(__file__).resolve().parent
ROOT=HERE.parents[1]
sys.path.insert(0,str(HERE.parent/'01-mc22ad/tools'))
from run import short, distance, write, dump
from coff import parse, sha

def original():
    lib=Path(r'C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Lib\aos_base.lib')
    data=lib.read_bytes()
    assert sha(data)=='c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1'
    assert data[:8]==b'!<arch>\n'
    p=8
    peers=[]
    while p<len(data):
        h=data[p:p+60]
        assert h[58:]==b'`\n'
        n=int(h[48:58])
        d=data[p+60:p+60+n]
        assert len(d)==n
        tag=h[:16].strip()
        if tag==b'//': names=d
        if d[:2]==b'd\x86':
            c=parse(d)
            sy=[x for x in c['syms'] if x['name'] in ('MA30CD','MA30HD','MA28GD','MA28FD')]
            if sy:
                name=names[int(tag[1:]):].split(b'\0')[0].decode()
                peer=dict(header=hex(p),data=hex(p+60),tag=tag.decode(),name=name,size=n,sha256=sha(d),symbols=sy)
                peers.append(peer)
                if p==0x7cd28:
                    assert name==r'x64\Release\ma28cd.obj' and sha(d)=='20918d2854bc66118d53f6025e35ed642e2fc5f38cc65f6d99292946914203a5'
                    member=d
        p+=60+n%2+n
    assert p==len(data)
    with (ROOT/'工程台账/current/2A-需要逆向.csv').open(encoding='utf-8-sig') as f:
        row,=[x for x in csv.reader(f) if x[0]==sha(member)]
    assert row[5]=='静态验收通过' and row[9]==sha(data) and row[8]==r'x64\Release\ma28cd.obj [归档偏移 0x7CD28]'
    folder=ROOT/row[6]
    z=folder/'ma28cd.obj.20261208-dsh-5x10-1620.source.zip'
    reb=folder.parent/'回编产物/20261208-dsh-5x10-1620/ma28cd.obj'
    assert sha(z.read_bytes())=='b712c8131c61f1633ccd736da0ea7d33aeeabba70817bbfbe68feff399ff5c0b'
    assert sha(reb.read_bytes())=='c1563e6ce6d33961bb7f61294039fce1938296fec462552033356591eaacb98a'
    asm=zipfile.ZipFile(z).read('ma28cd.s')
    return member,reb.read_bytes(),asm,dict(ledger=row,archive_bytes=len(data),peers=peers,
        package=str(z.relative_to(ROOT)),package_sha256=sha(z.read_bytes()),assembly_sha256=sha(asm))

def inspect(obj):
    c=parse(obj)
    assert c['machine']==0x8664 and c['optsz']==0
    secs={s['name']:s for s in c['secs']}
    assert len(secs)==len(c['secs'])
    code=secs['.text']['bytes']
    c['directives']=secs['.drectve']['bytes'].decode()
    for s in c['secs']:
        assert s['rawsize']==len(s.pop('bytes'))
        for r in c['rels'].get(s['name'],[]):
            assert r['type'] in (3,4) and r['sym']!='?' and r['va']+4<=s['rawsize']
    fmt=Formatter(FormatterSyntax.GAS)
    listing=[]; chunks=[]; seen=[]
    for i in Decoder(64,code):
        assert not i.is_invalid
        chunk=code[i.ip:i.next_ip]
        chunks.append(chunk)
        a=fmt.format(i)
        for r in c['rels'].get('.text',[]):
            if i.ip<=r['va']<i.next_ip:
                assert r['type']==4 and r['va']+4==i.next_ip
                seen.append(r)
                a=a.split()[0]+' <external>' if i.is_call_near else a
                a+='  # REL32 @%03x %s%+d'%(r['va'],r['sym'],r['value'])
        listing.append('%04x  %-23s %s'%(i.ip,chunk.hex(),a))
    assert b''.join(chunks)==code and seen==c['rels'].get('.text',[])
    return code,chunks,c,'\n'.join(listing)+'\n'

def compare(a,b):
    x,u,c,_=inspect(a)
    y,v,d,listing=inspect(b)
    def sections(m):
        return {s['name']:(s['rawsize'],s['ch'],s['sha']) for s in m['secs']}
    def externals(m):
        return sorted((s['name'],s['value'],s['type'],s['sec']) for s in m['syms'] if s['class']==2)
    sa,sb=sections(c),sections(d)
    result=dict(bytes=len(y),instructions=len(v),byte_distance=distance(x,y),instruction_distance=distance(u,v),
        same_offsets=sum(i==j for i,j in zip(x,y)),sections={k:sa.get(k)==sb.get(k) for k in sorted(sa.keys()|sb.keys())},
        relocs=c['rels']==d['rels'],external_symbols=externals(c)==externals(d),whole=a==b,
        different_file_offsets=[i for i,(m,n) in enumerate(zip(a,b)) if m!=n] if len(a)==len(b) else None)
    return dict(metrics=result,coff=d,listing=listing)

def build(folder,src,opts,version='2024.2.1'):
    folder.mkdir(parents=True,exist_ok=False)
    write(folder/'ma28cd.f90',src)
    tools=ROOT/'.local'
    compiler=tools/'ifort-ab-20261213/tools'/version/'bin'
    shared=tools/'ifx-ab-20261213/tools/shared'
    root=os.environ['SystemRoot']
    env=dict(TMP=short(folder),TEMP=short(folder),SystemRoot=root,WINDIR=root,
             PATH=short(shared)+';'+root+'\\System32;'+root,COMSPEC=root+'\\System32\\cmd.exe')
    cmd=[short(compiler/'ifort.exe'),'/nologo','/c',*opts,'ma28cd.f90']
    t=time.perf_counter()
    p=subprocess.run(cmd,env=env,cwd=short(folder),capture_output=True,timeout=30,creationflags=subprocess.BELOW_NORMAL_PRIORITY_CLASS)
    elapsed=time.perf_counter()-t
    def hashes(path):
        return {f.relative_to(path).as_posix():sha(f.read_bytes()) for f in sorted(path.rglob('*')) if f.is_file()}
    info=dict(os=platform.platform(),python=sys.version,iced=importlib.metadata.version('iced-x86'),version=version,
        compiler=hashes(compiler),shared=hashes(shared),command=['ifort.exe',*cmd[1:]],source=sha(src),
        seconds=elapsed,exit=p.returncode,stdout=p.stdout.decode(errors='replace'),stderr=p.stderr.decode(errors='replace'))
    dump(folder/'build.json',info)
    p.check_returncode()
    return info,(folder/'ma28cd.obj').read_bytes()

if __name__=='__main__':
    if not __debug__: raise SystemExit('Assertions required')
    dst=Path(sys.argv[1]).resolve()
    a,reb,asm,prov=original()
    if sys.argv[2]=='init':
        dst.mkdir(parents=True)
        write(dst/'ma28cd.s',asm)
        dump(dst/'origin.json',dict(**prov,original=inspect(a)[2],accepted_vs_original=compare(a,reb)))
        write(dst/'A.txt',inspect(a)[3])
    else:
        rid=sys.argv[2]
        info,obj=build(dst/rid,(HERE/'inputs'/(rid+'.f90')).read_bytes(),sys.argv[3:])
        rec=compare(a,obj)
        dump(dst/rid/'record.json',dict(build=info,**rec))
        print(rid,rec['metrics'],info['seconds'])
