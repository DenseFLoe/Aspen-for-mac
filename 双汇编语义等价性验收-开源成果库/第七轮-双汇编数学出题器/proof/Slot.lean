import Exit7
namespace Post
open R7 ZellicX86
def span (mem : Nat → BitVec 8) (a : Nat) : Nat → List (BitVec 8)
  | 0 => []
  | n+1 => mem a :: span mem (a+1) n
theorem bytePlus (x : BitVec 8) (y : BitVec 64) :
    (x.setWidth 64 ||| (y <<< 8)) = x.setWidth 64 + (y <<< 8) := by
  apply BitVec.eq_of_toNat_eq
  simp only [BitVec.toNat_or,BitVec.toNat_add,BitVec.toNat_setWidth,BitVec.toNat_shiftLeft]
  rw [← Nat.or_mod_two_pow, Nat.or_comm, ← Nat.shiftLeft_add_eq_or_of_lt x.isLt]
  simp only [Nat.shiftLeft_eq]
  omega
theorem little (mem : Nat → BitVec 8) (a n : Nat) :
    (ofBytesLE 64 (span mem a n)).toNat = readLE mem a n % 2^64 := by
  induction n generalizing a with
  | zero => rfl
  | succ n ih =>
    simp only [span,ofBytesLE,bytePlus,BitVec.toNat_add,BitVec.toNat_setWidth,
               BitVec.toNat_shiftLeft,Nat.shiftLeft_eq,readLE,ih]
    omega
theorem canon (a : Addr) (la : Bool) (h : a.toNat < 2^47) :
    Addr.canonical la a = true := by
  unfold Addr.canonical
  apply Bool.or_eq_true_iff.mpr
  left
  apply beq_iff_eq.mpr
  apply BitVec.eq_of_toNat_eq
  cases la <;> simp [BitVec.toNat_ushiftRight,Nat.shiftRight_eq_div_pow] <;> omega
theorem slot (p : Profile) (s : State) (e : Entry)
    (legalStack : stackOK .win64 e)
    (noSS : s.thread.shstk = none)
    (readable : checkAccess p.feat s ⟨s.cpu.gpr.rsp,true⟩ .read 8 = .pure none)
    (bytes : readBytes s.proc.mm.mem s.cpu.gpr.rsp 8 = span e.mem e.sp 8) :
    (exec p ret).run p.feat p.linux.splitLock s =
      .pure (.ok .next (postRet s (BitVec.ofNat 64 (ra .win64 e)))) := by
  have lim : ra .win64 e < 2^47 := legalStack.2.2.2.2.2.2.1
  have lt : ra .win64 e < 2^64 := by omega
  have h : (readReturn s).toNat = ra .win64 e := by
    unfold readReturn
    rw [bytes,little]
    exact Nat.mod_eq_of_lt lt
  have eq : readReturn s = BitVec.ofNat 64 (ra .win64 e) := by
    apply BitVec.eq_of_toNat_eq
    rw [h,BitVec.toNat_ofNat,Nat.mod_eq_of_lt lt]
  rw [retUse p s noSS readable (canon _ _ (h ▸ lim)),eq]
#print axioms bytePlus
#print axioms little
#print axioms canon
#print axioms slot
end Post
