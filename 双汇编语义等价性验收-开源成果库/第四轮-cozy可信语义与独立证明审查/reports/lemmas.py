import sys
sys.path.insert(0,'src')
from proof import *
print(lean(ROOT/'reports','Flags.lean','Flags.log'))
