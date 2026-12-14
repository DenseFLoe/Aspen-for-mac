"""Inventory and read-only verification for the two scoped batches. Do not hash a mutable status into itself.
Usage: python -B -X utf8 seal13.py verify 13 [14]    'snapshot' tolerates new, unlisted files.
The batch digest belongs in a separately reviewed evidence record, not in this utility.
"""
from lab import *
import stat,re,io,urllib.parse
from collections import Counter
CONFIG={13:(SRC,OUT),14:(SRC14,OUT14)}
INDEX='SHA256SUMS.tsv'
VOLATILE={INDEX,'封存核验.md','发布核验.md'}
TEMPORARY={'core/area','gh/scratch','gh-final/scratch','ordinal/scratch',
           *{prefix+'/'+part for prefix in ('R01','R02') for part in ('core/area','gh-final/scratch','ordinal/scratch')}}
def absolute(p):
    s=str(P(p).absolute())
    return P('\\\\?\\'+s) if os.name=='nt' and not s.startswith('\\\\?\\') else P(s)
def link(p):
    a=p.lstat()
    return bool(getattr(a,'st_file_attributes',0) & stat.FILE_ATTRIBUTE_REPARSE_POINT) or stat.S_ISLNK(a.st_mode)
def enumerate_files(mod,cache=False):
    root,out=CONFIG[mod]
    base=absolute(root.parents[1]);result={}
    def reject(e):raise e
    for orig in (root,out):
        if orig==root and cache:continue
        path=absolute(orig)
        check(not link(path) and path.is_dir(),'root')
        for dirname,dirs,files in os.walk(path,onerror=reject,followlinks=False):
            d=P(dirname);inner=d.relative_to(path)
            for n in dirs[:]:
                q=d/n;sub=q.relative_to(path).as_posix()
                if mod==14 and orig==out and sub in TEMPORARY and not cache:dirs.remove(n);continue
                if link(q):
                    check(cache and any(sub.startswith(t+'/') for t in TEMPORARY) and
                          n.endswith('current'),'unexpected link '+n)
                    dirs.remove(n)
            for n in files:
                q=d/n;sub=q.relative_to(path).as_posix()
                if cache and not any(sub.startswith(t+'/') for t in TEMPORARY):continue
                if orig==out and sub in VOLATILE:continue
                part=q.relative_to(base).as_posix()
                check(not link(q) and q.is_file() and part not in result and not any(c in part for c in '\r\n\t'),'file '+part)
                result[part]=q
    return dict(sorted(result.items()))
def encode(rows):
    s=io.StringIO()
    writer=csv.writer(s,delimiter='\t',lineterminator='\n')
    writer.writerows(rows)
    return s.getvalue().encode('utf8')
def inventory(files):
    return encode([['sha256','bytes','module_relative_path']]+[[digest(q),q.stat().st_size,f] for f,q in files.items()])
def write_once(path,raw):
    if path.exists():
        check(path.read_bytes()==raw,'refuse to replace '+path.name)
        return
    with path.open('xb') as f:f.write(raw)
def diagnostics(mod):
    src,out=CONFIG[mod]
    files=enumerate_files(mod)
    rows=[['record','record_sha256','rc','status','stdout_sha256','stderr_sha256','check']]
    for fn,q in files.items():
        if q.suffix!='.json':continue
        raw=q.read_bytes()
        if b'"stdout_sha256"' not in raw:continue
        try:v=json.loads(raw.decode('utf-8-sig'))
        except (UnicodeError,ValueError):continue
        if type(v)!=dict or not {'stdout_sha256','stderr_sha256','args','cwd','status','rc'}<=set(v):continue
        state='both_verified'
        for k,ext in [('stdout','.out'),('stderr','.err')]:
            part=q.with_suffix(ext)
            if not part.exists() and mod==14 and q==absolute(out/'fail/L0-link.json') and k=='stdout':
                check(v['stdout_sha256']==sha(b'') and v['rc']==1,'unexpected missing stream')
                state='historical_empty_stdout_hash_only'
            else:check(part.is_file() and digest(part)==v[k+'_sha256'],'stream '+fn+' '+k)
        rows.append([fn,sha(raw),v['rc'],v['status'],v['stdout_sha256'],v['stderr_sha256'],state])
    print('records',mod,len(rows)-1,Counter(v[-1] for v in rows[1:]),Counter(v[3] for v in rows[1:]),flush=True)
    write_once(out/'命令核对.tsv',encode(rows))
    if mod==14:
        temp=enumerate_files(14,True)
        print('temporary file snapshot, excluded from the stable set',len(temp),flush=True)
        write_once(out/'临时文件SHA256.tsv',inventory(temp))
def review(mod):
    root,out=CONFIG[mod];seen=0;parsed=0
    for folder in (root,out):
        for q in sorted(folder.glob('*.md')):
            if q.name in VOLATILE:continue
            for dest in re.findall(r'\]\(([^)\n]+)\)',q.read_text('utf8')):
                if re.match(r'https?://|#',dest):continue
                target=(q.parent/urllib.parse.unquote(dest.split('#')[0])).resolve()
                check(target.is_file(),str(q.name)+' -> '+dest)
                seen+=1
    for script in root.glob('*.py'):
        compile(script.read_bytes(),script.name,'exec');parsed+=1
    print('readable local links',mod,seen,'compiled Python files',parsed,flush=True)
def seal(mod):
    src,out=CONFIG[mod]
    check((out/'命令核对.tsv').is_file(),'run diagnostics first')
    review(mod)
    write_once(out/INDEX,inventory(enumerate_files(mod)))
    print('sealed',mod,digest(out/INDEX),flush=True)
def verify(mod,extra=False):
    src,out=CONFIG[mod];files=enumerate_files(mod)
    raw=(out/INDEX).read_bytes()
    rows=list(csv.reader(io.StringIO(raw.decode('utf8')),delimiter='\t'))
    check(rows[0]==['sha256','bytes','module_relative_path'],'format')
    names=[r[2] for r in rows[1:]]
    check(names and names==sorted(set(names)),'order and duplicates')
    missing=set(names)-files.keys()
    added=files.keys()-set(names)
    check(not missing and (extra or not added),('population',sorted(missing)[:5],sorted(added)[:5]))
    current=inventory({key:files[key] for key in names})
    if current!=raw:
        after=list(csv.reader(io.StringIO(current.decode('utf8')),delimiter='\t'))
        raise ValueError('changed '+repr([r[2] for r,s in zip(rows,after,strict=True) if r!=s][:12]))
    print('verified',mod,'sha256',sha(raw),'files',len(names),'bytes',sum(int(r[1]) for r in rows[1:]),
          'sources',len([q for q in names if q.startswith('02-')]),'extra',len(added),flush=True)
if __name__=='__main__':
    cmds={'diagnostics':diagnostics,'review':review,'seal':seal,'verify':verify,'snapshot':lambda n:verify(n,True)}
    check(len(sys.argv)>2 and sys.argv[1] in cmds,'use verify 13 14')
    for n in sys.argv[2:]:cmds[sys.argv[1]](int(n))
