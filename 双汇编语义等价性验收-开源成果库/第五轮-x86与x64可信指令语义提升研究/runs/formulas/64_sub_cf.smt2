; benchmark generated from python API
(set-info :status unknown)
(declare-fun rcx () (_ BitVec 64))
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x25 ((_ extract 31 0) rcx)))
 (let ((?x13 ((_ extract 31 0) rax)))
 (let ((?x239 (bvxor ?x13 ?x25)))
 (let ((?x241 (bvxor (bvxor ?x13 (bvxor ?x25 ((_ extract 31 0) ((_ zero_extend 32) (bvsub ?x13 ?x25))))) (bvand (bvxor ?x13 ((_ extract 31 0) ((_ zero_extend 32) (bvsub ?x13 ?x25)))) ?x239))))
 (let ((?x242 ((_ extract 31 31) ?x241)))
 (let (($x231 (bvule ?x25 ?x13)))
 (let ((?x233 (ite $x231 (_ bv0 1) (_ bv1 1))))
 (and (distinct ?x233 ?x242) true)))))))))
(check-sat)
