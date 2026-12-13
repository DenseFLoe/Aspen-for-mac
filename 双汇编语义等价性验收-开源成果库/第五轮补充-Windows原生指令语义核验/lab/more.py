from download import *
try:snapshot("Zellic/x86-formal-verification-research",limit=125000000)
except Exception as e:print('FAIL',repr(e))
for name,url in [('SSA.pdf','https://arxiv.org/pdf/2407.03685'),('ACL2-Windows.html','https://acl2.org/doc/index-seo.php?xkey=ACL2____WINDOWS-INSTALLATION'),('Zellic.html','https://v12.sh/blog/x86-formal-verification-intro'),('Intel-SDM.html','https://www.intel.com/content/www/us/en/developer/articles/technical/intel-sdm.html')]:
 try:source(name,url,limit=15000000)
 except Exception as e:print(name,repr(e))