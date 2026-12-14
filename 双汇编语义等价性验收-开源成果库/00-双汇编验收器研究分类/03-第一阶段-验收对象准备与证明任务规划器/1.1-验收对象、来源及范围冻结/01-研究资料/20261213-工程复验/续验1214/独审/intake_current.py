"""Re-run exactly the first channel plan after the secondary reader changed."""
from held import *
from collections import Counter
tool=code/'v2.5.1/intake.py'
probe=code/'v2.5.1/ports.py'
def run():
    plan=get('intake-plan.json')
    expect=get('intake-results.json')
    implementation=dict(intake=sha(read(tool)),ports=sha(read(probe)))
    assert plan['current']==implementation['intake']
    save('current-plan.json',dict(implementation=implementation,tested=sha(read('intake-plan.json')),comparison=sha(read('intake-results.json'))))
    data={}
    for tag,case in plan['tests'].items():
        if case['tool']!=str(tool):continue
        assert desc(read(case['response']))==case['response_identity']
        p=py('recheck-'+tag,tool,case['bundle'],case['anchor'],case['port'],case['response'])
        val=json.loads(p.stdout)
        data[tag]=dict(receipt=val,returncode=p.returncode,ok=(val==expect[tag]['status'] and p.returncode==expect[tag]['rc'] and val['status']==case['expected']))
    assert implementation==dict(intake=sha(read(tool)),ports=sha(read(probe)))
    save('current-results.json',data)
    print(Counter((x['returncode'],x['ok']) for x in data.values()))
    assert all(x['ok'] for x in data.values())
if __name__=='__main__':run()
