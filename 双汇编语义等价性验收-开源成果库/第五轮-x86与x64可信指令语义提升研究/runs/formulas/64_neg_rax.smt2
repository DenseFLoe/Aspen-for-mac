; benchmark generated from python API
(set-info :status unknown)
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x708 ((_ zero_extend 32) (bvneg ((_ extract 31 0) rax)))))
 (let ((?x13 ((_ extract 31 0) rax)))
 (let ((?x185 (bvmul (_ bv4294967295 32) ?x13)))
 (let ((?x198 (concat (_ bv0 32) ?x185)))
 (and (distinct ?x198 ?x708) true))))))
(check-sat)
