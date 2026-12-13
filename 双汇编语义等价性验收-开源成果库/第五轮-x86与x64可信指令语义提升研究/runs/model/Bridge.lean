import Frontend
open X86

-- Statements about the unmodified upstream front end's emitted terms only.
-- The bytes and the manual transcription of the observed IR are outside this theorem.
theorem add32_observed_RAX (a c : BitVec 64) :
    (step form64_add (initial a c)).regs.rax = ((a.setWidth 32 + c.setWidth 32).setWidth 64) := by
  rw [bind64_add]
  exact add_rax a c

theorem add16_observed_RAX (a c : BitVec 64) :
    (step form64_word (initial a c)).regs.rax =
      (a.extractLsb' 16 48 ++ (a.setWidth 16 + c.setWidth 16)) := by
  rw [bind64_word]
  exact word_rax a c

theorem inc_observed_CF (a c : BitVec 64) (b : Bool) :
    (step form64_inc (initial a c b)).flags.cf = b := by
  rw [bind64_inc]
  exact inc_cf a c b

theorem cmp_observed_RAX (a c : BitVec 64) :
    (step form64_cmp (initial a c)).regs.rax = a := by
  rw [bind64_cmp]
  exact cmp_rax a c

#print axioms add32_observed_RAX
#print axioms add16_observed_RAX
#print axioms inc_observed_CF
#print axioms cmp_observed_RAX
