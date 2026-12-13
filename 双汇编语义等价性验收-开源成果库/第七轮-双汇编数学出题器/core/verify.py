"""Verify by regenerating only from a trusted original request. Never run external Lean text."""
from pathlib import Path as P
import json,sys,issue
def verify(src,pkg,replay,expected):
 if issue.locks()!=expected:raise ValueError('freeze')
 fresh=issue.issue(src,replay)
 if fresh['status']!='CONDITIONAL':raise ValueError('no fresh proof')
 old=json.loads((pkg/'result.json').read_bytes(),object_pairs_hook=issue.unique)
 for k in ('status','freeze','files','proof'):
  if fresh[k]!=old[k]:raise ValueError(k)
 if set(x.name for x in pkg.iterdir())!=set(fresh['files'])|{'result.json'}:raise ValueError('members')
 for n,v in fresh['files'].items():
  if issue.sha(pkg/n)!=v:raise ValueError(n)
 return True
if __name__=='__main__':
 if len(sys.argv)!=5:sys.exit('verify.py REQUEST PACKAGE FRESH_OUTPUT EXPECTED_FREEZE_SHA256')
 dest=P(sys.argv[3]).resolve()
 if not dest.is_relative_to(issue.R/'out') or dest.exists():sys.exit('new directory below R7/out required')
 try:
  verify(P(sys.argv[1]),P(sys.argv[2]),dest,sys.argv[4])
 except Exception as e:
  print("REFUSE",str(e)[:150]);sys.exit(2)
 print('REPLAY_MATCH conditional question only')
