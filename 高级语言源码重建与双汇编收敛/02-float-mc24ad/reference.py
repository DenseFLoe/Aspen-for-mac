"""Read-only derivation of A from archived 2A evidence and original library."""
from run import BASE, sha, write, dump, parse, view
from pathlib import Path
from zipfile import ZipFile
import csv, io

def reference():
    root=BASE.parents[1]
    member='15f8092598e5fd52408bf151e46059dd61e21e873fd64074feb21ee88558c2bd'
    with (root/'工程台账/current/2A-需要逆向.csv').open(encoding='utf-8-sig') as f:
        row,=[r for r in csv.DictReader(f) if r['原件SHA256']==member]
    assert row['状态']=='静态验收通过'
    lib=Path(row['本机完整路径']).read_bytes()
    assert sha(lib)==row['外层 SHA-256']=='c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1'
    assert lib[:8]==b'!<arch>\n'
    pos=8
    while pos<=0x8468:
        header=lib[pos:pos+60]
        assert header[58:]==b'\x60\n'
        tag=header[:16].strip()
        size=int(header[48:58])
        obj=lib[pos+60:pos+60+size]
        if tag==b'//': names=obj
        if pos==0x8468: break
        pos+=60+size+size%2
    assert pos==0x8468 and tag==b'/114' and size==2355 and sha(obj)==member
    name=names[int(tag[1:]):].split(b'\0')[0].decode()
    assert name==r'x64\Release\mc24ad.obj' and row['容器内位置']==name+' [归档偏移 0x8468]'
    folder=root/'逐文件逆向成果（2A）/mc24ad.obj'
    z=folder/'逆向成果/mc24ad.obj.20261208-dsh-2200.source.zip'
    package=z.read_bytes()
    assert sha(package)=='3b55481dc24061efad593af3f77e95b9a439db28a24f835c8d7c7e0cceee17f7'
    asm=ZipFile(io.BytesIO(package)).read('mc24ad.s')
    a=(folder/'回编产物/20261208-dsh-2200/mc24ad.obj').read_bytes()
    assert sha(a)=='fa1e44a7f36c25520d5739218d439074410d9937708af1359c133cbcc9f50585'
    orig,arch=parse(obj),parse(a)
    assert orig['rels']==arch['rels']
    for s in orig['secs']:
        t,=[t for t in arch['secs'] if t['name']==s['name']]
        assert (s['bytes'],s['ch'])==(t['bytes'],t['ch'])
    for s in arch['secs']+orig['secs']:
        s['hex']=s.pop('bytes').hex()
    return dict(library=sha(lib),head=pos,data=pos+60,tag=tag.decode(),name=name,
                package=sha(package),assembly=sha(asm),original=orig,accepted=arch),asm,obj

if __name__=='__main__':
    assert __debug__
    meta,asm,_=reference()
    write(BASE/'mc24ad.s',asm)
    dump(BASE/'reference.json',meta)
    code=bytes.fromhex(meta['original']['secs'][0]['hex'])
    write(BASE/'A.txt','\n'.join(view(code)[0])+'\n')
