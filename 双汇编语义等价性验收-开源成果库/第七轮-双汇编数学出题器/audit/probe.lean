theorem callHits : hits ⟨.call,64,[.rel 3],5,none,false,none,false,0⟩ acReason := by intro p s bs; rfl
theorem pushHits : hits ⟨.push,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl
theorem fldHits : hits ⟨(.x87 .fld),32,[.mem ⟨none,some 7,none,1,0,false,false,32⟩],2,none,false,none,false,263⟩ acReason := by intro p s bs; rfl
end ACProbe
