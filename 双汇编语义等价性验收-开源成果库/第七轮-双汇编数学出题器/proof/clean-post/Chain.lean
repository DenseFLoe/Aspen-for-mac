import Slot
namespace Post
open R7 ZellicX86
-- Compose full-state R6 actions; NOT the R6 loader, lookup or intact guard.
def chain (p : Profile) : List I → State → State → Prop
  | [],s,t => t = s
  | i::xs,s,t => ∃ w, Sheet.perform p (zi i) s 0 (.live w 0) ∧ chain p xs w t
def trace : List I → State → Choices → State
  | [],s,_ => s
  | i::xs,s,u => trace xs (updated i s (u 0)) (fun n => u (n+1))
def project (s : State) : Bank := ⟨s.cpu.gpr,s.cpu.rflags⟩
theorem compose (p : Profile) (xs : List I) (s t : State) :
    chain p xs s t ↔ ∃ u, t = trace xs s u := by
  induction xs generalizing s with
  | nil => simp [chain,trace]
  | cons i xs ih =>
    simp only [chain,completeAction,ih,trace,Sheet.Node.live.injEq,and_true]
    constructor
    · rintro ⟨w,⟨z,rfl⟩,u,rfl⟩
      exact ⟨(fun n => match n with | 0 => z | j+1 => u j),rfl⟩
    · rintro ⟨u,rfl⟩
      exact ⟨_,⟨u 0,rfl⟩,fun n => u (n+1),rfl⟩
theorem one (i : I) (s : State) (u : Bool) (h : s.cpu.rflags.rf = false) :
    project (updated i s u) = step i (project s) u ∧
    (updated i s u).cpu.rflags.rf = false ∧
    (updated i s u).proc = s.proc ∧ (updated i s u).thread = s.thread := by
  have a : (Sheet.advance s 2).cpu.rflags = s.cpu.rflags := by
    simp [Sheet.advance,State.modCpu,←h]
  have z : (step i (project s) u).f.rf = false := by
    rcases i with ⟨o,dst,src⟩
    cases o <;> exact h
  have eq : project (updated i s u) = step i (project s) u := by
    change step i ⟨s.cpu.gpr,(Sheet.advance s 2).cpu.rflags⟩ u = _
    rw [a]
    rfl
  refine ⟨eq,?_,rfl,rfl⟩
  exact (congrArg (fun b : Bank => b.f.rf) eq).trans z
theorem liftBody (xs : List I) (s : State) (u : Choices) (h : s.cpu.rflags.rf = false) :
    project (trace xs s u) = run xs (project s) u ∧
    (trace xs s u).proc = s.proc ∧ (trace xs s u).thread = s.thread := by
  induction xs generalizing s u with
  | nil => exact ⟨rfl,rfl,rfl⟩
  | cons i xs ih =>
    rcases one i s (u 0) h with ⟨he,hf,hp,ht⟩
    have a := ih (updated i s (u 0)) (fun n => u (n+1)) hf
    simp only [he,hp,ht] at a
    exact a
theorem exactBank (p : Profile) (xs : List I) (s : State) (h : s.cpu.rflags.rf = false)
    (b : Bank) : (∃ t, chain p xs s t ∧ project t = b) ↔
      ∃ u, run xs (project s) u = b := by
  constructor
  · rintro ⟨t,c,rfl⟩
    obtain ⟨u,rfl⟩ := (compose p xs s t).mp c
    exact ⟨u,(liftBody xs s u h).1.symm⟩
  · rintro ⟨u,rfl⟩
    exact ⟨_,(compose p xs s _).mpr ⟨u,rfl⟩,(liftBody xs s u h).1⟩
#print axioms compose
#print axioms liftBody
#print axioms exactBank
end Post
