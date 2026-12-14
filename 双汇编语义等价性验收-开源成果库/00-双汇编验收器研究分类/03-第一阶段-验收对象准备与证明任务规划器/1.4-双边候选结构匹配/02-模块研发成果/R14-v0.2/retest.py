"""Run r2 under a fresh scratch root, keeping its sources and test cases untouched."""
from pathlib import Path as P
import sys
sys.path.insert(0,str(P(__file__).resolve().parents[1]/'R14-v0.1'))
import replay14 as r, recompare14 as cmp, replay_public14 as pub
from lab import OUT,OUT14,digest,check,table,dump,read,rel,LIB
import csv,shutil
def verify():
    for path,expect in [(OUT,'0054510bf4c73c89f7d87113709caacb1bd52852741a055aabc94961a9db1b20'),
            (OUT14,'dc074f87dd045ac53ceefc8d9d91e777a7e7c4cf5035394916171870c68718e7')]:
        q=path/'SHA256SUMS.tsv'
        check(digest(q)==expect,'manifest')
        with q.open(encoding='utf8') as inp:
            for n,(h,size,name) in enumerate(list_header(inp),1):
                p=path.parents[1]/name
                check(p.stat().st_size==int(size) and digest(p)==h,name)
        print(path.name,n,expect,flush=True)
def list_header(inp):
    it=csv.reader(inp,delimiter='\t');next(it);return it
if __name__=='__main__':
    scratch=P(sys.argv[1]).resolve(); tag='R03'
    a=scratch/'13';b=scratch/'14';d=scratch/'diff';d.mkdir(parents=True,exist_ok=True)
    r.OUT=a;r.OUT14=b
    cmp.root=lambda name:{'13':a/name,'14':b/name}
    stage=sys.argv[2] if len(sys.argv)>2 else 'all'
    if stage=='all':verify()
    if stage in ('all','run'):r.replay(tag,*map(int,sys.argv[3:]))
    if stage in ('all','public'):
        # Reference side of public replay stays at P01 (read-only).
        class Paths:
            def __init__(self,old,new):self.old,self.new=old,new
            def __truediv__(self,k):return (self.old if k=='P01' else self.new)/k
        pub.OUT=Paths(OUT,a);pub.OUT14=Paths(OUT14,b)
        pub.main('P03')
    if stage in ('all','compare'):
        table(d/'commands.csv',cmp.inspect_steps(tag))
        cmp.compare(tag,d)
        # Normalize actual scratch paths only, after the legacy checker verifies provenance.
        import inspect
        src=inspect.getsource(cmp.check_links).replace('u,v=OUT,OUT/tag','u,v=OUT,root13/tag').replace(
            "r['file'].replace('/'+tag+'/','/')","r['file'].replace(rel(root13/tag)+'/',rel(OUT)+'/').replace(rel(root14/tag)+'/',rel(OUT14)+'/')")
        g={**vars(cmp),'root13':a,'root14':b}
        exec(src,g);g['check_links'](tag,d)
