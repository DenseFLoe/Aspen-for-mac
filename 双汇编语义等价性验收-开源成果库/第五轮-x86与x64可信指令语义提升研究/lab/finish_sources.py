from acquire import *
for repo,path,branch in [('ssrg-vt/FoxDec','foxdec/xed','FoxDec'),('angr/pyvex','vex','pyvex-upstream')]:
 try:
  h=json.loads((meta/(branch+'.zip.json')).read_bytes())['metadata']['commit']
  info=js('https://api.github.com/repos/'+repo+'/contents/'+path+'?ref='+h,branch+'-pin')
  print(repo,path,info['sha'])
  if branch=='FoxDec':
   gh('intelxed/xed',info['sha']);gh('intelxed/mbuild')
 except Exception as e:print('FAIL',repo,e)
for n in ['GaloisInc/reopt-vcg','lifting-bits/remill','acl2/acl2','ssrg-vt/FoxDec','jyh/x86lean']:
 try:
  a=js('https://api.github.com/repos/'+n+'/releases?per_page=4',n.split('/')[1]+'-release-list')
  print('releases',n,[(s['tag_name'],s['published_at']) for s in a][:4])
 except Exception as e:print('releases unavailable',n,e)
