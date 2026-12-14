"""Finish the interrupted r05 input matrix. The earlier logs and cases remain read-only."""
import struct
from held import *
p=old.parent/'r05'
expectations='05fe0679e7f206f85128bb6a5bd3fa29be7fd1727e9f7539f3db59c08cc276f3'
source='ea324a103f4849c274b93672ec39b52202d759c5d709bbeb053ea98f4be7e8aa'
def previous(n):
    meta=get(p/('log/'+n+'.meta.json'))
    assert meta['entry_sha256']==sha(read(v/'freeze.py')) and meta['candidate_sha256']==sha(read(lab/'复评04.zip'))
    for key,ext in [('stdout','.out'),('stderr','.err')]:
        fp=p/('log/'+n+ext)
        d=desc(read(fp))
        assert meta[key]==dict(path='r05/log/'+n+ext,**d)
    return meta
def change(case):
    d=tree(p/'ok')
    cc,plan,src=[json.loads(d[k+'.json']) for k in ('contract','plan','sources')]
    files=src['files'];jobs=plan['jobs'];t=cc['expected'];aux=cc['auxiliary']
    latest=next(k for k in t if k.startswith('nestedx64') and t[k]['version']=='3.0.2')
    if case=='source':files['cj/cJSON.h']['sha256']=files['header/cJSON.h']['sha256']
    elif case=='revision':src['upstream']['cj.zip']['revision']='v0.0.1'
    elif case=='node':del jobs[latest]
    elif case=='config':jobs[latest]['optimization']='O1'
    elif case=='arch':t['cjx86plain']['arch']='x64'
    elif case=='kind':
        key='cjx86split-release'
        jobs[key]['output']='result.exe'
        t[key].update(kind='exe',recipe_sha256=sha(canon(jobs[key])))
    elif case=='member':
        a,b=[t['libx64'+i]['route'][-1] for i in '01']
        a['path'],b['path']=b['path'],a['path']
    elif case=='hide':
        del jobs['libx641']
        aux.append(dict(route=t.pop('libx641')['route'],reason='unsubstantiated data claim'))
    elif case=='omit':aux.remove(next(x for x in aux if x['route'][-1]['path'].startswith('@')))
    elif case=='shorten':del t[latest],jobs[latest]
    elif case in ('solo','badname'):
        loc=t['cjx64split']['route'][0]
        name='A/'+loc['path']
        if case=='solo':b=read(p/'lib/x64/store.obj')
        else:
            b=d[name]
            count=struct.unpack_from('<H',b,2)[0]
            at=next(z for z in range(20,20+40*count,40) if b[z:z+1]==b'/')
            b=b[:at]+b'/9999999'+b[at+8:]
        d[name]=b
        loc.update(desc(b))
    elif case=='budget':t['cjx64plain']['kind']='elf'
    elif case=='sdk':
        detail=json.loads(d['sdk.json']);entry=detail['sdk']['x86']
        cat=entry['catalog']
        cat['bin/gcc.exe']['sha256']=cat['bin/as.exe']['sha256']
        entry['tree_sha256']=sha(canon(cat))
        d['sdk.json']=canon(detail)
        cc['sdk_sha256']=sha(d['sdk.json'])
    else:raise ValueError(case)
    d['sources.json']=canon(src)
    cc['sources_sha256']=sha(d['sources.json'])
    d['contract.json']=canon(cc)
    d['plan.json']=canon(plan)
    return d
def run():
    assert sha(read(p/'r05_inputs.py'))==source and sha(read(p/'input-expectations.json'))==expectations
    cases=get(p/'input-expectations.json')
    assert len(cases)==22 and cases[7][0]=='unused'
    bad=previous('input_unused_build')
    assert bad['rc']==2147942406 and bad['stdout']['size']==bad['stderr']['size']==0 and not (p/'ic/unread_build/receipt.json').exists()
    pin=get(p/'log/input_unused.out')
    assert previous('input_unused')['rc']==0 and pin['status']=='PINNED'
    lock=p/'ic/unused_pin/lock.json'
    assert pin['lock_sha256']==sha(read(lock)) and inventory(p/'ic/unused')==get(lock)['control']==get(p/'approved/input_unused.json')['tree']
    assert inventory(p/'ok')==get(p/'ok_pin/lock.json')['control']
    for n,h in get(lock)['implementation'].items():
        assert sha(read(code/n))==h
    record=dict(cases=cases,source=source,expectations=expectations,interruption=bad,core=get(lock)['implementation'],
        inherited_inputs=inventory(p/'ok'),unused_control=inventory(p/'ic/unused'),replay=pin)
    save('r05-plan.json',record)
    results={}
    for ix,(tag,expect,_) in enumerate(cases):
        if ix<7:
            name='input_'+tag
            previous_call=previous(name)
            assert previous_call['rc']==1 and get(p/('approved/'+name+'.json'))['tree']==inventory(p/('ic/'+tag))
            item=dict(prior=True,receipt=get(p/('log/'+name+'.out')),stamp=previous_call['stdout'],rc=previous_call['rc'])
        else:
            if tag=='unused':
                command=['build','--workers','1','--control',p/'ic/unused','--lock',lock,'--lock-sha256',pin['lock_sha256'],'--out','r05/unread-retest']
                anchor=pin['lock_sha256']
            else:
                fs=change(tag)
                path='r05/'+tag
                for n,b in fs.items():put(path+'/'+n,b)
                anchor=sha(fs['contract.json'])
                assert inventory(path)=={n:desc(b) for n,b in fs.items()}
                command=['pin','--control',path,'--contract-sha256',anchor,'--out',path+'-pin']
            proc=py('r05-'+tag,v/'freeze.py',*command)
            item=dict(prior=False,receipt=json.loads(proc.stdout),stamp=desc(proc.stdout),rc=proc.returncode,anchor=anchor)
            assert not (here/command[-1]/('receipt.json' if tag=='unused' else 'lock.json')).exists()
        results[tag]=dict(**item,expected=expect,ok=item['receipt']['status']==expect and item['rc']=={'REJECTED':1,'UNRESOLVED':2}[expect])
        save('r05/step-'+tag+'.json',results[tag])
    save('r05-results.json',results)
    assert all(x['ok'] for x in results.values())
if __name__=='__main__':run()
