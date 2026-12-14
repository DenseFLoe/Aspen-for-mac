import Bridge
open X86
set_option maxHeartbeats 4000000
set_option maxRecDepth 4096
theorem view (a : BitVec 64) : Value.uval .d (Value.trunc .d a) = (a.extractLsb' 0 32).toNat := by
  unfold Value.uval
  rw [Value.trunc_trunc]
  have eq : Value.trunc .d a = (a.extractLsb' 0 32).setWidth 64 := by
    apply BitVec.eq_of_getLsbD_eq
    intro i hi
    rw [Value.trunc_getLsbD]
    simp [Size.bits, hi, Bool.and_comm]
    rfl
  rw [eq, BitVec.toNat_setWidth, Nat.mod_eq_of_lt]
  exact Nat.lt_of_lt_of_le (BitVec.isLt _) (by decide)

def input_add : Instr := ⟨.bin .add .d (.reg .rax false) (.reg .rcx false), 2⟩
def input_cmp : Instr := ⟨.bin .cmp .d (.reg .rax false) (.reg .rcx false), 2⟩
def input_inc : Instr := ⟨.un .inc .d (.reg .rax false), 2⟩
def input_mode : Instr := ⟨.bin .add .q (.reg .rax false) (.reg .rcx false), 3⟩
def input_word : Instr := ⟨.bin .add .w (.reg .rax false) (.reg .rcx false), 3⟩
theorem audit_add_rax (a c : BitVec 64) :
    (step input_add (initial a c)).regs.rax = (0#32 ++ ((a.extractLsb' 0 32) + (c.extractLsb' 0 32))) := by
  refine Eq.trans (add32_observed_RAX a c) ?_
  rw [BitVec.setWidth_eq_append (by decide), BitVec.setWidth_eq_extractLsb' (by decide), BitVec.setWidth_eq_extractLsb' (by decide)]
  rfl
#print axioms audit_add_rax
theorem audit_word_rax (a c : BitVec 64) :
    (step input_word (initial a c)).regs.rax = ((a.extractLsb' 16 48) ++ ((a.extractLsb' 0 16) + (c.extractLsb' 0 16))) := by
  refine Eq.trans (add16_observed_RAX a c) ?_
  rw [BitVec.setWidth_eq_extractLsb' (by decide), BitVec.setWidth_eq_extractLsb' (by decide)]
#print axioms audit_word_rax
theorem audit_cmp_rax (a c : BitVec 64) :
    (step input_cmp (initial a c)).regs.rax = a := by
  exact cmp_observed_RAX a c
#print axioms audit_cmp_rax
theorem audit_inc_cf (a c : BitVec 64) (b : Bool) :
    (if (step input_inc (initial a c b)).flags.cf then 1#1 else 0#1) = (if b then 1#1 else 0#1) := by
  change (if (step form64_inc (initial a c b)).flags.cf then 1#1 else 0#1) = _
  rw [inc_observed_CF]
#print axioms audit_inc_cf
theorem audit_mode_rax (a c : BitVec 64) :
    (step input_mode (initial a c)).regs.rax = (a + c) := by
  change Flags.addResult .q (Value.trunc .q a) (Value.trunc .q c) = _
  simp [Flags.addResult]
#print axioms audit_mode_rax
theorem audit_cmp_cf (a c : BitVec 64) :
    (if (step input_cmp (initial a c)).flags.cf then 1#1 else 0#1) = (if ((c.extractLsb' 0 32) ≤ (a.extractLsb' 0 32)) then 0#1 else 1#1) := by
  change (if Flags.subCF .d (Value.trunc .d a) (Value.trunc .d c) then 1#1 else 0#1) = _
  simp only [Flags.subCF, view, decide_eq_true_eq, BitVec.le_def]
  split <;> split <;> first | rfl | omega
#print axioms audit_cmp_cf
