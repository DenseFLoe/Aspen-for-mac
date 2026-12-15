"""Offline cross-check from the published text evidence. Requires assertions."""
from run import BASE, REF, sha, baseline, view, flow, distance, old, difflib, json, Decoder, F
import sys, re

if not __debug__:
    raise SystemExit("Assertions required")

def read(path):
    return json.loads(path.read_bytes())

def code_of(lines):
    return bytes.fromhex(''.join(s.split()[1] for s in lines if s.startswith('  ')))

def sections(meta):
    return {s['name']:(s['sha'],s['ch'],s['rawsize']) for s in meta['secs']}

def audit():
    manifest=(BASE/'SHA256SUMS').read_text(encoding='utf-8').splitlines()
    files={p.relative_to(BASE).as_posix():sha(p.read_bytes()) for p in BASE.rglob('*')
           if p.is_file() and p!=BASE/'SHA256SUMS'}
    expected={line[66:]:line[:64] for line in manifest}
    assert files==expected and len(expected)==len(manifest)
    orig=read(REF/'original.json')
    a,ac=baseline()
    la,ia=view(a)
    assert sections(ac)['.text']==sections(orig)['.text']
    assert flow(a)==read(REF/'provenance.json')['flow']
    assert sha((REF/'mc34ad.s').read_bytes())==read(REF/'provenance.json')['assembly_sha256']
    hits=[]
    totals=[0.,0.]
    for n in range(1,46):
        rid='%02d'%n
        d=BASE/'runs'/rid
        m,bc,build,cost=[read(d/(name+'.json')) for name in ['metrics','coff','build','cost']]
        lines=(d/'B.txt').read_text().splitlines()
        b=code_of(lines)
        lb,ib=view(b)
        assert build['exit']==0 and build['source']==sha((d/'mc34ad.f90').read_bytes())
        assert build['script']==sha((BASE/'tools/run.py').read_bytes())
        assert lb==lines and sha(b)==m['text_sha256']==sections(bc)['.text'][0]
        assert (len(b),len(ib),flow(b))==(m['bytes'],m['instructions'],m['flow'])
        assert (distance(a,b),distance(ia,ib))==(m['byte_distance'],m['instruction_distance'])
        if n in (1,9,38,42,44):
            assert old(a,b)==m['byte_distance'] and old(ia,ib)==m['instruction_distance']
        assert m['same_offsets']==sum(x==y for x,y in zip(a,b))
        assert m['listing_equal']==(la==lb)==(a==b) and m['diagnostic_only']
        assert m['text_relocations_equal']==(ac['rels']['.text']==bc['rels'].get('.text'))
        assert m['relocations_equal']==(ac['rels']==bc['rels'])
        assert m['original_relocations_equal']==(orig['rels']==bc['rels'])
        assert m['original_sections_equal']==(sections(orig)==sections(bc))
        calls=[i.ip+1 for i in Decoder(64,b) if i.flow_control==F.CALL]
        assert calls==[r['va'] for r in bc['rels'].get('.text',[])]
        delta=difflib.unified_diff(la,lb,'A','B',lineterm='')
        assert (d/'AB.diff').read_bytes()==''.join(x+'\n' for x in delta).encode()
        if a==b:
            hits.append(n)
            assert all(bc[k]==v for k,v in orig.items() if k not in ('sha','ts'))
            assert orig['sha']!=bc['sha']
        totals[0]+=build['compiler_seconds']
        totals[1]+=cost['compare_seconds']
    assert hits==[33,37,38,41,43]
    for name in ('mc34ad.f90','B.txt'):
        assert (BASE/name).read_bytes()==(BASE/'runs/38'/name).read_bytes()
    link=BASE/'linked'
    results=read(link/'link.json')['results']
    assert (link/'linked-A.txt').read_bytes()==(link/'linked-38.txt').read_bytes()
    code=bytes.fromhex(''.join(s.split()[1] for s in (link/'linked-A.txt').read_text().splitlines()))
    assert sha(code)==results['A']['linked_function']==results['38']['linked_function']
    assert [i.near_branch_target for i in Decoder(64,code,ip=4096) if i.flow_control==F.CALL]==[5216]
    total=0
    for f in ['probe','boundary']:
        runs=read(link/(f+'.json'))['results']
        assert len({r['digest'] for r in runs.values()})==1
        total+=sum(r['total'] for r in runs.values())
    assert total==38736
    print('OK',len(files),'files plus manifest, 45 rounds, raw text matches',hits,
          'seconds',totals,'recorded calls',total)

if __name__=='__main__':
    audit()
