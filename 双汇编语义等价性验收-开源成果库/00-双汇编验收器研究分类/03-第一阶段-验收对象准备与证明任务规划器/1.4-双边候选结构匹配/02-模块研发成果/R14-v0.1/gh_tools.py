"""Ghidra isolation and run records. New headless laboratory projects only."""
import paths14
from lab import *
def call(out,cmd,name,args):
    out=out.resolve()
    home=out/'scratch'
    for what in ['home','cfg','tmp','cache','project','scripts']:
        (home/what).mkdir(exist_ok=True,parents=True)
    settings=[x.split('=',1)[1] for x in (GH/'support/launch.properties').read_text(encoding='utf8').splitlines()
              if x.startswith(('VMARGS=','VMARGS_WINDOWS=')) and x.split('=',1)[1].strip()]
    java=[JAVA/'java.exe',*settings,'-Xmx1500M','-XX:ActiveProcessorCount=3','-Djava.awt.headless=true',
          '-Dlog4j.configurationFile='+(SRC14/'logging.xml').as_uri(),
          '-Duser.home='+str(home/'home'),'-Djava.io.tmpdir='+str(home/'tmp'),
          '-Dapplication.settingsdir='+str(home/'cfg'),'-Dapplication.cachedir='+str(home/'cache'),
          '-Dapplication.tempdir='+str(home/'tmp'),'-cp',GH/'Ghidra/Framework/Utility/lib/Utility.jar',
          'ghidra.Ghidra','ghidra.app.util.headless.AnalyzeHeadless',home/'project',cmd,
          '-max-cpu','2','-scriptPath',home/'scripts','-log',out/(name+'.log'),'-scriptlog',out/(name+'.script.log')]
    return run(out,name,java+args,timeout=300,ok=None)
def create(out):
    d=out.resolve()/'gh-final'
    check(not (d/'scratch/project/Programs.gpr').exists(),'use a new research output folder')
    put(d/'scratch/scripts/Graph13.java',(SRC/'Graph13.java').read_bytes())
    graph=d/'flow';graph.mkdir(exist_ok=True)
    files=[]
    for k in ['L0','L2','R2','Fold','G3']:
        p=out.resolve()/'linked'/(k+'.dll')
        check(digest(p)==load(p.with_name(k+'-symbols.json'))['image']['sha256'],'source changed')
        files.append(p)
    r,_,_=call(d,'Programs','import',['-import',*files,'-analysisTimeoutPerFile','45','-postScript','Graph13.java',graph])
    print('import',r['rc'],[x.name for x in graph.glob('*.tsv')])
    check(r['rc']==0 and all((graph/(p.name+'.tsv')).is_file() for p in files),'headless import or script')
    check(all((graph/(p.name+'.tsv')).read_text(encoding='utf8').strip().endswith('end\t'+p.name) for p in files),'truncated graph')
    check('REPORT SCRIPT ERROR' not in (d/'import.out').read_text(encoding='utf8',errors='replace'),'script error')
if __name__=='__main__':create(P(sys.argv[1]))
