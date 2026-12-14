"""Verify and inventory this review. Preserve prior and local-only records without changing them."""
from held import *
from collections import Counter
def stream(f):
    with f.open('rb') as g:
        return dict(size=f.stat().st_size,sha256=hashlib.file_digest(g,'sha256').hexdigest())
def evidence():
    assert sha(read('00-先验.md'))==oracle
    assert sha(read('approval.json'))=='75dfed267e936644424125a08fdfa3a66fab769bb861e881fd529f19dc590be6'
    assert get('approval.json')==dict(contract_sha256=sha(read('control/contract.json')),expected=sha(read('expected.json')))
    assert get('baseline.json')['inputs']==inventory('control')
    assert sha(read(lab/'复评04.json'))=='c9c3963691495bd6acd7e195851b081cbf0de75b3a5ac5952ca3a8d745d75877'
    review=get(lab/'复评04.json')
    package=lab/'复评04.zip'
    assert stream(package)['sha256']==review['zip_sha256']
    with zipfile.ZipFile(package) as z:
        assert set(z.namelist())==set(review['add'])
        for n,h in review['add'].items():
            assert sha(z.read(n))==h
            if n.startswith('02-模块研发成果/v2.5/'):assert stream(mod/n)['sha256']==h
    for n,h in review['prior_implementation'].items():assert stream(mod/n)['sha256']==h
    base=get('main/summary.json')
    assert base['setup']['all_code']=={n:stream(code/n)['sha256'] for n in base['setup']['all_code']}
    assert base['setup']['core']==get('main/lock/lock.json')['implementation']
    for n,h in base['setup']['core'].items():assert stream(code/n)['sha256']==h
    bundle=sha(canon(inventory('main/f')))
    assert tree('main/f')==tree('main/r')==tree('post-healthy/f')==tree('post-healthy/r')
    assert tree('main/d')==tree('main/r.cold')==tree('main/f.cold')==tree('post-healthy/f.cold')==tree('post-healthy/r.cold')
    assert bundle==base['freeze']['bundle_sha256']==base['replay']['bundle_sha256']==get('ports-new/summary.json')['bundle']
    assert get('main/f/handoff.json')['semantic_verdict'] is None
    assert sorted(get('expected.json')['objects'])==sorted(get('main/f/programs.json')['objects'])
    for k,entry in get('expected.json')['objects'].items():
        program=get('main/f/programs.json')['objects'][k]
        scope=get('main/f/scope.json')['objects'][k]
        for side in ('A','B'):
            b=read('main/f/'+program[side]['path'])
            assert b==read('direct/'+side+'/'+entry['version']+'/ini.obj')
            assert desc(b)==entry[side]==program[side]['identity']
            data=bytearray()
            for part in scope[side]['ranges']:
                assert len(data)==part['start']
                block=b[part['start']:part['end']]
                assert sha(block)==part['sha256']
                data.extend(block)
            assert bytes(data)==b
        assert program['route']==get('control/contract.json')['expected'][k]['route']
        assert program['first_difference']==next(i for i,(u,w) in enumerate(zip(read('main/f/'+program['A']['path']),read('main/f/'+program['B']['path']))) if u!=w)
    for step in base['calls']:
        assert step['status']==step['expected'] and step['rc']==0
        assert stream(here/'main/calls'/(step['tag']+'.json'))==step['stdout']
    rc=Counter()
    for n in sorted((here/'logs').glob('*.rc.json')):
        tag=n.name[:-8]
        rec=get(n);rc[rec['exit']]+=1
        assert stream(n.parent/(tag+'.out'))==rec['stdout'] and stream(n.parent/(tag+'.err'))==rec['stderr']
        assert stream(n.parent/(tag+'.cmd.json'))['sha256']==rec['command']
    resources={}
    for g in sorted(here.glob('guard-*.jsonl')):
        rows=[json.loads(line)for line in read(g).splitlines()]
        r=[x for x in rows if 'available' in x]
        assert rows[0]['cap']==2*(1<<30)
        resources[g.name]=dict(exit=rows[-1]['rc'],peak=max(x['job_high'] for x in r),min_disk=min(x['disk'] for x in r),
            min_available=min(x['available'] for x in r),max_commit=max(x['committed'] for x in r),seconds=round(rows[-1]['time']-rows[0]['time'],3))
    p=old.parent/'r05'
    historic={}
    def previous(n):
        historic[n]=stream(p/n)
        return get(p/n)
    matrix=previous('held/matrix-results.json')
    assert matrix['plan']==stream(p/'held/matrix-plan.json')['sha256']==get('secondary-plan.json')['oracle']
    assert all(x['agrees'] for x in matrix['observations'].values())
    assert all(x['matches_expected'] and x['matches_previous'] for x in get('secondary-results.json').values())
    assert all(x['matched'] for x in get('names-results.json').values())
    assert all(x['ok'] for x in get('current-results.json').values())
    assert all(x['ok'] for x in get('r05-results.json').values())
    signed=previous('held/resigned-results.json')
    assert len(signed)==28 and all(x['rc'] in (1,2) and not x['lock'] for x in signed.values())
    delivered=previous('delivery-results.json')
    assert all(x['agrees'] and x['rc']==1 and not x['handoff'] for x in delivered)
    ms=previous('ms-fields-observed.json')
    assert all(x['intake_rc']==x['read_rc']==1 for row in ms.values() for x in row['receivers'].values())
    rev=previous('held-repeat/objects.json')
    assert not rev['errors']
    counts=Counter(x['receipt']['status'] for x in get('current-results.json').values())
    tools={n:sha(read(code/'v2.5.1'/n)) for n in ('intake.py','ports.py','resume.py')}
    assert tools['intake.py']==get('current-plan.json')['implementation']['intake']
    assert tools['ports.py']==get('current-plan.json')['implementation']['ports']==get('names-plan.json')['implementation']
    assert tools['resume.py']==get('post-plan.json')['implementation']
    return dict(catalog=base['freeze'],views=get('ports-new/summary.json'),direct=get('expected.json')['objects'],rc=dict(rc),resources=resources,
        revisions=tools,historical=historic,held=rev['counts'],r05_input=dict(Counter(x['receipt']['status'] for x in get('r05-results.json').values())),
        prior_resigned=dict(Counter(x['result']['status'] for x in signed.values())),prior_delivery=len(delivered),ms_pairs=len(ms)*4,
        old_read_differences=matrix['secondary_diff'],channels=dict(counts),agreement=True)
def main():
    assert not sys.flags.optimize
    if len(sys.argv)==2 and sys.argv[1]=='record':
        print(save('review-summary.json',evidence()))
    elif len(sys.argv)==2 and sys.argv[1]=='seal':
        assert read('review-summary.json')==canon(evidence())
        files={p.relative_to(here).as_posix():stream(p) for p in sorted(here.rglob('*')) if p.is_file()}
        h=save('review-manifest.json',dict(files=files,evidence='review-summary.json'))
        print(len(files),sum(x['size'] for x in files.values()),h)
    else:
        assert len(sys.argv)==3 and sys.argv[1]=='verify'
        assert sha(read('review-manifest.json'))==sys.argv[2]
        saved=get('review-manifest.json')['files']
        actual={p.relative_to(here).as_posix():stream(p) for p in sorted(here.rglob('*')) if p.is_file() and p!=here/'review-manifest.json' and '送审' not in p.relative_to(here).parts}
        assert actual==saved
        assert read('review-summary.json')==canon(evidence())
        print('verified',len(saved))
if __name__=='__main__':main()
