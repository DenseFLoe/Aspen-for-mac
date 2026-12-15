"""Offline audit of the archive. Optional serial rebuild into a new local path."""
import difflib, json, sys
from pathlib import Path
from run import BASE, compare, run, sha, view

def load(p):
    return json.loads(p.read_bytes())

def check_sections(c):
    for s in c['secs']:
        b=bytes.fromhex(s['hex'])
        assert len(b)==s['rawsize'] and sha(b)==s['sha']

def inspect():
    if not __debug__: raise SystemExit('Assertions required')
    for line in (BASE/'SHA256SUMS').read_text(encoding='utf8').splitlines():
        digest,name=line.split('  ',1)
        assert sha((BASE/name).read_bytes())==digest,name
    ref=load(BASE/'reference.json')
    for c in [ref['original'],ref['accepted']]: check_sections(c)
    assert ref['assembly']==sha((BASE/'mc24ad.s').read_bytes())
    a=view(bytes.fromhex(ref['original']['secs'][0]['hex']))[0]
    assert (BASE/'A.txt').read_bytes()==('\n'.join(a)+'\n').encode()
    assert (BASE/'B.txt').read_bytes()==(BASE/'runs/14/B.txt').read_bytes()
    assert (BASE/'final.f90').read_bytes()==(BASE/'runs/14/mc24ad.f90').read_bytes()
    links=load(BASE/'links.json')['builds']
    obs=load(BASE/'observations.json')['results']
    for i in range(1,22):
        rid='%02d'%i
        folder=BASE/'runs'/rid
        info=load(folder/'build.json')
        assert info['exit']==0 and info['script']==sha((BASE/'run.py').read_bytes())
        assert sha((folder/'mc24ad.f90').read_bytes())==info['source']
        b=load(folder/'coff.json')
        check_sections(b)
        assert links[rid]['object']==b['sha']
        metrics,listing=compare(ref,b)
        record=load(folder/'metrics.json')
        # The raw object file offsets need the local originals. No reconstruction here.
        del record['different_object_offsets']
        assert metrics==record
        assert (folder/'B.txt').read_bytes()==('\n'.join(listing)+'\n').encode()
        diff=difflib.unified_diff(a,listing,'A','B',lineterm='')
        assert (folder/'AB.diff').read_bytes()==''.join(line+'\n' for line in diff).encode()
        print(rid,record['byte_distance'],record['instruction_distance'],
              record['sections_equal'],record['relocations_equal'],obs[rid]['mismatch_A_model'])
        yield rid,info,b

if __name__=='__main__':
    records=list(inspect())
    if len(sys.argv)>1:
        root=Path(sys.argv[1]).resolve()
        root.mkdir(parents=True,exist_ok=False)
        for rid,info,old in records:
            dst=root/'records'/rid
            run(BASE/'runs'/rid/'mc24ad.f90',dst,root/rid,info['toolset'],info['command'][3:-1])
            built=load(dst/'build.json')
            for key in ['compiler','shared','command','source','script']:
                assert built[key]==info[key],(rid,key)
            now=load(dst/'coff.json')
            for key in ['secs','rels','syms','machine','len','chars','optsz','symptr']:
                assert old[key]==now[key],(rid,key)
