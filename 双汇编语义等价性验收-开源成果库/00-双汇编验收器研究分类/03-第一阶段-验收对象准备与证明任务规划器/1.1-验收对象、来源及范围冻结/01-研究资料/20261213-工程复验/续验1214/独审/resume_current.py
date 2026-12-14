from replay_review import *
def prefix(rel):
    files=['setup.json']+[f'calls/{name}{sfx}' for name in ('01-pin','02-build','03-measure') for sfx in ('.call.json','.json')]
    return sha(canon({n:sha(read(rel+'/'+n)) for n in files}))
def run():
    version=sha(read(patch/'resume.py'))
    targets=[('short','broken',prefix('main'),False),('resigned','broken',prefix('broken'),False),
             ('external','main','1'*64,False),('healthy','main',prefix('main'),True)]
    save('resume-plan.json',dict(implementation=version,targets=targets,anchors=checkpoint()))
    results=[]
    for tag,src,journal,should in targets:
        output='prefix-'+tag
        proc=py('new-'+tag,patch/'resume.py',src,'.',output,*checkpoint(),journal)
        item=dict(tag=tag,rc=proc.returncode,saved=(here/output/'summary.json').is_file())
        if item['saved']:
            data=get(output+'/summary.json')
            item.update(checks=[r['status'] for r in data['calls']],bundle=data['freeze']['bundle_sha256'])
            item['same']=tree('main/f')==tree(output+'/f')==tree(output+'/r') and tree('main/d')==tree(output+'/f.cold')==tree(output+'/r.cold')
            assert item['same'] and item['checks']==['PINNED','BUILT','MEASURED','FROZEN']+['READ']*4+['REPLAYED']
        elif (here/output/'failure.json').exists():
            item.update(failure=get(output+'/failure.json'))
        assert bool(item['saved'])==should==(item['rc']==0)
        results.append(item)
    assert sha(read(patch/'resume.py'))==version
    save('resume-verified.json',results)
if __name__=='__main__':run()
