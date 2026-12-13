"""Run after the exam. Recheck against the frozen final definitions."""
from common import *
import shutil
from receipt import validate
src=ROOT/'out/user-1797130252928387900'
assert validate(src,ROOT/'example.json')
d=ROOT/'checks/replay';d.mkdir(exist_ok=False)
hw=ROOT/'checks/native-final'
shutil.copyfile(hw/'Hardware.lean',d/'Hardware.lean')
r=run([LEAN,'-j1','--run','Hardware.lean'],d,d/'model.log',120)
assert r==(hw/'model.log').read_text('utf8')
print('CPU MODEL LOG REPLAY IDENTICAL')
shutil.copyfile(src/'Task.lean',d/'Task.lean')
r=run([LEAN,'-j1','-o','Task.olean','Task.lean'],d,d/'lean.log',60)
assert r==(src/'lean.log').read_text('utf8')
s=run([LEAN,'-j1','--run',GATE,'Task','Question',*read(LIB/'bundle.json')['modules']],d,d/'axioms.log',150)
assert 'CLEAN' in s
print(s[:130])
