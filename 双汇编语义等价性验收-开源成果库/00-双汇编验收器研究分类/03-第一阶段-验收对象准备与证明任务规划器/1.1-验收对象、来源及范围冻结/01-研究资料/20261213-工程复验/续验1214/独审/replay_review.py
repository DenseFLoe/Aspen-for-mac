"""Independent checks of restart evidence on the reviewer's real ZIP submission."""
from held import *
patch=code/'v2.5.1'
def checkpoint(new='main'):
    return [get('approval.json')['contract_sha256'],sha(read(new+'/lock/lock.json')),sha(read(new+'/d.zip'))]
def truncate():
    order=get('main/setup.json')
    for name in ['d','lock','calls']:
        for loc,b in tree('main/'+name).items():
            if name=='calls' and not loc.startswith(('01-','02-','03-')):continue
            put('broken/'+name+'/'+loc,b)
    for name in ('d.zip','code.zip'):put('broken/'+name,read('main/'+name))
    order['expected']=[]
    save('broken/setup.json',order)
    save('broken-expect.json',dict(inputs=inventory('broken'),expect='must not produce a successful summary if earlier calls are not verified',pins=checkpoint(),old=sha(read('resume-original.py.txt'))))
def original():
    assert sha(read('resume-original.py.txt'))=='745f6c5ebb97137e86974cf0241e7e7252acea3a9e9f8f35fa0b610484728e42'
    import runpy
    sys.path.insert(0,str(v))
    sys.argv=['resume-original.py.txt','broken','.','partial',*checkpoint()]
    runpy.run_path('resume-original.py.txt',run_name='__main__')
def assess():
    truncate()
    result=py('resume-original','replay_review.py','original')
    finding=dict(rc=result.returncode,source=sha(read('resume-original.py.txt')))
    if (here/'partial/summary.json').exists():
        rows=get('partial/summary.json')['calls']
        finding.update(verified=[x['tag'] for x in rows],bundle=get('partial/summary.json')['freeze']['bundle_sha256'])
    save('restart-original.json',finding)
    print(finding)
if __name__=='__main__':
    globals()[sys.argv[1]]()
