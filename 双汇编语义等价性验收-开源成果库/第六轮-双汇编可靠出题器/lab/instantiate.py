from common import *
from receipt import validate
d=ROOT/'checks/laws';src=ROOT/'out/user-1797130252928387900'
assert validate(src,ROOT/'example.json')
stem='Instance'
texts=[(src/'Task.lean').read_text('utf8')]
for q in ['v2','p1']:
 texts.append((d/(q+'.lean')).read_text('utf8').split('\n',1)[1])
for side,num in [('A',4),('B',3)]:
 texts.append(f"""
namespace Concrete{side}
open Task Sheet ZellicX86
def image : Image := ⟨bytes{side}, tape{side}⟩
theorem coverage : Partition.Covers 0 (0 + bytes{side}.length) {num} tape{side} :=
  Partition.consumed _ _ _ _ Task.checked{side}
theorem everyPath (p : Profile) (s : Node) :
    Reach (Recheck.dynamic .routine image p) s = Reach (Sheet.next .routine image p) s ∧
    safe image (Recheck.dynamic .routine image p) s = safe image (Sheet.next .routine image p) s ∧
    behavior image (Recheck.dynamic .routine image p) s = behavior image (Sheet.next .routine image p) s :=
  Recheck.paths .routine image p Task.fresh{side} s
#print axioms coverage
#print axioms everyPath
end Concrete{side}
""")
(d/'Instance.lean').write_text('\n'.join(texts),encoding='utf8')
log=run([LEAN,'-j1','Instance.lean'],d,d/'Instance.log',60)
assert not any(x in log for x in ['sorry','error','warning']) and log.count('depends on axioms')==17
print(log[-305:])
