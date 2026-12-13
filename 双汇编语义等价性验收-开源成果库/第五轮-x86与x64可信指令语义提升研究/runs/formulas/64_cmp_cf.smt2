; benchmark generated from python API
(set-info :status unknown)
(declare-fun rcx () (_ BitVec 64))
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x25 ((_ extract 31 0) rcx)))
 (let ((?x13 ((_ extract 31 0) rax)))
 (let ((?x270 (bvxor ?x13 ?x25)))
 (let ((?x134 (bvxor (bvxor ?x13 (bvxor ?x25 (bvsub ?x13 ?x25))) (bvand (bvxor ?x13 (bvsub ?x13 ?x25)) ?x270))))
 (let ((?x259 ((_ extract 31 31) ?x134)))
 (let (($x231 (bvule ?x25 ?x13)))
 (let ((?x233 (ite $x231 (_ bv0 1) (_ bv1 1))))
 (and (distinct ?x233 ?x259) true)))))))))
(check-sat)
