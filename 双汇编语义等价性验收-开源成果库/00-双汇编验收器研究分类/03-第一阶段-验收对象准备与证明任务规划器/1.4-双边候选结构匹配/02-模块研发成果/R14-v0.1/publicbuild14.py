"""Compile only the three frozen public LLVM COFF regression tests, never execute them."""
import paths14
from lab import *
import hashlib
def build(out):
    d=out/'build'
    check(not d.exists(),'use new directory')
    src=OUT14/'external/origin';inputs=load(src/'sources.json')
    names=['cgprofile-icf.s','cgprofile-obj.s','icf-pdata.s']
    ids=['891f74af756c28f24be9da3c58cc1de9d833afff1842ada5c5ad1fdf36a964a4',
         '44e3440e8db9939c4cb43582d4fc09cb7583ad048b8bd7da2231ea6f79dde9c9',
         'e7cab50837ca813fb45c2333ac09ca6b762e400116c49cabdb75b14766e1c115']
    check([x['name'] for x in inputs]==names,'ordered source list')
    tool={i:LLVM/(i+'.exe') for i in ('clang','lld-link','llvm-nm','llvm-readobj')}
    dump(d/'tools.json',{k:stamp(v) for k,v in tool.items()})
    put(d/'weights1.txt','A B 100\nA C 40\nC D 61\n');put(d/'weights2.txt','D A 200\n')
    rows=[]
    for j,item in enumerate(inputs):
        c=src/names[j];raw=c.read_bytes()
        check(sha(raw)==item['sha256']==ids[j] and len(raw)==item['length'],'source bytes')
        check(hashlib.sha1(b'blob '+str(len(raw)).encode()+b'\0'+raw).hexdigest()==item['blob'],'blob digest')
        k=['fold','order','unwind'][j]
        triple='x86_64-pc-win32' if j!=2 else 'x86_64-windows-msvc'
        run(d,k+'-asm',[tool['clang'],'-cc1as','-triple',triple,'-filetype','obj',c,'-o',k+'.obj'])
        run(d,k+'-source',[tool['llvm-readobj'],'--sections','--symbols','--relocations','--section-data',k+'.obj'])
        common=['/subsystem:console','/entry:A','/debug:symtab'] if j!=2 else ['/dll','/noentry','/merge:.xdata=.xdata']
        variants=[
            {'F0':['/call-graph-ordering-file:weights1.txt'],'F1':['/call-graph-ordering-file:weights1.txt','/opt:icf']},
            {'O0':['/call-graph-profile-sort:no'],'O1':[],'O2':['/call-graph-ordering-file:weights2.txt']},
            {'U1':[],'U0':['/opt:noicf']}][j]
        for m,args in variants.items():
            exe=m+('.dll' if j==2 else '.exe')
            run(d,m+'-link',[tool['lld-link'],*common,k+'.obj','/timestamp:0','/out:'+exe,*args])
            run(d,m+'-nm',[tool['llvm-nm'],'--numeric-sort',exe])
            run(d,m+'-fields',[tool['llvm-readobj'],'--sections','--coff-exports','--unwind',exe])
            rows.append(dict(test=names[j],case=m,original_assertions=m!='U0',source=sha(raw),obj=k+'.obj',
                             object_sha256=digest(d/(k+'.obj')),file=exe,image_sha256=digest(d/exe)))
    table(d/'index.csv',rows);print('assembled',len(names),'linked',len(rows))
if __name__=='__main__':build(P(sys.argv[1]).resolve())
