"""Pin source observations and exact wheels. Source copies and installers stay outside evidence."""
from pathlib import Path as P
import urllib.request as url,sys,json,hashlib
srcs=[
 ('LIEF','lief-project/LIEF/0.17.6/src/PE/exceptions_info/RuntimeFunctionX64.cpp','RuntimeFunctionX64::parse'),
 ('Capstone','capstone-engine/capstone/5.0.6/arch/X86/X86Mapping.c','X86_reg_access'),
 ('LLVM','llvm/llvm-project/llvmorg-20.1.8/llvm/lib/CodeGen/AsmPrinter/WinException.cpp','emitCSpecificHandlerTable'),
 ('NetworkX','networkx/networkx/networkx-3.5/networkx/algorithms/matching.py','def max_weight_matching'),
 ('RapidFuzz','rapidfuzz/RapidFuzz/v3.14.3/src/rapidfuzz/distance/Indel_py.py','def normalized_similarity'),
 ('BinDiff','google/bindiff/main/docs/concepts.md','matching'),
 ('QBinDiff','quarkslab/qbindiff/main/src/qbindiff/matcher/matcher.py','def ')]
def main(cache,out):
    cache.mkdir(exist_ok=True,parents=True);out.mkdir(exist_ok=True,parents=True)
    log=[]
    for name,path,term in srcs:
        target=cache/name
        remote='https://raw.githubusercontent.com/'+path
        try:
            if not target.exists():target.write_bytes(url.urlopen(remote,timeout=20).read())
            data=target.read_bytes()
            lines=[i for i,x in enumerate(data.decode().splitlines(),1) if term in x]
            log.append(dict(name=name,url=remote,bytes=len(data),sha256=hashlib.sha256(data).hexdigest(),term=term,lines=lines[:8]))
        except Exception as e:log.append(dict(name=name,url=remote,error=str(e)))
        print(log[-1],flush=True)
    for x in json.loads((cache.parent/'pip.json').read_text(encoding='utf8'))['install']:
        log.append(dict(name=x['metadata']['name'],version=x['metadata']['version'],**x['download_info']))
    (out/'sources.json').write_text(json.dumps(log,indent=2)+'\n',encoding='utf8')
if __name__=='__main__':main(*map(P,sys.argv[1:]))
