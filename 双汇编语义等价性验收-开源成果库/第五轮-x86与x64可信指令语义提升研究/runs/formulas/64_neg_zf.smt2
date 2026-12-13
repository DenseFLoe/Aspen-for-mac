; benchmark generated from python API
(set-info :status unknown)
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x834 (ite (= ((_ extract 31 0) ((_ zero_extend 32) (bvneg ((_ extract 31 0) rax)))) (_ bv0 32)) (_ bv1 1) (_ bv0 1))))
 (let ((?x13 ((_ extract 31 0) rax)))
 (let (($x831 (= (_ bv0 32) ?x13)))
 (let ((?x1128 (ite $x831 (_ bv1 1) (_ bv0 1))))
 (and (distinct ?x1128 ?x834) true))))))
(check-sat)
