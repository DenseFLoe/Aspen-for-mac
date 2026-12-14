"""Restore the narrowly scoped read-only r2 exam inputs if the GitHub baseline lacks them.
Never replaces a file. The local research collection already contains all of these files.
"""
from pathlib import Path as P
import hashlib,json,zipfile,shutil,csv
HERE=P(__file__).resolve().parent
STAGE=HERE.parents[2]
DATA=HERE.parents[1]/'01-研究资料/20261214-R14'
def digest(p):
    with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def restore():
    files=0
    for n in ('13','14'):
        root=next(STAGE.glob('1.'+n[1]+'-*'))/'01-研究资料'/('20261213-R'+n)
        manifest=root/'SHA256SUMS.tsv'
        hashes={k.partition('/')[2].partition('/')[2]:h for h,s,k in list(csv.reader(manifest.open(encoding='utf8'),delimiter='\t'))[1:] if k.startswith('01-')}
        with zipfile.ZipFile(DATA/('R'+n+'-inputs.zip')) as arc:
            for q in arc.infolist():
                p=(root/q.filename).resolve()
                if not p.is_relative_to(root) or q.filename not in hashes:raise ValueError(q.filename)
                with arc.open(q) as f:
                    if hashlib.file_digest(f,'sha256').hexdigest()!=hashes[q.filename]:raise ValueError(q.filename)
                if p.exists():
                    if digest(p)!=hashes[q.filename]:raise ValueError('local change '+str(p))
                    continue
                p.parent.mkdir(parents=True,exist_ok=True)
                with arc.open(q) as inp,p.open('xb') as out:shutil.copyfileobj(inp,out)
                if digest(p)!=hashes[q.filename]:raise ValueError(p)
                files+=1
    print('restored',files)
if __name__=='__main__':restore()
