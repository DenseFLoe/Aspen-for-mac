from common import *
d=ROOT/'dev';print(run([LEAN,'-j1',sys.argv[1]+'.lean'],d,d/(sys.argv[1]+'.log'))[:500])