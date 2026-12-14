"""Offline r3 after restoring the r2 inputs and installing the pinned wheels. New output directory only."""
import sys,os,subprocess,time
from pathlib import Path as P
here=P(__file__).resolve().parent
s13=next(here.parents[2].glob('1.3-*'))/'02-模块研发成果'
def main(folder,first='build',last='joint'):
    root=P(folder).resolve()
    lib=P(os.environ.get('R3_LIB',root/'deps')).resolve()
    env={**os.environ,'PYTHONPATH':os.pathsep.join(map(str,[lib,here,s13/'R13-v0.2',here.parent/'R14-v0.1',s13/'R13-v0.1']))}
    plan={'build':[here/'build.py',root/'programs'],
          'probes':[here/'probes.py',root/'profiles',root/'programs'],
          'paths':[s13/'R13-v0.2/exam13.py',root/'m13',root/'programs',root/'nested'],
          'pilot':[here/'exams.py',root/'smoke',root/'programs',root/'profiles','pilot'],
          'independent':[here/'exams.py',root/'m14',root/'programs',root/'profiles'],
          'joint':[here/'joint.py',root/'joint',root/'programs',root/'profiles',root/'m14']}
    root.mkdir(parents=True,exist_ok=True)
    for k in list(plan)[list(plan).index(first):list(plan).index(last)+1]:
        print(time.strftime('%Y-%m-%d %H:%M:%S'),k,flush=True)
        with (root/(k+'.log')).open('xb') as out:
            p=subprocess.run([sys.executable,'-B','-u',*plan[k]],env=env,cwd=root,stdout=out,stderr=subprocess.STDOUT)
        if p.returncode:
            print((root/(k+'.log')).read_text(encoding='utf8')[-2000:]);raise SystemExit(p.returncode)
        (root/(k+'.ok')).write_text('completed\n')
if __name__=='__main__':main(*sys.argv[1:])
