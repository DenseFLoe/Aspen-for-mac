"""Independent application tests for the local 1.1 candidate. No imports from it."""
import csv, hashlib, io, json, os, subprocess, sys, zipfile
from pathlib import Path
from datetime import datetime, timezone, timedelta

HERE = Path(__file__).resolve().parent
MOD = HERE.parents[2]
CODE = MOD / '02-模块研发成果/v1'
HISTORY = MOD.parents[1] / '07-整体/02-统一证据与版本管理/状态更新记录'
SURVEY = MOD.parents[3] / '第一阶段机器码静态一致性验收器研究'
LIST = HERE.parent / 'candidate04.json'
ROOT = HERE / 'a'
CLI = [sys.executable, '-B', '-X', 'utf8', str(CODE / 'freeze11.py')]
RESULTS = []


def require(condition, message):
    if not condition:
        raise RuntimeError(message)


def digest(data):
    return hashlib.sha256(data).hexdigest()


def file_sha(path):
    with path.open('rb') as f:
        return hashlib.file_digest(f, 'sha256').hexdigest()


def write(path, data):
    path.parent.mkdir(exist_ok=True, parents=True)
    with path.open('xb') as o:
        o.write(data)


def dump(obj, pretty=True):
    kwargs = {'indent': 2} if pretty else {'separators': (',', ':')}
    return (json.dumps(obj, ensure_ascii=False, sort_keys=True, **kwargs) + '\n').encode('utf-8')


def stamp():
    return datetime.now(timezone(timedelta(hours=8))).isoformat()


def stat(data):
    return {'size': len(data), 'sha256': digest(data)}


def tree(blobs):
    return digest(dump({n: stat(b) for n,b in blobs.items()}, False))


def read_tree(root):
    return {file.relative_to(root).as_posix():file.read_bytes()
            for file in sorted(root.rglob('*')) if file.is_file()}


def save_tree(root, blobs):
    for k,v in blobs.items():
        write(root / k, v)


def zipped(blobs, comment=b''):
    raw = io.BytesIO()
    with zipfile.ZipFile(raw,'w') as f:
        for name, b in sorted(blobs.items()):
            f.writestr(zipfile.ZipInfo(name,(2020,2,2,0,0,0)), b,
                       compress_type=zipfile.ZIP_DEFLATED)
        f.comment = comment
    return raw.getvalue()


def delivery_id(blobs, raw=None):
    data = {'tree_sha256': tree(blobs), 'type':'directory'}
    if raw is not None:
        data.update(type='zip',outer=stat(raw))
    return digest(dump(data,False))


def preflight():
    table = json.loads(LIST.read_bytes())
    expected = 'f5c04e53eb46ebb97b0a1152b5b692052ca53df0bfee0977a19e9e79fd56d59e'
    require(file_sha(LIST) == expected, 'candidate manifest')
    base = json.loads((HISTORY / '已发布.json').read_bytes())
    require(base == table['baseline'] and
            base['sha256'] == file_sha(HISTORY / base['batch'] / '状态快照.json'), 'baseline')
    note = file_sha(MOD / '01-研究资料/00-模块说明.txt')
    state = file_sha(MOD / '研究状态.json')
    require(note == table['baseline_note'] and state == table['baseline_status'], 'initial state')
    pyfiles = {p.relative_to(MOD).as_posix():file_sha(p) for p in CODE.rglob('*.py')}
    require(pyfiles == table['add'] and len(pyfiles) == 9 and
            not any(table[k] for k in ('remove','modify','prior_implementation')), 'candidate files')
    import difflib
    snapshots = {}
    archives = {}
    for label, stamp_id in [('candidate01','0e1b39ebb07a0a8f64c072abdfb47aa3214af6b7ef092fb2d389c12ebdfed731'),
                            ('candidate02','4fe57d1d3b3748eb6311c3f14330645947e69ae6dc016f053ef92e70688e9de5'),
                            ('candidate03','ef1d8b2a6882bcecde12148707641bb4ede89280624c736ea54551f4c26dd62e'),
                            ('candidate04',expected)]:
        sheet = HERE.parent / (label+'.json')
        arc = HERE.parent / (label+'.zip')
        require(file_sha(sheet)==stamp_id,'candidate pin')
        with zipfile.ZipFile(arc) as f:
            require(len(set(f.namelist()))==len(f.namelist()),'duplicate')
            snapshots[label]={name:f.read(name) for name in f.namelist()}
        content={k:digest(v) for k,v in snapshots[label].items()}
        require(content==json.loads(sheet.read_bytes())['add'],'snapshot')
        archives[label]={'manifest':stamp_id,'archive':file_sha(arc),'files':content}
    require(archives['candidate04']['archive']=='d1d5db8f2ecc98ad200665b866df8b58681d60d96e264e55b607180e8c511b52','new code archive')
    diff=[]
    for name in sorted(pyfiles):
        old=snapshots['candidate02'][name].decode().splitlines()
        new=snapshots['candidate04'][name].decode().splitlines()
        diff.extend(difflib.unified_diff(old,new,'candidate02/'+name,'candidate04/'+name,lineterm=''))
    write(ROOT/'source.diff',('\n'.join(diff)+'\n').encode())
    diff34=[]
    for name in sorted(pyfiles):
        old=snapshots['candidate03'][name].decode().splitlines()
        new=snapshots['candidate04'][name].decode().splitlines()
        diff34.extend(difflib.unified_diff(old,new,'candidate03/'+name,'candidate04/'+name,lineterm=''))
    write(ROOT/'source34.diff',('\n'.join(diff34)+'\n').encode())
    write(ROOT/'versions.json',dump(archives))
    binary = {}
    with (SURVEY/'SHA256.csv').open('r',encoding='utf-8-sig',newline='') as d:
        ledger = {row['path']: row['sha256'] for row in csv.DictReader(d)}
    for name in ['clang','llvm-readobj','llvm-objdump','llvm-rc','lld-link']:
        rel = 'bin/' + name + '.exe'
        binary[rel] = file_sha(SURVEY/rel)
        require(binary[rel] == ledger[rel], rel)
    data = {'time':stamp(),'candidate':expected,'baseline':base,'note':note,
            'status':state,'files':pyfiles,'tools':binary,'archive_manifest':file_sha(SURVEY/'SHA256.csv'),
            'pre-registration':file_sha(HERE/'00-预登记.md'),'review':file_sha(Path(__file__))}
    write(ROOT/'preflight.json', dump(data))
    return pyfiles


def command(case, argv, rc, expected, proof=None, out=None):
    cmd = list(map(str, argv))
    r = subprocess.run(cmd, cwd=ROOT, stdin=subprocess.DEVNULL, capture_output=True, timeout=180)
    try:
        obj = json.loads(r.stdout)
    except ValueError:
        obj = {'text': r.stdout.decode('utf8','replace')}
    observed = obj.get('reason', obj.get('status', 'exit'))
    matched = (r.returncode == rc and (not expected or observed == expected))
    marker = None
    if out is not None and (out/'handoff.json').is_file():
        marker = json.loads((out/'handoff.json').read_bytes())['status']
    if rc != 0 and marker is not None:
        matched=False
    data = dict(time=stamp(),id=case,argv=cmd,expected_exit=rc,expected=expected,exit=r.returncode,
                status=observed,matched=matched,marker=marker,proof=proof,stdout=obj,
                stderr=r.stderr.decode('utf8','replace'))
    write(ROOT/'raw'/(case+'.json'),dump(data))
    RESULTS.append({k:data[k] for k in ['id','expected_exit','exit','expected','status','matched','marker']})
    print(case, r.returncode, observed, marker, matched,flush=True)
    if rc == 0 and expected and not matched:
        raise RuntimeError(case + ' ' + str(data)[:1300])
    return obj


def run(case, verb, rc, status, proof=None, **kwargs):
    args = CLI + [verb]
    for k,v in kwargs.items():
        args += ['--'+k.replace('_','-'),v]
    return command(case,args,rc,status,proof,kwargs.get('out'))


def originals():
    units = {'i686':b'int reserve;\nint thricer(int n){return 3*n+17+reserve;}\n',
             'x86_64':b'int seven(int n){return 7*n-19;}\n'}
    members = {}
    for i,(target,data) in enumerate(units.items()):
        src = 'new' + str(i) + '.c'
        out = 'new' + str(i) + '.obj'
        write(ROOT/src, data)
        command('A'+str(i), [SURVEY/'bin/clang.exe','--no-default-config',
                '--target='+target+'-pc-windows-msvc','-mno-incremental-linker-compatible',
                '-ffreestanding','-nostdinc','-O0','-c',src,'-o',out],0,'exit',stat(data))
        members['复核/'+target+'/calc.obj']=(ROOT/out).read_bytes()
    return members


def plan(members):
    srcs = {'three': {'fresh.c': b'int reserve;\nint thricer(int n){return n+n+n+17+reserve;}\n'},
            'seven': {'fresh.s': b'.text\n.globl seven\nseven:\nmovl %ecx,%eax\nimull $7,%eax\nsubl $19,%eax\nretq\n'}}
    pack = zipped(members)
    paths = list(members)
    files = {'A/独立样本.zip':pack}
    jobs = []
    for i,(key,src) in enumerate(srcs.items()):
        origin = {'path':'独立样本.zip','member':paths[i],'sha256':digest(members[paths[i]]),
                  'outer_sha256':digest(pack)}
        recipe = dict(sources=list(src),resource=None,entry=None,exports=[],output='calculation.obj',
                      optimization='O2' if i == 0 else None,subsystem=None)
        jobs.append(dict(id=key, product='独立算术样本',version='new-'+key,original=origin,
                         arch='x86' if i==0 else 'x64', kind='obj',recipe=recipe,
                         approved_tree_sha256=tree(src)))
        files.update({'approved/'+key+'/'+n:b for n,b in src.items()})
    files['plan.json']=dump(dict(schema='freeze11.plan.v1',batch='review-independent',reviewer='review11',
                                 review_record='00-预登记.md',objects=jobs))
    files['contract.json']=dump(dict(schema='freeze11.contract.v1',id='review-new',version='1',
                                     coverage='whole-file',expected=list(srcs),
                                     terms=['两项同名成员各自全文件冻结，仅记录来源和范围。']))
    return files


def exercise():
    pyfiles = preflight()
    members = originals()
    data = plan(members)
    control,lock,delivery,bundle = (ROOT/k for k in ('control','lock.json','delivery','bundle'))
    save_tree(control,data)
    a = run('P1-pin','pin',0,'PINNED',tree(data),control=control,out=lock)
    require(a['lock_sha256']==file_sha(lock) and a['objects']==2,'pin')
    scope = dict(control=control,lock=lock,lock_sha256=a['lock_sha256'])
    b = run('P1-build','build',0,'BUILT',**scope,out=delivery)
    candidate = read_tree(delivery)
    require(b['delivery_sha256']==delivery_id(candidate),'delivery')
    plain = dict(**scope,delivery=delivery,delivery_sha256=delivery_id(candidate))
    c = run('P1-freeze','freeze',0,'FROZEN',**plain,out=bundle)
    materials = read_tree(bundle)
    require(c['bundle_sha256']==tree(materials) and c['semantic_verdict'] is None,'pack')
    records = json.loads(materials['scope.json'])
    for row in records['objects']:
        key = row['id']
        raw = members[row['origin']['member']]
        require(raw == materials['originals/'+key+'/original.obj'],'A')
        for side,blob in [('A',raw),('B',candidate[key+'/calculation.obj'])]:
            where=0
            for part in row[side]['ranges']:
                require(where==part['start'] and digest(blob[where:part['end']])==part['sha256'],'ranges')
                where=part['end']
            require(where==len(blob),'coverage')
    z = zipped(candidate)
    write(ROOT/'B.zip',z)
    packed=dict(**scope,delivery=ROOT/'B.zip',delivery_sha256=delivery_id(candidate,z))
    second=run('P2-zip','freeze',0,'FROZEN',**packed,out=ROOT/'packed')
    require(second['bundle_sha256']!=c['bundle_sha256'],'distinct')
    reference = dict(bundle=bundle,bundle_sha256=c['bundle_sha256'])
    d=run('P3-replay','replay',0,'REPLAYED',**plain,**reference,out=ROOT/'replay')
    require(d['bundle_sha256']==c['bundle_sha256'] and read_tree(ROOT/'replay')==materials,'replay')
    for who in ['1.2','1.6','2.8','4.4']:
        x=run('P4-'+who,'read',0,'READ',**reference,consumer=who)
        require(set(x['outputs'])==({'scope.json'} if who=='1.6' else {'scope.json','programs.json'}),'routes')
        require(all(dump(obj)==materials[name] for name,obj in x['outputs'].items()),'views')
    command('P5-sections',[SURVEY/'bin/llvm-readobj.exe','--sections','delivery/three/calculation.obj'],0,'exit')
    command('P5-independent', CLI[:-1]+[CODE/'independent.py','--root',ROOT,
            '--lock-sha256',a['lock_sha256'],'--delivery-sha256',b['delivery_sha256'],
            '--bundle-sha256',c['bundle_sha256']],0,'exit')
    run('N8','replay',1,'REPLAY_BINDING',**packed,**reference,out=ROOT/'mixed')
    reencoded={**materials,'handoff.json':materials['handoff.json']+b'\n'}
    save_tree(ROOT/'other-form',reencoded)
    run('N13','replay',1,'REPLAY',**plain,bundle=ROOT/'other-form',
        bundle_sha256=tree(reencoded),out=ROOT/'other-out')
    run('N14','replay',1,'REPLAY_BINDING',**{**plain, 'lock_sha256':'c'*64},
        **reference,out=ROOT/'lockmix')
    for side in ['A','B']:
        sec=next(s for s in records['objects'][0][side]['sections'] if s['name']=='.bss')
        require(sec['header']==dict(size_of_raw_data=4,pointer_to_raw_data=0,virtual_size=0)
                and sec['virtual_size']==4 and sec['offset'] is None and sec['bytes']==0, 'P5')
    p6=ROOT/'wide'
    changeddata={**data}
    change=data['approved/three/fresh.c'].replace(b'int reserve;',b'int reserve; int reserve2; int reserve3;')
    changeddata['approved/three/fresh.c']=change
    p6plan=json.loads(data['plan.json'])
    p6plan['objects'][0]['approved_tree_sha256']=tree({'fresh.c':change})
    changeddata['plan.json']=dump(p6plan)
    save_tree(p6/'control',changeddata)
    p6a=run('P6-pin','pin',0,'PINNED',tree(changeddata),control=p6/'control',out=p6/'lock.json')
    p6scope = dict(control=p6/'control',lock=p6/'lock.json',lock_sha256=p6a['lock_sha256'])
    p6b=run('P6-build','build',0,'BUILT',**p6scope,out=p6/'delivery')
    p6plain=dict(**p6scope,delivery=p6/'delivery',delivery_sha256=p6b['delivery_sha256'])
    p6c=run('P6-freeze','freeze',0,'FROZEN',**p6plain,out=p6/'bundle')
    run('P6-replay','replay',0,'REPLAYED',**p6plain,bundle=p6/'bundle',
        bundle_sha256=p6c['bundle_sha256'],out=p6/'replay')
    sec=next(s for s in json.loads((p6/'bundle/scope.json').read_bytes())['objects'][0]['B']['sections']
             if s['name']=='.bss')
    require(sec['header']==dict(size_of_raw_data=12,pointer_to_raw_data=0,virtual_size=0)
            and sec['virtual_size']==12 and sec['offset'] is None and sec['bytes']==0, 'P6')
    command('P6-independent', CLI[:-1]+[CODE/'independent.py','--root',p6,
            '--lock-sha256',p6a['lock_sha256'],'--delivery-sha256',p6b['delivery_sha256'],
            '--bundle-sha256',p6c['bundle_sha256']],0,'exit')
    smoke = """import sys
from pathlib import Path
sys.path.insert(0,sys.argv[1])
from study import Trial
from integrity import parse
r=Path(sys.argv[2])
Trial(r).run('measurement','measure','MEASURED',delivery=Path(sys.argv[3]))
log=parse((r/'calls/measurement.json').read_bytes())
if type(log.get('elapsed_ms'))!=int or log['elapsed_ms']<0 or log['observed']['delivery_sha256']!=sys.argv[4]:
    raise RuntimeError('study-log')
"""
    command('P7',CLI[:-1]+['-c',smoke,CODE,ROOT/'logtest',delivery,b['delivery_sha256']],0,'exit')

    def bad_control(label, ctrl, rc, expected):
        source = ROOT/label
        save_tree(source,ctrl)
        run(label,'pin',rc,expected,tree(ctrl),control=source,out=ROOT/(label+'.lock'))

    bad_control('N1',{**data,'A/独立样本.zip':zipped(members,b'other')},1,'OUTER_HASH')
    p=json.loads(data['plan.json'])
    first,second=[j['original'] for j in p['objects']]
    first['member'],second['member']=second['member'],first['member']
    bad_control('N2',{**data,'plan.json':dump(p)},1,'ORIGINAL_HASH')
    bad_control('N3',{**data,'approved/three/fresh.c':data['approved/three/fresh.c'].replace(b'17',b'18')},
                1,'SOURCE_APPROVAL')
    raw=b'.text\n.globl seven\nseven:\n.byte 0\n'
    p=json.loads(data['plan.json'])
    p['objects'][1]['approved_tree_sha256']=tree({'fresh.s':raw})
    bad_control('N4',{**data,'plan.json':dump(p),'approved/seven/fresh.s':raw},2,'ASM_POLICY')

    def bad_delivery(label,blobs,code):
        raw=zipped(blobs)
        write(ROOT/(label+'.zip'),raw)
        run(label,'freeze',1,code,tree(blobs),**scope,delivery=ROOT/(label+'.zip'),
            delivery_sha256=delivery_id(blobs,raw),out=ROOT/(label+'out'))

    bad_delivery('N5',{k:v for k,v in candidate.items() if not k.startswith('seven/')},'DELIVERY_SET')
    report=json.loads(candidate['receipt.json'])
    opts=report['jobs'][0]['steps'][0]['argv']
    opts[opts.index('-O2')]='-O0'
    bad_delivery('N6',{**candidate,'receipt.json':dump(report)},'STEP_RECORD')
    report=json.loads(candidate['receipt.json'])
    name='fresh.generated.s'
    path='three/'+name
    edit=candidate[path]+b'\n'
    new=stat(edit)
    j=report['jobs'][0]
    j['files'][name]=new
    for step in j['steps']:
        if name in step['inputs']: step['inputs'][name]=new
        if name==step['output']: step['artifact']=new
    bad_delivery('N7',{**candidate,'receipt.json':dump(report),path:edit},'COLD_REBUILD')
    m=json.loads(materials['scope.json'])
    m['objects'].pop()
    save_tree(ROOT/'scopeedit',{**materials,'scope.json':dump(m)})
    run('N9','read',1,'BUNDLE_HASH',bundle=ROOT/'scopeedit',bundle_sha256=c['bundle_sha256'],consumer='1.6')
    t=json.loads(data['contract.json'])
    t['terms'].append('新增约定')
    changed={**data,'contract.json':dump(t)}
    save_tree(ROOT/'N10',changed)
    run('N10','build',1,'LOCK_BINDING',tree(changed),control=ROOT/'N10',lock=lock,
        lock_sha256=a['lock_sha256'],out=ROOT/'N10out')
    l=json.loads(lock.read_bytes())
    l['runtime']['executables']['clang']['sha256']='a'*64
    write(ROOT/'N11.json',dump(l))
    run('N11','build',1,'LOCK_BINDING',control=control,lock=ROOT/'N11.json',
        lock_sha256=digest(dump(l)),out=ROOT/'N11out')
    for i,n in enumerate(sorted(candidate)):
        bad_delivery('N12-'+str(i),{k:v for k,v in candidate.items() if k!=n},'DELIVERY_SET')
    require(pyfiles=={p.relative_to(MOD).as_posix():file_sha(p) for p in CODE.rglob('*.py')},'candidate changed')
    write(ROOT/'result.json',dump({'end':stamp(),'observations':RESULTS,'anchor':a,'delivery':b,'bundle':c}))
    require(all(x['matched'] for x in RESULTS),'unexpected outcome')
    print('end',stamp(),flush=True)


if __name__ == '__main__':
    exercise()
