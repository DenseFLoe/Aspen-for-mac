"""Controlled links only. Never loads a DLL containing an installed member."""
import sys, subprocess, time, json, re, struct
from pathlib import Path
from compare import HERE, original, sha, short, write, dump, parse

def invoke(directory,cmd):
    start=time.perf_counter()
    p=subprocess.run([zig,*cmd],cwd=short(directory),capture_output=True,timeout=40,
                     creationflags=subprocess.BELOW_NORMAL_PRIORITY_CLASS)
    rec=dict(command=cmd,exit=p.returncode,seconds=time.perf_counter()-start,
             stderr=p.stderr.decode(errors='replace'),stdout=p.stdout.decode(errors='replace'))
    dump(directory/(Path(cmd[-1]).name+'.log.json'),rec)
    return rec

def link(label,obj,extra):
    directory=dst/label
    directory.mkdir()
    write(directory/'caller.obj',obj)
    args=['lld-link','/dll','/noentry','/nodefaultlib','/noimplib','/export:MA28CD',
          '/out:study.dll','/map:study.map']
    if 'observer.obj' in extra:
        args+=['/export:'+k+',DATA' for k in ['observed','calls','payload','MA30HD','MA28FD','MA28GD']]
    rec=invoke(directory,args+['caller.obj']+['../'+s for s in extra])
    rec['caller_sha256']=sha(obj)
    if rec['exit']==0:
        data=(directory/'study.dll').read_bytes()
        rec['sha256']=sha(data)
        rec['map']=(directory/'study.map').read_text()
    print(label,rec['exit'],rec['stderr'][:220])
    return rec

if __name__=='__main__':
    if not __debug__: raise SystemExit('Assertions required')
    base,dst,zig=map(lambda x:Path(x).resolve(),sys.argv[1:])
    dst.mkdir(parents=True)
    assert sha(zig.read_bytes())=='2e44af5bbf7a72ef8cbdae370284687c95d65a19affa469d2ad0364d905b8e84'
    a,_,_,prov=original()
    dep,=[p for p in prov['peers'] if any(s['name']=='MA30CD' and s['sec']>0 for s in p['symbols'])]
    data=Path(prov['ledger'][-1]).read_bytes()
    p=int(dep['data'],16)
    peer=data[p:p+dep['size']]
    assert sha(peer)==dep['sha256']=='d26517128011735a44abc265ed71053267c1439e4ab4400dc7f37b7fce4af1b2'
    write(dst/'peer.obj',peer)
    out=dict(zig=sha(zig.read_bytes()),provider=dep,compiles={},links={})
    for name in ['marker','observer']:
        src=(HERE/(name+'.c')).read_bytes()
        write(dst/(name+'.c'),src)
        cmd=['cc','-target','x86_64-windows-gnu','-ffreestanding','-c',name+'.c','-o',name+'.obj']
        log=invoke(dst,cmd)
        assert log['exit']==0,log
        out['compiles'][name]=dict(**log,source=sha(src),object=sha((dst/(name+'.obj')).read_bytes()))
    links=out['links']
    def b(rid):
        obj=(base/rid/'ma28cd.obj').read_bytes()
        record=json.loads((base/rid/'record.json').read_bytes())
        assert record['coff']['sha']==sha(obj)
        assert parse(obj)['secs'][0]['sha']==json.loads((HERE/'inputs'/(rid+'.json')).read_bytes())['coff']['secs'][0]['sha']
        return obj
    links['alone']=link('alone',b('04'),[])
    links['noCRT']=link('noCRT',b('04'),['peer.obj'])
    for rid in ('A','04','05','06','07','08','09','11'):
        key='peer'+rid
        links[key]=link(key,a if rid=='A' else b(rid),['peer.obj','marker.obj'])
    for rid in ('01','04','08','09','10','11'):
        key='probe'+rid
        links[key]=link(key,b(rid),['observer.obj','marker.obj'])
    dump(dst/'links.json',out)
