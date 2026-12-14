"""1.1 工程复验的本地无损归档。仅处理已完成批次的五套生成物及 d.zip。"""
import os, sys, re, json, time, hashlib, sqlite3, zlib, ctypes, argparse, shutil
from pathlib import Path

BASE = Path(os.path.abspath(__file__)).parent
if os.name != 'nt':
    raise SystemExit('请在 Windows NTFS 本机运行')
if not str(BASE).startswith('\\\\?\\'):
    BASE = Path('\\\\?\\' + str(BASE))
STORE = BASE / '_archive'
PARTS = ('d', 'f.cold', 'r.cold', 'f', 'r')
MB = 1024**2
digest = lambda data: hashlib.sha256(data).digest()
def check(b, info):
    if not b:
        raise ValueError(str(info))

def regular(p, directory=False):
    s = p.lstat()
    check(not s.st_file_attributes & (1024 | 16384 | 512 | 4096), p)
    check(bool(s.st_file_attributes & 16) == directory, p)
    if not directory:
        check(s.st_nlink == 1 and s.st_size <= 256*MB, p)
    return s

def normalize(name):
    check(isinstance(name, str) and name and '\\' not in name and ':' not in name
          and all(x not in ('', '.', '..') and not x.endswith((' ', '.')) for x in name.split('/')), name)
    return name

def safe(base, name):
    p = base
    for x in normalize(name).split('/'):
        p = p / x
        if os.path.lexists(p) and p.lstat().st_file_attributes & 1024:
            raise ValueError('目录联接或符号链接 '+str(p))
    return p

def filehash(p):
    with p.open('rb') as f:
        return hashlib.file_digest(f,'sha256').hexdigest()

def report(**fields):
    print(json.dumps(fields,ensure_ascii=False), flush=True)

def batches(names):
    check(names and len(set(x.casefold() for x in names))==len(names),'批次为空或重复')
    for n in names:
        check(re.fullmatch(r'(?:engine|mass)\d+|[^/]+/(?:engine|mass)',normalize(n)),n)
        d = safe(BASE,n)
        regular(d,True)
        check(not (d/'failure.json').exists(),n)
        if '/' in n:
            check((d.parent/'summary.json').is_file() and not (d.parent/'failure.json').exists(),n)
        a = json.loads((d/'summary.json').read_bytes())
        check(a['freeze']['status']=='FROZEN' and a['replay']['status']=='REPLAYED'
              and a['freeze']['bundle_sha256']==a['replay']['bundle_sha256'],n)

def pack(db, names):
    batches(names)
    check(not db.exists() and not seal(db).exists(),'请用新归档名')
    check(shutil.disk_usage(BASE).free > 1300*MB,'先释放空间')
    with db.open('xb'): pass
    c = sqlite3.connect(str(db))
    # Only a newly created, unsealed archive is written. No temporary disk files.
    c.executescript('''PRAGMA temp_store=MEMORY; PRAGMA journal_mode=OFF;
    PRAGMA cache_size=-65536; PRAGMA application_id=1128354610;
    CREATE TABLE objects(h BLOB PRIMARY KEY, n INTEGER, data BLOB);
    CREATE TABLE items(path TEXT PRIMARY KEY, h BLOB, n INTEGER, ns INTEGER);
    CREATE TABLE batch(name TEXT PRIMARY KEY, summary TEXT);
    ''')
    seen = set()
    def add(p, expected=None):
        rel = p.relative_to(BASE).as_posix()
        s = regular(p)
        data = p.read_bytes()
        h = digest(data)
        check(len(data)==s.st_size and p.stat().st_mtime_ns==s.st_mtime_ns,p)
        if expected is not None:
            check(len(data)==expected['size'] and h.hex()==expected['sha256'],rel)
        if h not in seen:
            if len(seen)%512==0:
                check(shutil.disk_usage(BASE).free>768*MB,'剩余空间不足，原件保留')
            c.execute('INSERT INTO objects VALUES(?,?,?)',(h,len(data),zlib.compress(data,3)))
            seen.add(h)
        c.execute('INSERT INTO items VALUES(?,?,?,?)',(rel,h,len(data),s.st_mtime_ns))

    def scan(p, prefix, required):
        regular(p,True)
        c.execute('INSERT INTO items VALUES(?,NULL,0,?)',(p.relative_to(BASE).as_posix(),p.stat().st_mtime_ns))
        for ent in sorted(os.scandir(p),key=lambda x:x.name):
            q = Path(ent.path)
            if ent.is_dir(follow_symlinks=False):
                scan(q,prefix+ent.name+'/',required)
            else:
                add(q,required.pop(prefix+ent.name,None))
    for n in names:
        d = BASE/n
        c.execute('INSERT INTO batch VALUES(?,?)',(n,filehash(d/'summary.json')))
        for part in PARTS:
            sub = d/part
            regular(sub,True)
            meta,field = ('handoff.json','materials') if part in ('f','r') else ('receipt.json','files')
            regular(sub/meta)
            required=json.loads((sub/meta).read_bytes())[field]
            check(required,sub)
            scan(sub,'',required)
            check(not required,(sub,list(required)[:2]))
        if (d/'d.zip').exists():
            add(d/'d.zip')
        c.commit()
        report(packed=n,objects=len(seen),MiB=db.stat().st_size//MB)
    c.close()
    with db.open('r+b') as f: os.fsync(f.fileno())
    checksum=filehash(db)
    with seal(db).open('x',encoding='ascii') as f:
        f.write(checksum+'  '+db.name+'\n')
        f.flush()
        os.fsync(f.fileno())
    report(sha256=checksum)
    verify(db)

def seal(db):
    return db.with_suffix('.sha256')

def reader(db):
    check(not db.lstat().st_file_attributes & 1024 and db.stat().st_nlink==1,db)
    check(filehash(db)==seal(db).read_text(encoding='ascii').split()[0],'归档指纹不符')
    uri=Path(str(db)[4:]).as_uri()
    c=sqlite3.connect(uri+'?mode=ro&immutable=1',uri=True)
    c.executescript('PRAGMA query_only=ON; PRAGMA trusted_schema=OFF; PRAGMA temp_store=MEMORY;')
    return c

def verify(db):
    c=reader(db)
    check(c.execute('PRAGMA integrity_check').fetchall()==[('ok',)],'SQLite integrity')
    objects={}
    for h,n,data in c.execute('SELECT h,n,data FROM objects'):
        raw=zlib.decompress(data)
        check(n==len(raw) and h==digest(raw),h.hex())
        objects[h]=n
    names={row[0] for row in c.execute('SELECT name FROM batch')}
    count=total=0
    for rel,h,n in c.execute('SELECT path,h,n FROM items'):
        parts=normalize(rel).split('/')
        depth=1 if parts[0] in names else 2
        check('/'.join(parts[:depth]) in names and (parts[depth] in PARTS or parts[depth:]==['d.zip']),rel)
        if h is not None:
            check(objects.get(h)==n,rel)
            count+=1
            total+=n
    c.close()
    report(files=count,bytes=total,unique=len(objects),unique_bytes=sum(objects.values()),stored=db.stat().st_size)

# The sealed archive is the storage format of the generated files. No hard links.
import msvcrt
from contextlib import contextmanager
from ctypes import wintypes as W
K = ctypes.WinDLL('kernel32',use_last_error=True)
def api(name, result, *args):
    fn = getattr(K,name)
    fn.argtypes = args
    fn.restype = result
    return fn
openwin = api('CreateFileW',W.HANDLE,W.LPCWSTR,W.DWORD,W.DWORD,W.LPVOID,W.DWORD,W.DWORD,W.HANDLE)
closewin = api('CloseHandle',W.BOOL,W.HANDLE)
getinfo = api('GetFileInformationByHandleEx',W.BOOL,W.HANDLE,ctypes.c_int,W.LPVOID,W.DWORD)
setinfo = api('SetFileInformationByHandle',W.BOOL,W.HANDLE,ctypes.c_int,W.LPVOID,W.DWORD)
def success(result):
    if not result: raise ctypes.WinError(ctypes.get_last_error())

@contextmanager
def locked(path, transfer=False):
    # No concurrent writer or rename. Read the exact handle that would be retired.
    h=openwin(str(path),0x80000000 | (0x10000 if transfer else 0),1,None,3,0x00200000,None)
    if h==W.HANDLE(-1).value: raise ctypes.WinError(ctypes.get_last_error())
    try:
        if transfer:
            buf=ctypes.create_string_buffer(512)
            success(getinfo(h,7,buf,512))  # FileStreamInfo
            check(buf.raw[:4]==bytes(4) and buf.raw[24:38]=='::$DATA'.encode('utf-16le'),path)
            success(getinfo(h,9,buf,512))  # FileAttributeTagInfo
            check(not int.from_bytes(buf.raw[:4],'little') & (1|16|1024|16384),path)
        fd=msvcrt.open_osfhandle(h,os.O_RDONLY|os.O_BINARY)
    except BaseException:
        closewin(h)
        raise
    with os.fdopen(fd,'rb') as f:
        yield f,h

def validate_live(f,n,h,ns,path):
    s=os.fstat(f.fileno())
    check(s.st_nlink==1 and s.st_size==n and s.st_mtime_ns==ns,path)
    check(hashlib.file_digest(f,'sha256').digest()==h,path)

def materialize(c,h):
    raw = zlib.decompress(c.execute('SELECT data FROM objects WHERE h=?',(h,)).fetchone()[0])
    check(digest(raw)==h,h.hex())
    return raw

def restore(db, selection, dest):
    # Always create a new tree. Do not overlay an existing run.
    selection=normalize(selection)
    dest=Path(os.path.abspath(dest))
    check(not os.path.lexists(dest) and dest.parent.is_dir(),dest)
    if not str(dest).startswith('\\\\?\\'): dest=Path('\\\\?\\'+str(dest))
    proof = dest.parent == STORE and dest.name.startswith('proof-')
    check(proof or not dest.is_relative_to(BASE),'请恢复到工程复验目录之外的新目录')
    c=reader(db)
    query='SELECT path,h,n,ns FROM items WHERE path=? OR instr(path,?)=1 ORDER BY path'
    params=(selection,selection+'/')
    count,size=0,0
    for rel,h,n,ns in c.execute(query,params):
        normalize(rel)
        if h is not None: count+=1; size+=n+4096
    if proof: check(count==1 and size<MB,'回读样本限一个小文件')
    reserve = 768*MB if proof else 5*1024*MB
    check(count and shutil.disk_usage(dest.parent).free>size+reserve,'未找到文件或恢复空间不足')
    dest.mkdir()
    import subprocess
    subprocess.run(['compact.exe','/C','/Q',str(dest)[4:]],check=True,stdout=subprocess.DEVNULL)
    check(dest.stat().st_file_attributes & 2048,'未启用 NTFS 压缩')
    dirs=[]
    for rel,h,n,ns in c.execute(query,params):
        p=safe(dest,rel)
        p.parent.mkdir(parents=True,exist_ok=True)
        if h is None:
            p.mkdir(exist_ok=True)
            dirs.append((p,ns))
            continue
        raw=materialize(c,h)
        with p.open('xb') as out: out.write(raw)
        os.utime(p,ns=(ns,ns))
        check(filehash(p)==h.hex(),p)
    for p,ns in reversed(dirs): os.utime(p,ns=(ns,ns))
    c.close()
    report(restored=count,root=str(dest))

def transfer(db, expected, apply):
    # Only sealed, explicitly pinned batches can be converted. Each file can resume.
    with locked(db),locked(seal(db)):
        check(filehash(db)==expected,'请核对独立保存的归档 SHA-256')
        verify(db)
        c=reader(db)
        entries=dict(c.execute('SELECT name,summary FROM batch'))
        batches(list(entries))
        for name,sh in entries.items():
            check(filehash(BASE/name/'summary.json')==sh,name)
        for name in entries:
            count=prior=0
            cursor=c.execute('SELECT path,h,n,ns FROM items WHERE instr(path,?)=1 ORDER BY path',(name+'/',))
            parent=None
            for rel,h,n,ns in cursor:
                if h is None: continue
                path=BASE/rel
                if path.parent!=parent:
                    parent=path.parent
                    safe(BASE,parent.relative_to(BASE).as_posix())
                try:
                    with locked(path,True) as (f,handle):
                        validate_live(f,n,h,ns,path)
                        if apply:
                            flag=W.BOOL(1)
                            success(setinfo(handle,4,ctypes.byref(flag),ctypes.sizeof(flag)))
                        count+=1
                except FileNotFoundError:
                    prior+=1
            report(batch=name,converted=count if apply else 0,checked=count,already=prior)
        c.close()
        check(filehash(db)==expected,'归档在转换中改变')

if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('action',choices=['pack','verify','restore','preflight','archive'])
    parser.add_argument('id',help='归档名，限英文数字、短横线和下划线')
    parser.add_argument('paths',nargs='*')
    parser.add_argument('--sha256')
    args=parser.parse_args()
    check(re.fullmatch('[A-Za-z0-9_-]{1,64}',args.id),'归档名无效')
    regular(BASE,True)
    if args.action=='pack': STORE.mkdir(exist_ok=True)
    regular(STORE,True)
    db=STORE/(args.id+'.sqlite')
    if args.action=='pack':
        pack(db,args.paths)
    elif args.action=='restore':
        check(len(args.paths)==2,'需要批次或文件的相对路径及新目录')
        restore(db,*args.paths)
    elif args.action=='verify':
        verify(db)
    else:
        check(not args.paths,'只接受完整归档')
        transfer(db,args.sha256,args.action=='archive')

