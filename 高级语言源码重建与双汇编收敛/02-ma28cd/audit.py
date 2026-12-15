"""Public evidence audit. No installation, compiler, DLL or local 2A tree needed."""
from pathlib import Path
from hashlib import sha256
import json
if not __debug__: raise SystemExit('Assertions required')
D=Path(__file__).resolve().parent
def sha(data): return sha256(data).hexdigest()
def read(name): return json.loads((D/name).read_bytes())
entries={}
for line in (D/'SHA256SUMS').read_text(encoding='utf8').splitlines():
    h,path=line.split('  ',1)
    assert path not in entries and (D/path).resolve().is_relative_to(D)
    assert sha((D/path).read_bytes())==h,path
    entries[path]=h
for line in (D/'freeze.sha256').read_text(encoding='utf8').splitlines():
    h,path=line.split('  ',1)
    assert entries[path]==h
def distance(a,b):
    row=list(range(len(a)+1))
    for step,x in enumerate(b,1):
        old=row
        row=[step]
        for j,y in enumerate(a):
            row.append(min(row[j]+1,old[j+1]+1,old[j]+(x!=y)))
    return row[-1]
def chunks(listing,coff):
    buf=[]; offset=0
    for line in listing.splitlines():
        pos,code,_=line.split(maxsplit=2)
        assert int(pos,16)==offset
        buf.append(bytes.fromhex(code))
        offset+=len(buf[-1])
    text,=[s for s in coff['secs'] if s['name']=='.text']
    assert text['rawsize']==offset and text['sha']==sha(b''.join(buf))
    return buf
def ext(c):
    return sorted((s['name'],s['value'],s['type'],s['sec']) for s in c['syms'] if s['class']==2)
origin=read('origin.json')
a=origin['original']
u=chunks((D/'A.txt').read_text(),a)
assert sha((D/'ma28cd.s').read_bytes())==origin['assembly_sha256']
assert (D/'ma28cd.f90').read_bytes()==(D/'inputs/04.f90').read_bytes()
seconds=0
for i in range(1,13):
    rid='%02d'%i
    r=read('inputs/'+rid+'.json')
    assert r['build']['source']==entries['inputs/'+rid+'.f90'] and not r['build']['exit']
    seconds+=r['build']['seconds']
    m=r['metrics']; b=r['coff']
    v=chunks(r['listing'],b)
    x,y=map(b''.join,(u,v))
    assert distance(x,y)==m['byte_distance'] and distance(u,v)==m['instruction_distance']
    assert (len(y),len(v),sum(j==k for j,k in zip(x,y)))==(m['bytes'],m['instructions'],m['same_offsets'])
    assert (a['rels']==b['rels'])==m['relocs'] and (ext(a)==ext(b))==m['external_symbols']
    if i==4: assert r['listing']==(D/'B.txt').read_text() and u==v
    print(rid,len(y),len(v),m['byte_distance'],m['instruction_distance'],m['relocs'],m['external_symbols'])
links=read('links.json')['links']
obs=read('observations.json')
for key,check in obs['peer_checks'].items():
    assert (links[key]['sha256']==links['peerA']['sha256'])==check['match']
    if key!='peerA': assert links[key]['caller_sha256']==read('inputs/'+key[-2:]+'.json')['coff']['sha']
for key,case in obs['probes'].items():
    assert case['failed']==sum(case['mismatch'].values())<=case['cases']
    assert links[key]['caller_sha256']==read('inputs/'+key[-2:]+'.json')['coff']['sha']
sharing=read('sharing.json')
assert sharing['04']['test']['failed']==0 and sharing['06']['test']['mismatch']=={'param8':100}
print(len(entries),'files;',round(seconds,6),'Fortran seconds. Public records only.')
