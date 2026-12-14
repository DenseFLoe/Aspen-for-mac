"""Read exact path revisions of textual public evidence using HTTPS."""
from pathlib import Path
import concurrent.futures,hashlib,json,runpy,sys
D=Path(__file__).resolve().parent
lib=runpy.run_path(str(D/"05-来源.py"))
rev='c16f9adbcafd68d4418558db0e69c4804a88e909'
def main():
    out=D/sys.argv[1]
    out.mkdir()
    index='https://api.github.com/repos/MutantBench/MutantBench/commits?path=mutantbench%2Fdataset.ttl&sha='+rev+'&per_page=100'
    ops={}
    raw=lib['request'](out,'commits.json',index,ops)
    rows=json.loads(raw)
    def capture(item):
        sha=item['sha']
        url='https://raw.githubusercontent.com/MutantBench/MutantBench/'+sha+'/mutantbench/dataset.ttl'
        name=sha+".ttl"
        entry=dict(commit=sha)
        try:
            data=lib['request'](out,name,url,ops)
            entry.update(file=name,sha256=lib['h'](data),git_blob=lib['git'](b'blob',data).hex(),size=len(data))
            print(sha[:10],entry["sha256"],len(data),flush=True)
        except Exception as e:
            entry.update(issue=str(e))
        return entry
    with concurrent.futures.ThreadPoolExecutor(3) as pool:
        results=list(pool.map(capture,rows))
    lib['write'](out/"trace.json",dict(script=lib["h"](Path(__file__).read_bytes()),ops=ops,entries=results))
if __name__=="__main__":main()
