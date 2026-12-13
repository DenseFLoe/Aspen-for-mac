"""Review an evidence folder against the two *separately provided* originals, without importing cozy."""
from proof import *
def audit(pair,wd,log='audit.log'):
 q=read(wd/'claim.json');r=read(wd/'result.json')
 need(r['out']==q['claim'] in ('E','N') and r['stage']=='review' and r['hash']==q['input'],'not a completed claim')
 need(r['log']==sha((wd/'run.log').read_bytes()),'log changed')
 need(not re.search(rb'^(ERROR|CRITICAL|WARNING)\s*\|',(wd/'run.log').read_bytes(),re.M),'warning')
 need(read(wd/'input.json')==pair,'input mismatch')
 info=read(wd/'session.json')
 need(r['candidate']==r['out'] and info['missing'] is False and info['pairs']>0 and (info['failures']==0)==(r['out']=='E'),'cozy disagreement')
 for side in 'AB':
  t=info['sides'][side];n=t['states']['deadended']
  need(n>0 and sum(t['states'].values())==len(t['terms'])==t['stashes']['deadended']==n and not set(t['stashes'])-{'deadended','unsat'} and not t['signals'],'lost states')
  need(all(x['route'] in q['routes'][side] for x in t['terms']),'bad route')
 # Even a forged session summary cannot justify an E or N. Recompute a total theorem and replay it.
 return verify(wd,pair,q,log)
if __name__=='__main__':
 import sys
 pair=[P(x).read_bytes().decode('utf-8-sig') for x in sys.argv[1:3]]
 wd=P(sys.argv[3]).resolve()
 need(wd.is_relative_to(ROOT/'results'),'outside evidence')
 print('CHECKED',audit(pair,wd))
