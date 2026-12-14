import guard, json, csv, hashlib, sys, os, zipfile
from pathlib import Path
from collections import Counter
P=Path('\\\\?\\'+str(Path(__file__).resolve().parents[6]))
ledger=P/'工程台账/current/2A-需要逆向.csv'
def sha(p):
    with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def inspect(f,where):
    tail=b''
    while b:=f.read(262144):
        if b'native_pe_instruction_reassembly_and_coverage' in tail+b:
            yield where
            return
        tail=b[-64:]
def run(n):
    stats=Counter()
    with open('inventory'+str(n)+'.jsonl','x',encoding='utf8') as out:
        def emit(**x): print(json.dumps(x,ensure_ascii=False,separators=(',',':')),file=out,flush=True)
        emit(ledger=sha(ledger))
        with ledger.open(encoding='utf-8-sig') as f:
            for i,r in enumerate(csv.DictReader(f),2):
                if r['状态']!='静态验收通过':continue
                p=Path('\\\\?\\'+r['本机完整路径']) if r['本机完整路径'] else Path('.');s=r['原件SHA256']
                try:status=('match' if sha(p)==s else 'changed') if p.is_file() else 'absent'
                except OSError:status='error'
                stats[status]+=1
                emit(row=i,sha=s,local=status)
                if n and i>=n:break
        for sub in ['逐文件逆向成果（2A）','逆向成果/静态验收通过','验收与交接记录','reverse/01-completed','handoff','第一阶段机器码静态一致性验收器研究']:
            for base,dirs,files in os.walk(P/sub,onerror=lambda e:emit(error=e.errno)):
                for name in files:
                    p=Path(base)/name
                    key=p.relative_to(P).as_posix()
                    ext=p.suffix.lower()
                    try:
                        if ext=='.zip':
                            stats['zip']+=1
                            with zipfile.ZipFile(p) as z:
                                for m in z.infolist():
                                    if m.is_dir():continue
                                    if m.filename.lower().endswith(('.zip','.7z')):stats['nested']+=1
                                    if not m.filename.lower().endswith(('.json','.jsonl','.log','.txt','.out','.md','.stdout')):continue
                                    stats['members']+=1
                                    with z.open(m) as f:
                                        for hit in inspect(f,m.filename):emit(zip=key,hit=hit)
                        elif ext in ('.json','.jsonl','.log','.txt','.out','.md','.stdout','.csv'):
                            stats['plain']+=1
                            with p.open('rb') as f:
                                for hit in inspect(f,key):emit(hit=hit)
                    except Exception as e:stats['error']+=1;emit(error=type(e).__name__,path=key)
                    if n and stats['plain']>=n:break
                if n and stats['plain']>=n:break
            emit(scope=sub,cumulative=stats)
            if n:break
        emit(resources=guard.usage())
    print(stats)
if __name__=='__main__':
    guard.start();run(int(sys.argv[1]))

