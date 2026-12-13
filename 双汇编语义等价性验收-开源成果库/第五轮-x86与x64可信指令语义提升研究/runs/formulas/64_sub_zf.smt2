; benchmark generated from python API
(set-info :status unknown)
(declare-fun rcx () (_ BitVec 64))
(declare-fun rax () (_ BitVec 64))
(assert
 (let (($x268 (= ((_ extract 31 0) ((_ zero_extend 32) (bvsub ((_ extract 31 0) rax) ((_ extract 31 0) rcx)))) (_ bv0 32))))
 (let ((?x269 (ite $x268 (_ bv1 1) (_ bv0 1))))
 (let ((?x25 ((_ extract 31 0) rcx)))
 (let ((?x13 ((_ extract 31 0) rax)))
 (let (($x86 (= ?x13 ?x25)))
 (let ((?x102 (ite $x86 (_ bv1 1) (_ bv0 1))))
 (and (distinct ?x102 ?x269) true))))))))
(check-sat)
