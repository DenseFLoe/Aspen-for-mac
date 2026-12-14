"""Pair each fresh inih control and delivery fault with its original good package."""
from held import *
def verify(tag,mode,expect,*args):
    p=py(tag,v/'freeze.py',mode,*args)
    o=json.loads(p.stdout)
    assert o['status']==expect and p.returncode=={'REJECTED':1,'MEASURED':0,'FROZEN':0}[expect] and o.get('semantic_verdict') is None
    return o
def setup():
    results={}
    first=get('main/calls/01-pin.json')
    original=get('approval.json')['contract_sha256']
    assert original==first['contract_sha256']==sha(read('control/contract.json'))
    for name in ('version','missing','route','source','compiler','member'):
        ctrl=tree('control')
        contract=json.loads(ctrl['contract.json'])
        jobs=json.loads(ctrl['plan.json'])
        if name=='version':contract['expected']['first']['version']='r59'
        if name=='missing':
            del contract['expected']['repeated'],jobs['jobs']['repeated']
        if name=='route':contract['expected']['first']['route']=contract['expected']['second']['route']
        if name=='source':ctrl['origins/r58.zip']=ctrl['origins/r59.zip']
        if name=='compiler':jobs['jobs']['first']['optimization']='Os'
        if name=='member':
            src=json.loads(ctrl['sources.json'])
            src['files']['r58/ini.c']['member']='inih-r58/ini.h'
            ctrl['sources.json']=canon(src)
            contract['sources_sha256']=sha(ctrl['sources.json'])
        ctrl['contract.json']=canon(contract)
        ctrl['plan.json']=canon(jobs)
        h=original if name=='version' else sha(ctrl['contract.json'])
        path='control-'+name
        for n,b in ctrl.items():put(path+'/'+n,b)
        rec=verify('case-'+name,'pin','REJECTED','--control',path,'--contract-sha256',h,'--out','lock-'+name)
        assert not (here/('lock-'+name)/'lock.json').exists()
        results[name]=dict(anchor=h,files=inventory(path),response=rec)
    save('control-results.json',results)
def checks():
    delivery=tree('main/d')
    lock=get('main/calls/01-pin.json')['lock_sha256']
    results={}
    spec=get('control/sdk.json')['sdk']['x64']['catalog']
    for name in ('omission','wrong-version','wrong-product','diagnostic','dependency','as-folder'):
        records=copy.deepcopy(delivery)
        proof=json.loads(records.pop('receipt.json'))
        if name=='omission':del records['b/first/program.asm']
        if name=='wrong-version':records['src/r58/ini.c']=records['src/r59/ini.c']
        if name=='wrong-product':records['b/first/ini.obj']=records['b/second/ini.obj']
        if name=='diagnostic':proof['jobs']['first'][0]['stderr_hex']='48690a'
        if name=='dependency':
            dep='b/first/u0001.d'
            assert b'src/r58/ini.h' in records[dep]
            records[dep]=records[dep].replace(b'src/r58/ini.h',b'src/r59/ini.h')
            inputs=proof['jobs']['first'][0]['inputs']
            inputs[inputs.index('src/r58/ini.h')]='src/r59/ini.h'
        if name=='as-folder':
            target='main/d'
            ok='FROZEN'
        else:
            files=proof['files']={k:desc(b) for k,b in records.items()}
            for job,ops in proof['jobs'].items():
                for op in ops:
                    op['outputs']={n:files[n] for n in op['outputs'] if n in files}
                    binding={n:spec[n[len('sdk/x64/'):]] if n.startswith('sdk/x64/') else files[n] for n in op['inputs']}
                    op['input_set_sha256']=sha(canon(binding))
            records['receipt.json']=canon(proof)
            target='fault-'+name+'.zip'
            put(target,pack(records))
            ok='REJECTED'
        measured=verify('measure-'+name,'measure','MEASURED','--delivery',target)
        where='result-'+name
        rec=verify('check-'+name,'freeze',ok,'--control','control','--lock','main/lock/lock.json','--lock-sha256',lock,
                   '--workers','1','--delivery',target,'--delivery-sha256',measured['delivery_sha256'],'--out',where)
        handoff=(here/where/'handoff.json').exists()
        assert handoff==(ok=='FROZEN')
        if handoff:
            assert inventory(where+'/payload')==inventory('main/d')==inventory(where+'.cold')
            assert get(where+'/scope.json')['objects']==get('main/f/scope.json')['objects']
        results[name]=dict(measure=measured,result=rec,marker=handoff)
    save('fault-results.json',results)
if __name__=='__main__':
    save('fault-plan.json',dict(anchor=sha(read('00-先验.md')),control=inventory('control'),delivery=inventory('main/d'),freeze=sha(read(v/'freeze.py')),
      reject=['version','missing','route','source','compiler','member','omission','wrong-version','wrong-product','diagnostic','dependency'],accept=['as-folder']))
    setup()
    checks()
