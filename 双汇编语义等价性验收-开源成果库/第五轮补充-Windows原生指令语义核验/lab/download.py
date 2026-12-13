from acquire import *
import subprocess as sp
def snapshot(repo,ref='HEAD',sha='',limit=120_000_000):
 name=repo.split('/')[1]
 if not sha:
  try:
   r=sp.check_output(['git','ls-remote','https://github.com/'+repo+'.git',ref,'refs/tags/'+ref+'^{}'],timeout=32,env=dict(os.environ,GIT_TERMINAL_PROMPT='0')).decode().splitlines()
   sha=r[-1].split()[0]
  except Exception:
   x=js('https://api.github.com/repos/'+repo+'/commits/'+ref,name+'-commit');sha=x['sha']
 assert len(sha)==40
 print('pinned',repo,ref,sha,flush=True)
 source(name+'.zip','https://codeload.github.com/'+repo+'/zip/'+sha,limit,notes={'repo':repo,'commit':sha,'rev':ref})
if __name__=='__main__':
 try:pypi('iced-x86')
 except Exception as e:print('pypi',repr(e))
 for name,ref in [('zyantific/zydis','v4.1.1'),('zyantific/zycore-c','v1.5.2'),('icedland/iced','v1.21.0'),('shina-lab/sail-x86','HEAD'),('opencompl/lean-mlir','HEAD')]:
  try:snapshot(name,ref,limit=140_000_000)
  except Exception as e:print('FAIL',name,repr(e))
