from acquire import *
try:source('Pcode-VSTTE22.pdf','https://ssrg.ece.vt.edu/papers/vstte22.pdf',26000000)
except Exception as e:print('P-Code paper',repr(e))
try:
 url='https://api.osf.io/v2/nodes/2hfq9/files/osfstorage/'
 a=js(url,'liblisa-public')
 print('public files',[(i['attributes'].get('name'),i['attributes'].get('size')) for i in a['data']][:12])
 for i in a['data']:
  n=i['attributes'].get('name')
  if i['attributes'].get('kind')=='file' and (i['attributes'].get('size') or 0)<80000000 and n.endswith(('.pdf','.json.gz','.tar.gz','.txt','.md')) and '/' not in n and '\\' not in n:
   source('liblisa-'+n,i['links']['download'],80000000)
except Exception as e:print('public OSF',repr(e))
for repo,n in [('angr/pyvex','pyvex'),('angr/vex','vex')]:
 try:
  ar=js('https://api.github.com/repos/'+repo+'/commits/master',n+'-latest')
  print(n,ar['sha'])
  source(n+'-upstream.zip','https://codeload.github.com/'+repo+'/zip/'+ar['sha'],32000000,notes=dict(repo=repo,commit=ar['sha'],date=ar['commit']['committer']['date'],license='see '+n+'.zip and LICENSE'))
 except Exception as e:print('upstream',repo,repr(e))
