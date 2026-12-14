"""Independent, pre-labelled static fixtures. No execution or answer lookup in the extractor."""
from lab import LLVM,run,put,load,dump,digest,check,sha,P
import re
def nested(root):
    p=P(__file__).with_name('nested.s')
    put(root/'nested.s',p.read_bytes())
    run(root,'as',[LLVM/'clang.exe','-target','x86_64-windows-msvc','-c','nested.s','-o','nested.obj'])
    run(root,'link',[LLVM/'lld-link.exe','/dll','/noentry','/timestamp:0','/map:nested.map','/out:nested.dll','nested.obj'])
    refs={n:int(va,16)-0x180000000 for n,va in re.findall(r'(?m)^\s+\d+:\w+\s+(\w+)\s+([0-9a-fA-F]+)',(root/'nested.map').read_text())}
    result=dict(sha256=digest(root/'nested.dll'),symbols=refs,
       scopes=[[refs['inner'],refs['finish'],refs['cleanup'],0],[refs['outer'],refs['done'],1,refs['landing']]],
       events=[[refs['outer'],'except'],[refs['inner'],'except'],[refs['inner'],'finally'],
               [refs['inner']+2,'except'],[refs['inner']+2,'finally'],[refs['finish'],'except']])
    return result

# Relative offsets and expected gaps derived by hand before extraction.
RAW={
 'diamond':('85c97409488d050b000000eb07488d0503000000ffe0c3c3',[0],[(20,22),(20,23)],[]),
 'join_external':('85c97407488d0502000000ffe0c3',[0],[(11,13)],[]),
 'copy_call':('488d05060000004989c241ffd2c3c3',[0],[(10,13)],[[14,15]]),
 'destroy':('488d050400000031c0ffe0c3',[0],[],[[11,12]]),
 'island':('eb050f0f0f0f0f488d0502000000ffe0c3',[0],[(14,16)],[[2,7]]),
 'backedge':('488d050600000085c975fcffe0c3',[0],[(11,13)],[]),
 'two_roots':('c30f0f488d0502000000ffe0c3',[0,3],[(10,12)],[[1,3]]),
 'opaque_mem':('ff20c3',[0],[],[[2,3]]),
 'overlap':('488d05faffffffffe0c3',[0],[],[[9,10]]),
}
# Separate externally-specified boundary cases. (bits,signed,hi,lo,divisor,expected)
DIV=[(8,False,1,0,1,'overflow'),(8,True,255,128,255,'overflow'),(8,True,255,128,1,'normal'),
 (16,True,0,32768,1,'overflow'),(16,False,0,65535,1,'normal'),(16,True,0,11,0,'zero'),
 (32,True,4294967295,2147483648,4294967295,'overflow'),(32,False,4,3,4,'overflow'),
 (64,True,2**64-1,2**63,2**64-1,'overflow'),(64,False,2**64-2,2**64-1,2**64-1,'normal'),
 (64,True,0,0,0,'zero'),(64,False,None,1,3,'unknown')]

