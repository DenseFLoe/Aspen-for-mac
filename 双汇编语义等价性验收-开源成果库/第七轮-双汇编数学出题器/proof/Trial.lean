import Sheet7
open R7
def p : Piece := ⟨["add eax, ecx","xor edx, edx"],[1,200,49,210],[⟨.add,.a,.c⟩,⟨.xor,.d,.d⟩],2⟩
theorem good : Valid p := by exact ⟨rfl,rfl,rfl⟩
#print axioms good
#check BitVec.toNat_add
#check BitVec.toNat_sub
#check BitVec.toNat_setWidth
#check BitVec.toNat_extractLsb'
#check BitVec.lt_def
#check BitVec.toNat_mod
#check BitVec.ofBool
#check BitVec.add_zero
#check BitVec.slt
#check ZellicX86.Gprs.mk
