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
def see (label : String) (i : Instr) (s : Cpu) : IO Unit := do
  let o := step i s
  IO.println s!"{label} rax={o.regs.rax.toNat} rdx={o.regs.rdx.toNat} rip={o.rip.toNat} cf={o.flags.cf} zf={o.flags.zf} ms={repr o.ms}"
#eval see "64_add" add32 (initial 0xffffffffffffffff 1)
#eval see "64_inc" inc32 (initial 0xffffffffffffffff 0 true)
#eval see "64_cmp" cmp32 (initial 0 1)
#eval see "64_word" add16 (initial 0x1111ffff 1)
#eval see "64_low8" ⟨.bin .add .b (.reg .rax true) (.reg .rcx),2⟩ (initial 0xff01 1)
#eval see "64_adc" ⟨.bin .adc .d (.reg .rax) (.reg .rcx),2⟩ (initial 0xffffffff 0 true)
#eval see "64_sar" ⟨.shift .sar .d (.reg .rax) (.imm8 31),3⟩ (initial 0x80000000 0)
#eval see "64_shl32" ⟨.shift .shl .d (.reg .rax) (.imm8 32),3⟩ (initial 0x111100000002 0 true)
#eval see "64_ja" ⟨.jcc .a 5,2⟩ (initial 0 0)
#eval see "64_lea" ⟨.lea .w .rax {base:=some .rbx,index:=some .rcx,scale:=.s4,disp:=16},5⟩ (initial 0x11110000 1)
#eval see "64_read" ⟨.mov .d (.reg .rax) (.mem {base:=some .rbx,index:=some .rcx,scale:=.s4,disp:=16}),4⟩ ((initial 1 1).writeMem .d 20 42)
#eval see "64_idiv-fit" divide (initial 12 3)
#eval see "64_idiv-zero" divide (initial 12 0)
#eval see "64_idiv-overflow" divide { (initial 0x80000000 0xffffffff) with regs := { rax:=0x80000000,rdx:=0xffffffff,rcx:=0xffffffff }}
-- Right sides are hand transcriptions of the observed single-instruction terms, no byte-to-AST theorem.
theorem cmp_rax (a c : BitVec 64) : (step cmp32 (initial a c)).regs.rax = a := by rfl
theorem inc_cf (a c : BitVec 64) (b : Bool) : (step inc32 (initial a c b)).flags.cf = b := by rfl
theorem add_rax (a c : BitVec 64) : (step add32 (initial a c)).regs.rax =
  ((a.setWidth 32 + c.setWidth 32).setWidth 64) := by
  change ((((a &&& 0xffffffff#64) + (c &&& 0xffffffff#64)) &&& 0xffffffff#64) &&& 0xffffffff#64) = _
  bv_decide
theorem word_rax (a c : BitVec 64) : (step add16 (initial a c)).regs.rax =
  (a.extractLsb' 16 48 ++ (a.setWidth 16 + c.setWidth 16)) := by
  change ((a &&& ~~~0xffff#64) ||| ((((a &&& 0xffff#64) + (c &&& 0xffff#64)) &&& 0xffff#64) &&& 0xffff#64)) = _
  bv_decide
#print axioms cmp_rax
#print axioms inc_cf
#print axioms add_rax
#print axioms word_rax
