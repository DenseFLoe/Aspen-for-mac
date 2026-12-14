from held import *
now=code/'v2.5.1/intake.py'
def prepare():
    matrix={}
    def test(tag,tool,bundle,anchor,port,response,expect):
        matrix[tag]=dict(tool=str(tool),bundle=str(bundle),anchor=anchor,port=port,response=str(response),
                         response_identity=desc(read(response)),expected=expect)
    for suffix in 'px':
        bundle=old/('f'+suffix)
        previous=get(old/('log/freeze_f'+suffix+'.out'))['bundle_sha256']
        assert sha(canon(inventory(bundle)))==previous
        assert previous==get(old.parent/('r05/previous-'+suffix+'.json'))['old']
        for port in ports:
            response=old/('log/read_f'+suffix+'_'+port+'.out')
            assert get(response)['bundle_sha256']==previous
            test('former-'+suffix+'-'+port,v/'intake.py',bundle,previous,port,response,'RECEIVED')
            test('new-'+suffix+'-'+port,now,bundle,previous,port,response,'UNRESOLVED')
    current=get('main/summary.json')['freeze']['bundle_sha256']
    assert sha(canon(inventory('main/f')))==current
    data=tree('main/f')
    scope=json.loads(data['scope.json'])
    scope['objects']['second']['A']['ranges'][0]['end']-=1
    data['scope.json']=canon(scope)
    marker=json.loads(data['handoff.json'])
    marker['materials']['scope.json']=desc(data['scope.json'])
    data['handoff.json']=canon(marker)
    for n,b in data.items():put('incorrect/'+n,b)
    modified=sha(canon(inventory('incorrect')))
    for port in ports:
        response='main/calls/05-read-'+port+'.json'
        record=get(response)
        assert record['bundle_sha256']==current
        test('ok-'+port,now,'main/f',current,port,response,'RECEIVED')
        test('wrongpin-'+port,now,'main/f','b'*64,port,response,'REJECTED')
        for issue in ('another','swap','missing','semantic','pretty','resigned'):
            obj=copy.deepcopy(record)
            view=obj['outputs']['scope.json']
            root='main/f'
            h=current
            if issue=='another':obj['consumer']='2.8' if port=='1.2' else '1.2'
            if issue=='swap':view['objects']['first']=view['objects']['second']
            if issue=='missing':del view['objects']['second']
            if issue=='semantic':obj['semantic_verdict']='equal'
            if issue=='resigned':
                root='incorrect'
                h=modified
                obj['bundle_sha256']=modified
                obj['outputs']['scope.json']=scope
            name='wire/'+issue+'-'+port+'.json'
            put(name,canon(obj)+(b'\n' if issue=='pretty' else b''))
            test(issue+'-'+port,now,root,h,port,name,'REJECTED')
    save('intake-plan.json',dict(old=sha(read(v/'intake.py')),current=sha(read(now)),tests=matrix))
def run():
    prepare()
    plan=get('intake-plan.json')
    results={}
    for tag,case in plan['tests'].items():
        p=py('wire-'+tag,case['tool'],case['bundle'],case['anchor'],case['port'],case['response'])
        obj=json.loads(p.stdout) if p.stdout else {}
        ok=(p.returncode=={'RECEIVED':0,'UNRESOLVED':2,'REJECTED':1}[case['expected']] and
            obj.get('status')==case['expected'] and obj.get('semantic_verdict',1) is None)
        if case['expected']=='RECEIVED':ok=ok and obj['consumer']==case['port'] and obj['bundle_sha256']==case['anchor']
        if case['expected']=='UNRESOLVED':ok=ok and obj.get('reason')=='REVALIDATION_REQUIRED'
        results[tag]=dict(ok=ok,status=obj,rc=p.returncode)
    assert sha(read(now))==plan['current'] and sha(read(v/'intake.py'))==plan['old']
    save('intake-results.json',results)
    print('failures',[tag for tag,item in results.items() if not item['ok']])
    assert all(item['ok'] for item in results.values())
if __name__=='__main__':run()
