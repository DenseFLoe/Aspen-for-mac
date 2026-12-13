import X86.Semantics
import Std.Tactic.BVDecide
open X86
set_option maxHeartbeats 3000000
set_option maxRecDepth 4096
def initial (a c : BitVec 64) (carry : Bool := false) : Cpu :=
  { regs := { rax := a, rcx := c }, rip := 0x400000, flags := {cf := carry} }
def add32 : Instr := ⟨.bin .add .d (.reg .rax) (.reg .rcx), 2⟩
def add16 : Instr := ⟨.bin .add .w (.reg .rax) (.reg .rcx), 3⟩
def inc32 : Instr := ⟨.un .inc .d (.reg .rax), 2⟩
def cmp32 : Instr := ⟨.bin .cmp .d (.reg .rax) (.reg .rcx), 2⟩
def divide : Instr := ⟨.muldiv .idiv .d (.reg .rcx), 2⟩
-- Right sides are hand transcriptions of the observed single-instruction terms, no byte-to-AST theorem.
theorem cmp_rax (a c : BitVec 64) : (step cmp32 (initial a c)).regs.rax = a := by rfl
theorem inc_cf (a c : BitVec 64) (b : Bool) : (step inc32 (initial a c b)).flags.cf = b := by rfl
theorem low_add (a c : BitVec 64) (sz : Size) :
    (Flags.addResult sz (Value.trunc sz a) (Value.trunc sz c)).setWidth sz.bits =
      a.setWidth sz.bits + c.setWidth sz.bits := by
  have cut (x : BitVec 64) :
      (Value.trunc sz x).setWidth sz.bits = x.setWidth sz.bits := by
    apply BitVec.eq_of_getLsbD_eq
    intro i hi
    simp [hi]
  have h : sz.bits ≤ 64 := by cases sz <;> decide
  unfold Flags.addResult
  rw [cut, BitVec.setWidth_add _ _ h, cut, cut]

theorem add_rax (a c : BitVec 64) : (step add32 (initial a c)).regs.rax =
    ((a.setWidth 32 + c.setWidth 32).setWidth 64) := by
  change (Value.trunc .d (Flags.addResult .d (Value.trunc .d a) (Value.trunc .d c))) = _
  refine Eq.trans ?_ (congrArg (fun v : BitVec 32 => v.setWidth 64) (low_add a c .d))
  apply BitVec.eq_of_getLsbD_eq
  intro i hi
  rw [Value.trunc_getLsbD]
  simp [hi, Size.bits, Bool.and_comm]
  rfl

theorem word_rax (a c : BitVec 64) : (step add16 (initial a c)).regs.rax =
    (a.extractLsb' 16 48 ++ (a.setWidth 16 + c.setWidth 16)) := by
  change Value.writeView .w a (Flags.addResult .w (Value.trunc .w a) (Value.trunc .w c)) = _
  refine Eq.trans ?_ (congrArg (fun v : BitVec 16 => a.extractLsb' 16 48 ++ v) (low_add a c .w))
  apply BitVec.eq_of_getLsbD_eq
  intro i hi
  change _ = (a.extractLsb' 16 48 ++ (Flags.addResult .w (Value.trunc .w a) (Value.trunc .w c)).setWidth 16).getLsbD i
  rw [Value.writeView_getLsbD_w, BitVec.getLsbD_append]
  by_cases h : i < 16
  · simp [h, hi]
  · have h' : i - 16 < 48 := by omega
    have h'' : 16 + (i - 16) = i := by omega
    simp [hi, h, h', h'']
#print axioms low_add
#print axioms cmp_rax
#print axioms inc_cf
#print axioms add_rax
#print axioms word_rax
