"""Read only local project inputs and freeze the reference in a new directory."""
import csv, sys, zipfile
from pathlib import Path
from run import BASE, inventory, flow, view, sha, dump, write

root=BASE.parents[1]
target=Path(sys.argv[1])
expected='ed0d2c77294068f71f8e91be49e9746a5587706270d510e950400a3b4e77fce6'
with (root/'工程台账/current/2A-需要逆向.csv').open(encoding='utf-8-sig') as f:
    row,=[r for r in csv.reader(f) if r[0]==expected]
assert __debug__ and row[5]=='静态验收通过' and row[8]==r'x64\Release\mc34ad.obj [归档偏移 0xF23C2]'
data=Path(row[-1]).read_bytes()
assert sha(data)==row[9]=='c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1'
pos=8
while pos<len(data):
    h=data[pos:pos+60]
    assert h[58:]==bytes([96,10])
    size=int(h[48:58])
    name=h[:16].strip()
    if name==b'//': names=data[pos+60:pos+60+size]
    if pos==0xf23c2: break
    pos+=60+size+size%2
assert pos==0xf23c2 and name==b'/2603' and names[2603:].split(b'\0')[0]==row[4].encode()
original=data[pos+60:pos+60+size]
assert size==int(row[10])==1875 and sha(original)==expected
folder=root/row[6]
package=folder/'mc34ad.obj.20261208-dsh-2200.source.zip'
accepted=folder.parent/'回编产物/20261208-dsh-2200/mc34ad.obj'
assert sha(package.read_bytes())=='62ebac7ddba110d198b79b89790ad5d108aed1974babbdf98ac2b868cd72dfa9'
with zipfile.ZipFile(package) as z:
    source=z.read('mc34ad.s')
a,meta=inventory(accepted.read_bytes())
b,orig=inventory(original)
assert meta['sha']=='c5e9224f96c1de4416c3370e20e98011c2434b2da999737a5adf830e5693570a'
assert a==b and meta['rels']['.text']==orig['rels']['.text']
listing,ins=view(a)
assert len(ins)==299 and len(a)==1120
target.mkdir(exist_ok=True,parents=True)
write(target/'mc34ad.s',source)
write(target/'disassembly.txt','MC34AD / 2A .text / unlinked\nREL32 at 004d -> _intel_fast_memset, addend 0. The call at 004c does not target 0051.\n\n'+'\n'.join(listing)+'\n')
dump(target/'coff.json',meta)
dump(target/'original.json',orig)
dump(target/'provenance.json',dict(registry=row,header=hex(pos),start=hex(pos+60),long_name=name.decode(),
    package=package.relative_to(root).as_posix(),package_sha256=sha(package.read_bytes()),assembly_sha256=sha(source),
    accepted=accepted.relative_to(root).as_posix(),decision='验收与交接记录/20261208-dsh-2200.md #106',flow=flow(a)))
