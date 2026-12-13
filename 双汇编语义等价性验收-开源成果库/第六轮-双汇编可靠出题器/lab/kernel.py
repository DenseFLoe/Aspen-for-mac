from common import *
def build():
 for name,cmd in [('question',['-o','Question.olean','Question.lean']),('gate',['--run','AxiomGate.lean','Question',*read(LIB/'bundle.json')['modules']])]:
  s=run([LEAN,'-j1',*cmd],LIB,ROOT/'raw'/('build-'+name+'.log'),150)
  if 'sorry' in s or name=='gate' and 'CLEAN' not in s:raise RuntimeError(s[:210])
  print(name,s[:260])
if __name__=='__main__':build()
