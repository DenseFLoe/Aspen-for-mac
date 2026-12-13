; benchmark generated from python API
(set-info :status unknown)
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x13 ((_ extract 31 0) rax)))
 (let (($x1086 (= ?x13 (_ bv0 32))))
 (let ((?x488 (ite $x1086 (_ bv0 1) (_ bv1 1))))
 (let (($x831 (= (_ bv0 32) ?x13)))
 (let ((?x1169 (ite $x831 (_ bv0 1) (_ bv1 1))))
 (and (distinct ?x1169 ?x488) true)))))))
(check-sat)
