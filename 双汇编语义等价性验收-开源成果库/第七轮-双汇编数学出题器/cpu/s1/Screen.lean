import Live
open R7

namespace Live

/-- A computational permissions check over the measured intervals implies the R7
    legal-entry predicate for the reconstructed model. It does not authenticate
    observations or prove the environmental assumptions of the reconstruction. -/
theorem screen_sound (m : Mode) (k : Kind) (s : Entry) (code data ret : Zone)
    (readW : s.rw = data.inside)
    (readX : s.rx = (fun a => code.inside a ∨ ret.inside a))
    (h : screen m k s code data ret = true) :
    R7.legal m k s := by
  simp only [screen,Bool.and_eq_true,beq_iff_eq,decide_eq_true_eq,
             Bool.not_eq_true,Bool.or_eq_false_iff,and_assoc] at h
  rcases h with ⟨hf,hi,hc,hd,he,align,low,high,hp,sep,ac,tf,rf,df,vm,nt,bound,stk⟩
  refine ⟨hf,hi,hc,hd,he,align,low,high,?_,ac,tf,rf,df,vm,nt,?_,?_⟩
  · intro j hj
    rw [readW,readX]
    refine ⟨Or.inl (interval hp j hj),?_⟩
    unfold Zone.inside
    omega
  · cases m <;> simp [narrow] at bound ⊢
    exact bound
  · cases k with
    | fragment => trivial
    | leaf =>
      simp only [Bool.and_eq_true,decide_eq_true_eq,and_assoc] at stk
      rcases stk with ⟨stack,raPage,sl,su,sa,dis,rl,ru,oc,os⟩
      refine ⟨sl,su,sa,dis,?_,rl,ru,?_,oc,os⟩
      · rw [readW]
        exact interval stack
      · rw [readX]
        exact Or.inr (interval raPage 0 (by decide))

theorem live_sound (m : Mode) (k : Kind)
    (a c d f ip sp word policy : Nat) (code data ret : Zone)
    (h : screen m k (input m a c d f ip sp word policy code data ret) code data ret = true) :
    R7.legal m k (input m a c d f ip sp word policy code data ret) :=
  screen_sound m k _ _ _ _ rfl rfl h
#print axioms screen_sound
#print axioms live_sound
end Live
