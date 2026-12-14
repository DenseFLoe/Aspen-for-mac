"""Standalone small, isolated capacity and final marker tests. No file in the candidate changes."""
from pathlib import Path
from contextlib import ExitStack, redirect_stdout, redirect_stderr
from unittest.mock import patch
import sys, io, json
import review as r

sys.path.insert(0,str(r.CODE))
import freeze11 as f

CAP = r.HERE/'k'
CAP.mkdir(exist_ok=False)
raw = r.read_tree(r.ROOT/'bundle')
base = json.loads((r.ROOT/'result.json').read_bytes())
pin = base['anchor']['lock_sha256']
value = base['delivery']['delivery_sha256']
bundle = base['bundle']['bundle_sha256']
before = json.loads((r.ROOT/'preflight.json').read_bytes())['files']
r.require(r.tree(raw) == bundle and r.file_sha(r.ROOT/'lock.json') == pin, 'base')
records = []

def table(k, sizes, expected=None):
    observed=''
    verdict=0
    try:
        f.check_capacity(sizes)
    except f.Issue as e:
        observed=e.code
        verdict=e.rc
    r.require(observed==(expected or '') and verdict==(2 if expected else 0), k)
    records.append(dict(kind='int',name=k,size_map_hash=r.digest(r.dump(sizes)),
                        length=sum(sizes.values()),count=len(sizes),highest=max(sizes.values()),
                        marker=sizes['handoff.json'],expected=expected,observed=observed or 'allowed',
                        exit=verdict))
    print(k,observed or 'allowed',verdict,flush=True)

MiB=1024**2
r.require((f.MAX_FILES,f.BUNDLE_LIMIT,f.FILE_LIMIT,f.MAX_JSON)==(4096,1024*MiB,64*MiB,16*MiB),
          "candidate capacity constants")
count = dict({'record/'+str(i):2 for i in range(4095)}, **{'handoff.json':113})
table('K1-equal',count)
table('K1-over',{**count,'more':1},'BUNDLE_COUNT')
aggregate = {'record/'+str(i):32*MiB for i in range(31)}
aggregate.update({'record/31':32*MiB-1024,'handoff.json':1024})
table('K2-equal',aggregate)
table('K2-over',{**aggregate,'handoff.json':1025},'BUNDLE_SIZE')
table('K3-equal',{'originals/check/original.obj':64*MiB,'handoff.json':188})
table('K3-over',{'originals/check/original.obj':64*MiB+1,'handoff.json':188},'SIZE_LIMIT')
for name in ['scope.json','programs.json','handoff.json','lock.json']:
    table('K4-equal-'+name,{'handoff.json':111,name:16*MiB})
    table('K4-over-'+name,{'handoff.json':111,name:16*MiB+1},'JSON_LIMIT')
actual=len(raw)
amount=sum(map(len,raw.values()))
limit=max(len(raw[n]) for n in ('scope.json','programs.json','handoff.json','lock.json'))
lock_len=len(raw['lock.json'])
r.write(CAP/'base.json',r.dump({'bundle':bundle,'lengths':{n:len(x) for n,x in raw.items()},
              'items':actual,'total':amount,'json':limit,'lock':lock_len,'test_script':r.file_sha(Path(__file__))}))
real_outputs = f._outputs


def call(key, verb, expected, rc, limits, inject=False):
    dest=CAP/key
    argv=[verb,'--control',str(r.ROOT/'control'),'--out',str(dest)]
    if verb=='freeze':
        argv+=['--lock',str(r.ROOT/'lock.json'),'--lock-sha256',pin,'--delivery',str(r.ROOT/'delivery'),
              '--delivery-sha256',value]
    std,err=io.StringIO(),io.StringIO()
    hits=[]
    def first_only(*args,**kwargs):
        out=real_outputs(*args,**kwargs)
        hits.append(len(hits)+1)
        if len(hits)==1:
            scope=json.loads(out['scope.json'])
            scope['objects'].pop()
            out['scope.json']=r.dump(scope)
        return out
    with ExitStack() as stack:
        for name,threshold in limits.items():
            stack.enter_context(patch.object(f,name,threshold))
        if inject:
            stack.enter_context(patch.object(f,'_outputs',first_only))
        with redirect_stdout(std), redirect_stderr(err):
            code=f.main(argv)
    obj=json.loads(std.getvalue())
    observed=obj.get('reason',obj.get('status'))
    marker=(dest/'handoff.json').is_file()
    data=dict(kind='reduced-limits' if not inject else 'scope-perturbation',name=key,
              argv=argv,expected=expected,limits=limits,exit=code,observed=observed,
              marker=marker,stdout=obj,stderr=err.getvalue(),output_calls=len(hits))
    r.write(CAP/(key+'.json'),r.dump(data))
    r.require(code==rc and observed==expected and not err.getvalue(),(key,code,observed))
    if rc==0 and verb=='freeze':
        r.require(marker and obj['bundle_sha256']==bundle and r.read_tree(dest)==raw,'equal-limit freeze')
        r.require(f.read(dest,bundle,'4.4')['status']=='READ','equal-limit read')
    if rc==0 and verb=='pin':
        r.require(r.file_sha(dest)==pin and obj['lock_sha256']==pin,'equal-limit lock')
    if rc!=0:
        r.require(not marker and (verb!='pin' or not dest.exists()),'unexpected marker')
    if inject:
        r.require(len(hits)==2,'two separate scope derivations')
    print(key,code,observed,marker,flush=True)
    records.append(data)

call('K5-and-K6-equal','freeze','FROZEN',0,dict(MAX_FILES=actual,BUNDLE_LIMIT=amount,MAX_JSON=limit))
call('K5-count-over','freeze','BUNDLE_COUNT',2,dict(MAX_FILES=actual-1))
call('K5-size-over','freeze','BUNDLE_SIZE',2,dict(BUNDLE_LIMIT=amount-1))
call('K6-json-over','freeze','JSON_LIMIT',2,dict(MAX_JSON=limit-1))
call('K6-lock-equal','pin','PINNED',0,dict(MAX_JSON=lock_len))
call('K6-lock-over','pin','JSON_LIMIT',2,dict(MAX_JSON=lock_len-1))
call('K7-scope','freeze','HANDOFF_BINDING',1,{},inject=True)
r.run('K8-path','measure',1,'PATH',delivery='part/../delivery')
arg=json.loads((r.ROOT/'raw/K8-path.json').read_bytes())
r.require(arg['matched'] and not arg['stderr'] and arg['stdout']['status']=='REJECTED','path error')
records.append(dict(kind='cli',name='K8-path',observed=arg['status'],exit=arg['exit']))
missing={k:b for k,b in raw.items() if k!='handoff.json'}
r.save_tree(CAP/'no-marker',missing)
r.run('K9-absent','read',1,'NO_HANDOFF',bundle=CAP/'no-marker',bundle_sha256=r.tree(missing),consumer='2.8')
arg=json.loads((r.ROOT/'raw/K9-absent.json').read_bytes())
r.require(arg['matched'] and not arg['stderr'] and arg['stdout']['status']=='REJECTED','missing marker')
records.append(dict(kind='cli',name='K9-absent',observed=arg['status'],exit=arg['exit']))
r.require(before=={p.relative_to(r.MOD).as_posix():r.file_sha(p) for p in r.CODE.rglob('*.py')},
          'source changes')
r.require(r.tree(r.read_tree(r.ROOT/'bundle'))==bundle, 'old bundle')
r.write(CAP/'summary.json',r.dump(dict(finished=r.stamp(),records=records)))
print('CAPACITY PASS',len(records))
