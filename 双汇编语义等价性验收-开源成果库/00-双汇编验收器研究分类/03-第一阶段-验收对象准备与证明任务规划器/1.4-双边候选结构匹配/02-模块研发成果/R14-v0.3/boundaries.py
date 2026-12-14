"""No handler is executed. Build paired static fixtures with identical layout."""
from unwind4 import scopes
from audit14 import inspect_pair
from lab import *
from hard import RAW, nested
from events import indirect
from collections import Counter
import re

def boundary(out):
    folder=out/'original'
    expected=nested(folder)
    symbols=expected['symbols']
    a=(folder/'nested.dll').read_bytes()
    text=(folder/'nested.s').read_text('utf8')
    pin=dict(sha256=sha(a),personalities=[symbols['personality']])
    cases={}
    for label,count,body in [
        ('same',6,text),
        ('no_inner',4,text.replace('  .long 2\n  .rva inner,finish,cleanup\n  .long 0','  .long 1')
                        .replace('  .rva landing','  .rva landing\n  .space 16')),
        ('short_outer',5,text.replace('outer,done','inner,done')),
        ('unbound',None,text),('bad_count',None,text.replace('.long 2','.long 0'))]:
        path=out/label
        put(path/'unit.s',body)
        run(path,'assemble',[LLVM/'clang.exe','-target','x86_64-windows-msvc','-c','unit.s','-o','unit.obj'])
        run(path,'link',[LLVM/'lld-link.exe','/dll','/noentry','/timestamp:0','/map:unit.map','/out:unit.dll','unit.obj'])
        refs={n:int(va,16)-0x180000000 for n,va in re.findall(r'(?m)^\s+\d+:\w+\s+(\w+)\s+([0-9a-fA-F]+)',(path/'unit.map').read_text())}
        check(symbols==refs,'layout changed')
        b=(path/'unit.dll').read_bytes()
        other=dict(sha256=sha(b),personalities=[] if label=='unbound' else [refs['personality']])
        packet=scopes(a,b,[pin,other])
        check(packet['route']==('RETURN' if count in (4,5) else 'HOLD'),'scope guard')
        if count:
            predictions=packet['sides'][1]['view']['sites']
            gold=expected['events']
            if label=='no_inner':gold=[x for x in gold if x[1]!='finally']
            if label=='short_outer':gold=[x for x in gold if x[0]!=refs['outer']]
            check(sorted([x['at'],x['kind']] for x in predictions)==sorted(gold),'scope oracle')
            check(len(packet['difference'])==6-count,'lost locations')
        cases[label]=packet
    paths={}
    for key,(hexdata,entries,ans,gaps) in RAW.items():
        got=indirect(bytes.fromhex(hexdata),entries)
        check(sorted(got['targets'])==sorted(ans) and got['gaps']==gaps,'legacy path '+key)
        paths[key]=got
    failed=inspect_pair(b'bad',b'')
    check(failed['route']=='HOLD' and len(failed['raw'])==2,'decode failure')
    dump(out/'boundary.json',dict(original=expected,cases=cases,indirect=paths,failure=failed))
    print([(k,p['route'],len(p['difference'])) for k,p in cases.items()],len(paths))
if __name__=='__main__':boundary(P(sys.argv[1]).resolve())
