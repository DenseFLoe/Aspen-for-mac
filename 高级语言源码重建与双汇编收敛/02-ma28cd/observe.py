"""Run only self-built observers and callers. Check peer links as files only."""
import ctypes as ct, sys, json, re, time, struct
from pathlib import Path
from compare import HERE, write, dump, sha, parse
import link
U=ct.c_ulonglong

def observe(path):
    lib=ct.WinDLL(str(path))
    fn=lib.MA28CD
    fn.argtypes=[ct.c_void_p]*8
    fn.restype=None
    fd,hd,gd=[(U*n).in_dll(lib,k) for n,k in [(12,'MA28FD'),(4,'MA30HD'),(4,'MA28GD')]]
    seen=(U*13).in_dll(lib,'observed')
    calls=U.in_dll(lib,'calls')
    payload=U.in_dll(lib,'payload')
    total=0
    errors={}
    for n in [1,2,3,7,8,15,16,31,64,257]:
        for shift in [0,1]:
            for value in [0,0x8000000000000000,0x3ff0000000000000,0xfff0000000000000,0x7ff8123456789abc]:
                arrays=[(U*(k+4))(*range(k+4)) for k in [1,n,n,1,5*n,n,n,1]]
                reserved=1+shift
                arrays[0][reserved]=n
                arrays[3][reserved]=n
                arrays[7][reserved]=1+total%2
                args=[ct.addressof(x)+8*reserved for x in arrays]
                w=args[4]
                expected=[args[0],args[3],args[1],args[2],w,w+24*n,w+32*n,ct.addressof(gd),
                          w+8*n,w+16*n,*args[5:]]
                for k,arr in enumerate([fd,hd,gd]):
                    arr[:]=[0x5555000000000000+100*k+i for i in range(len(arr))]
                target=list(fd); target[2]=value
                after=list(hd); after[0]=value
                keep=list(gd)
                before=[bytes(x) for x in arrays]
                calls.value=0
                payload.value=value
                seen[:]=[0]*13
                fn(*args)
                wrong=[f'param{i}' for i,(x,y) in enumerate(zip(expected,seen),1) if x!=y]
                for label,bad in [('count',calls.value!=1),('inputs',before!=[bytes(x) for x in arrays]),
                                  ('FD',target!=list(fd)),('HD',after!=list(hd)),('GD',keep!=list(gd))]:
                    if bad: wrong.append(label)
                total+=1
                if wrong:
                    reason=','.join(wrong)
                    errors[reason]=errors.get(reason,0)+1
    return dict(cases=total,failed=sum(errors.values()),mismatch=errors)

def linked(folder,ref):
    data=(folder/'study.dll').read_bytes()
    obj=parse((folder/'caller.obj').read_bytes())
    m=(folder/'study.map').read_text()
    va={s:int(p,16) for s,p in re.findall(r'\s(\w+)\s+([0-9a-f]{16})\s',m)}
    pe=struct.unpack_from('<I',data,60)[0]
    assert data[pe:pe+4]==b'PE\0\0'
    opt=pe+24
    table=opt+struct.unpack_from('<H',data,pe+20)[0]
    assert data[table:table+5]==b'.text'
    _,rva,_,raw=struct.unpack_from('<IIII',data,table+8)
    assert va['__ImageBase']==struct.unpack_from('<Q',data,opt+24)[0]
    position=raw+va['MA28CD']-va['__ImageBase']-rva
    rel=[]
    for r in obj['rels']['.text']:
        assert r['type']==4
        disp=struct.unpack_from('<i',data,position+r['va'])[0]
        target=va['MA28CD']+r['va']+4+disp
        assert target==va[r['sym']]+r['value']
        rel.append([hex(r['va']),r['sym'],r['value'],hex(target)])
    return dict(length=len(data),match=data==ref,timestamp_offset=pe+8,targets=rel,
                differing_offsets=[i for i,(a,b) in enumerate(zip(data,ref)) if a!=b] if len(data)==len(ref) else None)

if __name__=='__main__':
    if not __debug__: raise SystemExit('Assertions required')
    root,link.zig=map(lambda x:Path(x).resolve(),sys.argv[1:])
    record=json.loads((root/'links.json').read_bytes())
    assert sha(link.zig.read_bytes())==record['zig']
    for key,rec in record['links'].items():
        if rec['exit']==0:
            assert sha((root/key/'study.dll').read_bytes())==rec['sha256']
    start=time.perf_counter()
    ref=(root/'peerA/study.dll').read_bytes()
    checks={k:linked(root/k,ref) for k,r in record['links'].items() if k.startswith('peer') and not r['exit']}
    src=(HERE/'consumer.c').read_bytes()
    write(root/'consumer.c',src)
    cc=link.invoke(root,['cc','-target','x86_64-windows-gnu','-ffreestanding','-fcommon','-c','consumer.c','-o','consumer.obj'])
    assert cc['exit']==0
    extra={}
    for rid in ['04','06']:
        directory=root/('split'+rid)
        directory.mkdir()
        cmd=['lld-link','/dll','/noentry','/nodefaultlib','/noimplib','/export:MA28CD','/export:canonical',
             '/out:study.dll','/map:study.map','../peer'+rid+'/caller.obj','../peer.obj','../marker.obj','../consumer.obj']
        log=link.invoke(directory,cmd)
        if not log['exit']:
            log['map']=(directory/'study.map').read_text()
            log['sha256']=sha((directory/'study.dll').read_bytes())
        extra[rid]=log
        print(rid,log['exit'],log['stderr'])
    t=time.perf_counter()
    results={}
    for k,r in record['links'].items():
        if k.startswith('probe') and r['exit']==0:
            assert '../observer.obj' in r['command'] and '../peer.obj' not in r['command']
            results[k]=observe(root/k/'study.dll')
    end=time.perf_counter()
    print(results)
    dump(root/'observations.json',dict(peer_checks=checks,consumer=cc,second_user=extra,probes=results,
        probe_seconds=end-t,total_seconds=end-start))
