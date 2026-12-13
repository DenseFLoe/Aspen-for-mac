; benchmark generated from python API
(set-info :status unknown)
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x1035 (ite (= ((_ extract 31 0) ((_ zero_extend 32) (bvadd ((_ extract 31 0) rax) (_ bv1 32)))) (_ bv0 32)) (_ bv1 1) (_ bv0 1))))
 (let ((?x13 ((_ extract 31 0) rax)))
 (let (($x272 (= (_ bv4294967295 32) ?x13)))
 (let ((?x264 (ite $x272 (_ bv1 1) (_ bv0 1))))
 (and (distinct ?x264 ?x1035) true))))))
(check-sat)
