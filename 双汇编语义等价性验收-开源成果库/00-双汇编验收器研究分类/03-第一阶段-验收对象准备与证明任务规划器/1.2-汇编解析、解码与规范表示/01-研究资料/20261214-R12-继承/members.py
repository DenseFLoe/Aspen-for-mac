"""Correct the flat-file screen for containers. Compare member hashes only after locating the member."""
from inventory import *
import re
def check(r):
    path=Path('\\\\?\\'+r['本机完整路径']);pos=r['容器内位置']
    if sha(path)!=r['外层 SHA-256']:raise ValueError('outer')
    if r['层级']=='APWZ 包内成员':
        with zipfile.ZipFile(path) as z:
            members=[m for m in z.infolist() if m.filename==pos]
            if len(members)!=1 or members[0].file_size!=int(r['字节数']):raise ValueError('position')
            with z.open(members[0]) as f:return hashlib.file_digest(f,'sha256').hexdigest()
    off=int(re.search(r'归档偏移 (0x[\da-fA-F]+)',pos)[1],16)
    with path.open('rb') as f:
        if f.read(8)!=b'!<arch>\n':raise ValueError('archive')
        f.seek(off);h=f.read(60);size=int(h[48:58])
        if h[-2:]!=b'\x60\n' or size!=int(r['字节数']):raise ValueError('header')
        d=hashlib.sha256()
        while size:
            chunk=f.read(min(65536,size))
            if not chunk:raise ValueError('truncated')
            size-=len(chunk);d.update(chunk)
        return d.hexdigest()
if __name__=='__main__':
    guard.start();counts=Counter()
    with ledger.open(encoding='utf-8-sig') as f,open('objects.csv','x',encoding='utf8',newline='') as o:
        w=csv.writer(o);w.writerow(['row','type','expected','observed','result'])
        for i,r in enumerate(csv.DictReader(f),2):
            if r['状态']!='静态验收通过':continue
            try:
                d=sha(Path(r['本机完整路径'])) if r['层级']=='独立文件' else check(r)
                status='match' if d==r['原件SHA256'] else 'mismatch'
            except Exception as e:d='';status=type(e).__name__+':'+str(e)[:16]
            counts[(r['层级'],status)]+=1;w.writerow([i,r['层级'],r['原件SHA256'],d,status])
    print(counts,guard.usage())
