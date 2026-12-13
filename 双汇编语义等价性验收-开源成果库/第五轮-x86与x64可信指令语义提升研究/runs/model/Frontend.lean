import Core
open X86
set_option maxHeartbeats 3000000
set_option maxRecDepth 4096
def showStep (n : String) (i : Instr) (s : Cpu) : IO Unit := do
  let o := step i s
  IO.println s!"{n} rax={o.regs.rax.toNat} rdx={o.regs.rdx.toNat} cf={o.flags.cf} zf={o.flags.zf} rip={o.rip.toNat} ms={repr o.ms}"
def form64_adc : Instr := ⟨.bin .adc .d (.reg .rax false) (.reg .rcx false), 2⟩
#eval showStep "64_adc" form64_adc (initial 0xffffffffffffffff 1 true)
def form64_add : Instr := ⟨.bin .add .d (.reg .rax false) (.reg .rcx false), 2⟩
#eval showStep "64_add" form64_add (initial 0xffffffffffffffff 1 true)
theorem bind64_add : form64_add = add32 := by rfl
#print axioms bind64_add
def form64_addq : Instr := ⟨.bin .add .q (.reg .rax false) (.reg .rcx false), 3⟩
#eval showStep "64_addq" form64_addq (initial 0xffffffffffffffff 1 true)
def form64_cmp : Instr := ⟨.bin .cmp .d (.reg .rax false) (.reg .rcx false), 2⟩
#eval showStep "64_cmp" form64_cmp (initial 0xffffffffffffffff 1 true)
theorem bind64_cmp : form64_cmp = cmp32 := by rfl
#print axioms bind64_cmp
def form64_inc : Instr := ⟨.un .inc .d (.reg .rax false), 2⟩
#eval showStep "64_inc" form64_inc (initial 0xffffffffffffffff 1 true)
theorem bind64_inc : form64_inc = inc32 := by rfl
#print axioms bind64_inc
def form64_ja : Instr := ⟨.jcc .a (0x0000000000000005#64), 2⟩
#eval showStep "64_ja" form64_ja (initial 0xffffffffffffffff 1 true)
def form64_lea : Instr := ⟨.lea .w .rax { base := (some .rbx), index := (some .rcx), scale := .s4, disp := (0x0000000000000010#64), ripRel := false, seg := none, lock := false }, 5⟩
#eval showStep "64_lea" form64_lea (initial 0xffffffffffffffff 1 true)
def form64_low8 : Instr := ⟨.bin .add .b (.reg .rax true) (.reg .rcx false), 2⟩
#eval showStep "64_low8" form64_low8 (initial 0xffffffffffffffff 1 true)
def form64_movzx : Instr := ⟨.movx .zero .d .b .rax (.reg .rax true), 3⟩
#eval showStep "64_movzx" form64_movzx (initial 0xffffffffffffffff 1 true)
def form64_neg : Instr := ⟨.un .neg .d (.reg .rax false), 2⟩
#eval showStep "64_neg" form64_neg (initial 0xffffffffffffffff 1 true)
def form64_read : Instr := ⟨.mov .d (.reg .rax false) (.mem { base := (some .rbx), index := (some .rcx), scale := .s4, disp := (0x0000000000000010#64), ripRel := false, seg := none, lock := false }), 4⟩
#eval showStep "64_read" form64_read (initial 0xffffffffffffffff 1 true)
def form64_rip : Instr := ⟨.mov .d (.reg .rax false) (.mem { base := none, index := none, scale := .s1, disp := (0x0000000000000008#64), ripRel := true, seg := none, lock := false }), 6⟩
#eval showStep "64_rip" form64_rip (initial 0xffffffffffffffff 1 true)
def form64_sar : Instr := ⟨.shift .sar .d (.reg .rax false) (.imm8 (0x1f#8)), 3⟩
#eval showStep "64_sar" form64_sar (initial 0xffffffffffffffff 1 true)
def form64_shl32 : Instr := ⟨.shift .shl .d (.reg .rax false) (.imm8 (0x20#8)), 3⟩
#eval showStep "64_shl32" form64_shl32 (initial 0xffffffffffffffff 1 true)
def form64_store : Instr := ⟨.mov .d (.mem { base := (some .rbx), index := none, scale := .s1, disp := (0x0000000000000000#64), ripRel := false, seg := none, lock := false }) (.reg .rax false), 2⟩
#eval showStep "64_store" form64_store (initial 0xffffffffffffffff 1 true)
def form64_sub : Instr := ⟨.bin .sub .d (.reg .rax false) (.reg .rcx false), 2⟩
#eval showStep "64_sub" form64_sub (initial 0xffffffffffffffff 1 true)
def form64_var : Instr := ⟨.shift .shr .d (.reg .rax false) .cl, 2⟩
#eval showStep "64_var" form64_var (initial 0xffffffffffffffff 1 true)
def form64_word : Instr := ⟨.bin .add .w (.reg .rax false) (.reg .rcx false), 3⟩
#eval showStep "64_word" form64_word (initial 0xffffffffffffffff 1 true)
theorem bind64_word : form64_word = add16 := by rfl
#print axioms bind64_word
