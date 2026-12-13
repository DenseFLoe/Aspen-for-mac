from acquire import *
for repo in ('GaloisInc/reopt-vcg','GaloisInc/reopt','GaloisInc/macaw'):
 try:gh(repo,limit=75000000)
 except Exception as e:print('FAIL',repo,e)
for repo,number in [('angr/pyvex',606),('lifting-bits/remill',783),('JonathanSalwan/Triton',1484),('cea-sec/miasm',1581),('angr/vex',112)]:
 try:
  n=repo.split('/')[1]+'-PR'+str(number)
  url='https://api.github.com/repos/'+repo+'/pulls/'+str(number)
  s=js(url,n)
  print(repo,number,s['title'],s['merged_at'],s['merge_commit_sha'])
  js(url+'/files',n+'-files')
 except Exception as e:print('FAIL',repo,number,e)
