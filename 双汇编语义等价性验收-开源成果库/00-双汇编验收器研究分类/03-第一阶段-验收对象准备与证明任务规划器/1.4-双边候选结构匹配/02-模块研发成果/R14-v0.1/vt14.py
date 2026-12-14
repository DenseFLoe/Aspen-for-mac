from gh_tools import *
def vt(out):
    d=out.resolve()/'gh-final';target=d/'vt';target.mkdir(exist_ok=True)
    check(not list(target.glob('*.vt.tsv')),'use a new directory for VT')
    put(d/'scratch/scripts/Compare14.java',(SRC14/'Compare14.java').read_bytes())
    r,_,_=call(d,'Programs','compare',['-process','Fold.dll','-noanalysis','-readOnly','-postScript','Compare14.java',target])
    reports=list(target.glob('*.vt.tsv'));print('exit',r['rc'],'reports',len(reports))
    check('REPORT SCRIPT ERROR' not in (d/'compare.out').read_text(encoding='utf8',errors='replace'),'script error')
    check(all(x.read_text(encoding='utf8').strip().endswith('end\t'+x.name[:-7]) for x in reports),'incomplete report marker')
    check(r['rc']==0 and len(reports)==4 and all(len([v for v in x.read_text(encoding='utf8').splitlines() if v.startswith('count')])==6 for x in reports),'incomplete VT output')
if __name__=='__main__':vt(P(sys.argv[1]))
