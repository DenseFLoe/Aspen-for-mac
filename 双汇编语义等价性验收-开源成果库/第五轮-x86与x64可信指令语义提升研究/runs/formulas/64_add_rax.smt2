; benchmark generated from python API
(set-info :status unknown)
(declare-fun rcx () (_ BitVec 64))
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x25 ((_ extract 31 0) rcx)))
 (let ((?x13 ((_ extract 31 0) rax)))
 (let ((?x18 (bvadd ?x13 ?x25)))
 (let ((?x19 ((_ zero_extend 32) ?x18)))
 (let ((?x29 (concat (_ bv0 32) ?x18)))
 (and (distinct ?x29 ?x19) true)))))))
(check-sat)
