"""Read back all stored public-history inputs without a network."""
import hashlib,json,sys
from pathlib import Path
D=Path(__file__).resolve().parent
def h(path):return hashlib.sha256(path.read_bytes()).hexdigest()
def need(ok,msg):
    if not ok:raise ValueError(msg)
def get(path):return json.loads(path.read_bytes())
def main():
    result=D/sys.argv[1]
    report=get(D/'10e/summary.json')
    need(report['script']==h(D/'10d-题号.py') and report['registration']==h(D/'10-标识预期.md'),'prior')
    need(report['source']==h(D/"06a/mutants.json") and report["outer"]==h(D.parents[5]/'02-题库/MutantBench.zip'),'upstream')
    allrows=get(D/"10e/all.json")
    differences=get(D/"10e/differences.json")
    need(h(D/"10e/all.json")==report['all_sha256'] and h(D/"10e/differences.json")==report["differences"],'tables')
    need(len(allrows)==report['count'] and len(differences)==report['conflicts'],'counts')
    for k,row in allrows.items():
        need(row["registered"]==k, k)
        content=row["literal"].encode()
        digest=hashlib.sha1()
        digest.update(row["name"].encode())
        digest.update(content)
        need(digest.hexdigest()==row["calculated"] and (digest.hexdigest()==k)==row['matches'],k)
        need(hashlib.sha256(content).hexdigest()==row["difference_sha256"],k)
    need({z['current']['registered'] for z in differences}=={k for k,v in allrows.items() if not v["matches"]},"mismatch set")
    for row in differences:
        need(row['prior']['matches'] and row['current']['literal']==row['post']['literal'] and row['current']['registered']==row['post']['registered'],'prior comparison')
        lines=row['prior']['literal'].split('\n')
        transformed=[s.split('//mutated statement')[0].rstrip(' \t') if s.startswith('+') else s for s in lines]
        need(row["current"]["literal"]=='\n'.join(transformed),row['current']['registered'])
    for base,ops in [('10a',get(D/'10a/trace.json')),('10c',get(D/'10c/trace.json')["ops"]),('10e',report["ops"])]:
        for n,x in ops.items():need(x['rc']==0 and h(D/base/n)==x["sha256"],(base,n))
    traces=get(D/'10c/trace.json')
    need(traces['script']==h(D/'10b-历史取材.py'),'trace code')
    prior={v['sha']:v for v in get(D/'10c/commits.json')}
    for p in report["history"]:
        need(p["sha256"]==h(D/"10c"/(p["commit"]+".ttl")),p)
        if "tree" in p:need(p["tree"]==prior[p["commit"]]["commit"]["tree"]["sha"],p)
    need(prior[report['after']]['parents'][0]['sha']==report['before'],'lineage')
    summary=dict(code=h(Path(__file__)),main=h(D/'08a.json'),extra=h(D/'10e/summary.json'),
                 checked=len(allrows),historical=len(prior),unresolved=len(differences))
    with result.open("x",encoding="utf8") as f:json.dump(summary,f,indent=1)
    print(h(result))
if __name__=="__main__":main()
