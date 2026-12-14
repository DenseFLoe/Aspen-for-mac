"""Round two. The final control deliberately violates the external trust precondition."""
from compare import *
from copy import deepcopy
from collections import Counter
def run_negative():
    plan=prepare()
    need(canon(plan)==Path('register.json').read_bytes(),'plan')
    tasks=plan['tasks']
    counts=Counter()
    with open('negative.jsonl','xb') as out:
        def emit(group,k,case,expected,observed,**facts):
            counts[group]+=1
            out.write(canon(dict(group=group,task=k,case=case,expected=expected,observed=observed,**facts))+b'\n');out.flush()
            if expected!=observed:counts['unexpected']+=1
        # Historical nonpasses: use original submitted claims (including bad expectations).
        for row in csvrows(S/'results/item.csv'):
            if row['status']=='pass':continue
            k=row['case'];cmd=json.loads((S/f'logs/raw/item_{k}.json').read_bytes())['cmd']
            old=(S/f'logs/raw/item_{k}.out').read_bytes()
            need(Path(cmd[11]).as_posix()=='lab/deliveries/'+k and (S/cmd[7]).resolve().is_relative_to(S/'artifacts'),'path')
            t=dict(tasks['dll64_equal'],task=k,input=cmd[7],original=cmd[9],tree=cmd[13],product=cmd[17],path=cmd[19],receipt=sha(old))
            a,files,rec,b=load(t)
            r,h=baseline(t,a,files)
            status,why=inherit(canon(t),canon(t),rec,a,files,verify.verifier_identity())
            emit('archive',k,'strict',row['status']+'/HOLD_ALL',r['status']+'/'+status,strict_sha=h,old_sha=sha(old),
                 exact=json.loads(old)==r,why=why,findings=r['findings'])
        for k,t in tasks.items():
            a,files,rec,b=load(t);raw=canon(t);current=verify.verifier_identity()
            def test(group,name,anchor=raw,req=raw,data=rec,obj=a,tree=files,version=current,expected='HOLD_ALL',**extra):
                status,reason=inherit(anchor,req,data,obj,tree,version)
                emit(group,k,name,expected,status,anchor=sha(anchor),request=sha(req),receipt=sha(data),original=sha(obj),
                     tree=sha(canon({key:sha(v) for key,v in tree.items()})),version=sha(canon(version)),
                     reason=reason if status=='HOLD_ALL' else None,**extra)
            test('valid','intact',expected='REPLAY_A_ONLY')
            for other,entry in tasks.items():
                if k!=other:test('swap',other,data=load(entry)[2])
            for key,value in dict(role='B',active=False,scope='section',contract='old',task=k+'.new',path=t['path']+'.x',
                                  product='other',tree='0'*64,original='1'*64,receipt='2'*64,profile='?').items():
                test('request',key,req=canon(dict(t,**{key:value})))
            for key,v in dict(source_tree_sha256='1'*64,version='expired',python='3.10',unavailable_files=['verify.py'],
                              packages=dict(current['packages'],pefile='old')).items():
                test('version',key,version=dict(current,**{key:v}))
            for label,blob in [('missing',b''),('cut',rec[:-8]),('extra',rec+b'{}'),('duplicate',b'{"status":"pass",'+rec[1:])]:
                test('syntax',label,data=blob)
                new=canon(dict(t,receipt=sha(blob)))
                test('resealed',label,anchor=new,req=new,data=blob)
            for field,value in [('status','fail'),('scope','native'),('basis','partial'),('findings',['conflict']),
                    ('checks.1.status','inconclusive'),('checks.0.status','fail'),('checks.0.metrics.reassembled_sha256','3'*64),
                    ('checks.0.metrics.artifact_sha256',{}),('checks.0.metrics.profile','other'),
                    ('checks.0.metrics.coverage_roots',0),('checks.1.metrics.original_path','other'),
                    ('verified_artifacts_sha256',{}),('verifier.version','other'),('expected_delivery_sha256',None)]:
                r=strict(rec);ptr=r
                for n in field.split('.')[:-1]:ptr=ptr[int(n) if n.isdigit() else n]
                ptr[field.split('.')[-1]]=value
                fake=canon(r);new=canon(dict(t,receipt=sha(fake)))
                test('resealed',field,anchor=new,req=new,data=fake)
            test('object','A-byte',obj=a[:-1]+bytes([a[-1]^1]))
            test('object','A-empty',obj=b'')
            for name in files:
                d=files.copy();del d[name]
                test('missing',name,tree=d)
                d[name]=files[name]+b'!'
                test('file',name,tree=d)
            test('file','added',tree=dict(files,extra=b'x'))
            table=both(t,strict(rec),a,b,files)
            for side in ('A','B'):
                for key in ('rva','file','bytes','length','fields','description','bits','omit'):
                    bad=deepcopy(table)
                    if key=='omit':bad[side].pop()
                    else:bad[side][0][key]=None
                    try:both(t,strict(rec),a,b,files,bad);status='LEAK'
                    except ValueError as e:status=str(e)
                    emit('row',k,side+'-'+key,'row',status,claim=sha(canon(bad)))
            try:both(t,strict(rec),a,b[:-1],files);status='LEAK'
            except ValueError as e:status=str(e)
            emit('row',k,'B-truncated','object',status)
            # Modified template plus consistent local hashes. Independently pinned register must stay outside delivery.
            d=files.copy();name='native-asm/image-without-code.bin'
            d[name]=b'!'+d[name][1:]
            r=strict(rec);m=r['checks'][0]['metrics']
            r['verified_artifacts_sha256'][name]=m['artifact_sha256'][name]=sha(d[name])
            h=sha(canon(r['verified_artifacts_sha256']))
            r['delivery_sha256']=r['expected_delivery_sha256']=h
            fake=canon(r);new=dict(t,receipt=sha(fake),tree=h)
            ref,report=baseline(new,a,d)
            need(ref['status']!='pass','control')
            extra=dict(strict=ref['status'],strict_sha=report,findings=ref['checks'][0]['findings'])
            test('rebound','forged-package',req=canon(new),data=fake,tree=d,**extra)
            test('outside','replace-trusted-register',anchor=canon(new),req=canon(new),data=fake,tree=d,
                 expected='REPLAY_A_ONLY',**extra)
        out.write(canon(dict(counts=counts,resources=guard.usage()))+b'\n')
    print(counts)
if __name__=='__main__':
    guard.start();run_negative()
