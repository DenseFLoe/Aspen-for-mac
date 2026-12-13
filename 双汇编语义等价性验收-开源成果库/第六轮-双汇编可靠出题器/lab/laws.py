from common import *
d=ROOT/'checks/laws'
file=sys.argv[1]
txt=run([LEAN,'-j1',file+'.lean'],d,d/(file+'.log'),70)
assert 'sorry' not in txt and 'warning' not in txt
print(txt)