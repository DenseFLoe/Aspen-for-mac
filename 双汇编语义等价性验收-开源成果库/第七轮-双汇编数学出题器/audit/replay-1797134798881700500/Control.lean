import Paths
open Sheet ACProbe W Branch ZellicX86 ZellicX86.Decode
namespace Distinct
set_option maxHeartbeats 2000000
set_option maxRecDepth 8192
def re : Image := ⟨[0xc3],[(0,ret)]⟩
def startRet (b : Bool) := load [0xc3] (init b)
def endRet := (advance (startRet false) 1).modCpu fun c => { c with rip := 0, gpr := c.gpr.set 4 (stack+8) }

theorem retACNo : traceGap re profile 1 (.live (startRet false) 0) = false := by decide +kernel
theorem retACYes : traceGap re profile 1 (.live (startRet true) 0) = true := by decide +kernel
theorem retResult :
    (exec profile ret).run profile.feat profile.linux.splitLock (advance (startRet false) 1) =
        .pure (.ok .next endRet) := by rfl'
theorem retStep :
    Sheet.next .routine re profile (.live (startRet false) 0) (.terminal .returned endRet) := by
  have ok : (startRet false).cpu.rflags.tf = false := rfl
  have same : intact re.bytes (startRet false) = true := codeIntact false
  have found : (re.tape.find? fun q => (startRet false).cpu.rip == base.add q.1) = some (0,ret) := by rfl
  simp only [Sheet.next,ok,same,found,Bool.not_true, Bool.false_or]
  change perform profile ret (startRet false) 0 (.terminal .returned endRet)
  refine ⟨.ok .next endRet, ?_, rfl⟩
  change Answer ((exec profile ret).run profile.feat profile.linux.splitLock (advance (startRet false) 1)) _
  rw [retResult]
  exact .pure _
theorem targetUnmapped : endRet.cpu.rip = 0 ∧ endRet.proc.mm.mem.map (pageOf endRet.cpu.rip) = none := by
  exact ⟨rfl,rfl⟩
#print axioms retACNo
#print axioms retACYes
#print axioms retResult
#print axioms retStep
#print axioms targetUnmapped
end Distinct
