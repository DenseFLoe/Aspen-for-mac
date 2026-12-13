; benchmark generated from python API
(set-info :status unknown)
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x13 ((_ extract 31 0) rax)))
 (let ((?x305 (bvadd ?x13 (_ bv1 32))))
 (let ((?x586 ((_ zero_extend 32) ?x305)))
 (let ((?x610 (bvadd (_ bv1 32) ?x13)))
 (let ((?x598 (concat (_ bv0 32) ?x610)))
 (and (distinct ?x598 ?x586) true)))))))
(check-sat)
