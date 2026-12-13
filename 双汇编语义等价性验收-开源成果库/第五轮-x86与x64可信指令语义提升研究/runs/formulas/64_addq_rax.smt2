; benchmark generated from python API
(set-info :status unknown)
(declare-fun rcx () (_ BitVec 64))
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x1536 (bvadd rax rcx)))
 (and (distinct ?x1536 ?x1536) true)))
(check-sat)
