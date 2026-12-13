"""Verify a frozen question against an external request without executing supplied code."""
from make import *
from review import locks,compare
def validate(path,original):
 locks()
 r=read(path/'result.json')
 ensure(r['status']=='CONDITIONAL','NO_RECEIPT')
 ensure(sha(original)==sha(path/'request.json'),'INPUT_IDENTITY')
 c=r['cert']
 ensure(c['freeze']==sha(ROOT/'freeze.json') and c['files']==ident(path),'RECEIPT_MISMATCH')
 ensure(c['lean_output']==sha(path/'lean.log'),'LOG_HASH')
 compare(path)
 text=(path/'lean.log').read_text('utf8')
 for n in ['checkedA','checkedB','freshA','freshB','transferA','transferB','faithful']:
  ensure("'Task."+n+"' depends on axioms:" in text,'THEOREMS')
 ensure(not re.search('sorry|warning|error|admit|native_decide',text),'LEAN_FAILURE')
 return True
if __name__=='__main__':
 validate(P(sys.argv[1]),P(sys.argv[2]));print('RECEIPT MATCH ONLY. Reissue from original to replay proof.')
