"""Independent inih review. Run each named phase once in a fresh compressed review workspace."""
import os, json, io, zipfile, hashlib, subprocess as sp, sys, copy, time
from pathlib import Path
here=Path(__file__).resolve().parent
lab=here.parents[1]
mod=here.parents[3]
code=mod/'02-模块研发成果'
v=code/'v2.5'
old=lab/'独立候选复核/r04'
ports=('1.2','1.6','2.8','4.4')
pins={'r58':('5cc5e2c24642513aaa5b19126aad42d0e4e0923e','81072bf30384ed6b0be539f6de77086e6bc688c188bd924b10f7af258af3f695'),
      'r59':('23acf2dd5af5287b0f170908c607560ab3995dae','f7aea7051895baea4dbd9e0079f3eaba5415646299207d258130a31e529cd222')}
sdk='1d8bf73b5206c6949d3b6e747c23436e73a156820536a8ad562a53b104ac0978'
oracle='d32c75c3a756a4d7eeeed7a61429033a43181ee75033a142f513a5d7a5145d1b'
def sha(b):return hashlib.sha256(b).hexdigest()
def desc(b):return dict(size=len(b),sha256=sha(b))
def read(rel):return (here/rel).read_bytes()
def canon(obj):return (json.dumps(obj,ensure_ascii=False,sort_keys=True,separators=(',',':'))+'\n').encode('utf8')
def get(rel):return json.loads(read(rel))
def put(rel,b):
    p=here/rel
    p.parent.mkdir(exist_ok=True,parents=True)
    with p.open('xb') as f: assert f.write(b)==len(b)
    return sha(b)
def save(rel,obj):return put(rel,canon(obj))
def tree(rel):return {n.relative_to(here/rel).as_posix():n.read_bytes() for n in (here/rel).rglob('*') if n.is_file()}
def inventory(rel):return {k:desc(b) for k,b in tree(rel).items()}
def pack(kv):
    buf=io.BytesIO()
    with zipfile.ZipFile(buf,'w') as z:
        for n,b in sorted(kv.items()):
            z.writestr(zipfile.ZipInfo(n,(2026,12,14,0,0,0)),b,compress_type=8)
    return buf.getvalue()
def call(tag,args,cwd=here,env=None):
    cmd=[str(a) for a in args]
    rec=dict(cwd=str(cwd),argv=cmd,env=env,executable=sha(Path(cmd[0]).read_bytes()))
    save(f'logs/{tag}.cmd.json',rec)
    t=time.monotonic()
    q=sp.run(cmd,cwd=cwd,env=env,stdin=sp.DEVNULL,capture_output=True,timeout=300)
    put(f'logs/{tag}.out',q.stdout)
    put(f'logs/{tag}.err',q.stderr)
    info=dict(command=sha(canon(rec)),exit=q.returncode,stdout=desc(q.stdout),stderr=desc(q.stderr),seconds=round(time.monotonic()-t,2))
    save(f'logs/{tag}.rc.json',info)
    print(tag,q.returncode,info['seconds'],flush=True)
    return q
def py(tag,script,*args):
    return call(tag,[sys.executable,'-B','-X','utf8',script,*args])
def ctrl():
    fixed=read(lab/'sdk02.json')
    assert sha(fixed)==sdk
    catalog=json.loads(fixed)['sdk']['x64']
    env=catalog['env']
    def tool(name,*args,tag):
        file='bin/'+name+'.exe'
        exe=Path(catalog['prefix'])/file
        assert desc(exe.read_bytes())==catalog['catalog'][file] and exe.samefile(Path(catalog['root'])/file)
        p=call(tag,[exe,*args],here/'direct',env)
        assert p.returncode==0 and not p.stderr
        return p.stdout
    meta=dict(schema='sources.2',files={},upstream={})
    for rev,(commit,h) in pins.items():
        name=rev+'.zip'
        data=read(name)
        assert sha(data)==h
        put('control/origins/'+name,data)
        meta['upstream'][name]=dict(uri='https://codeload.github.com/benhoyt/inih/zip/refs/tags/'+rev,revision=commit,**desc(data))
        with zipfile.ZipFile(io.BytesIO(data)) as z:
            assert z.comment.decode()==commit and z.testzip() is None
            for n in ['ini.c','ini.h']:
                k='inih-'+rev+'/'+n
                b=z.read(k)
                meta['files'][rev+'/'+n]=dict(archive=name,member=k,**desc(b))
                put('direct/src/'+rev+'/'+n,b)
        for a,level in [('A','O1'),('B','O2')]:
            (here/'direct'/a/rev).mkdir(parents=True)
            tool('gcc','-no-canonical-prefixes','-fno-ident','-frandom-seed=1','-'+level,'-std=gnu11','-c','src/'+rev+'/ini.c','-o',a+'/'+rev+'/ini.obj',tag='direct-'+a+rev)
    tool('ar','rcsD','ini.a','A/r58/ini.obj','A/r59/ini.obj',tag='direct-ar')
    assert tool('ar','t','ini.a',tag='direct-list').splitlines()==[b'ini.obj',b'ini.obj']
    ar=read('direct/ini.a')
    assert ar[:8]==b'!<arch>\n'
    pos=8
    positions=[]
    while pos<len(ar):
        hd=ar[pos:pos+60]
        assert hd[-2:]==b'`\n'
        count=int(hd[48:58].strip())
        if hd[:16].strip()==b'ini.obj/':
            positions.append((pos,ar[pos+60:pos+60+count]))
        pos+=60+count+count%2
    material=[read('direct/A/'+rev+'/ini.obj') for rev in pins]
    assert [b for pos,b in positions]==material and len(set(material))==2
    inner=pack({'nested/ini.a':ar})
    outer=pack({'old/files.zip':inner,'again/ini.obj':material[1]})
    put('control/A/reference.zip',outer)
    def node(n,b):return dict(path=n,**desc(b))
    z1=node('reference.zip',outer)
    arc=[z1,node('old/files.zip',inner),node('nested/ini.a',ar)]
    sources=save('control/sources.json',meta)
    put('control/sdk.json',fixed)
    spec=dict(schema='contract.2',batch='held-inih',reviewer='review11',review='Direct objects from inih r58 and r59, see public release commits, sources.json and command logs.',
              coverage='whole-file',terms=['All three physical x64 COFF positions and complete recorded outputs are mandatory.'],expected={},auxiliary=[],
              sources_sha256=sources,sdk_sha256=sdk,expand=[[entry['path'] for entry in arc]])
    plan=dict(schema='plan.2',jobs={})
    answers={}
    for i,(key,rev) in enumerate([('first','r58'),('second','r59'),('repeated','r59')]):
        path=arc+[node('@%016x'%positions[i][0],positions[i][1])] if i<2 else [z1,node('again/ini.obj',material[1])]
        job=dict(groups=[dict(units=[rev+'/ini.c'],includes=[],defines=[],dialect='gnu11')],output='ini.obj',optimization='O2')
        plan['jobs'][key]=job
        spec['expected'][key]=dict(product='inih',version=rev,arch='x64',kind='obj',route=path,origin=pins[rev][0],recipe_sha256=sha(canon(job)))
        answers[key]=dict(A=desc(read('direct/A/'+rev+'/ini.obj')),B=desc(read('direct/B/'+rev+'/ini.obj')),version=rev)
    save('control/plan.json',plan)
    assert answers['first']['B']!=answers['second']['B']
    contract=save('control/contract.json',spec)
    expected=save('expected.json',dict(objects=answers))
    print('approval',save('approval.json',dict(contract_sha256=contract,expected=expected)))
    save('baseline.json',dict(oracle=oracle,inputs=inventory('control'),origin=meta,expected=answers,core={p.name:sha(p.read_bytes()) for p in sorted(v.glob('*.py'))}))
def main():
    assert not sys.flags.optimize and sha(read('00-先验.md'))==oracle
    globals()[sys.argv[1]]()
if __name__=='__main__':main()
