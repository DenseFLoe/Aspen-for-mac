; benchmark generated from python API
(set-info :status unknown)
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x1447 ((_ zero_extend 32) (bvshl ((_ extract 31 0) rax) (bvand ((_ zero_extend 24) (_ bv32 8)) (_ bv31 32))))))
 (let ((?x13 ((_ extract 31 0) rax)))
 (let ((?x23 (concat (_ bv0 32) ?x13)))
 (and (distinct ?x23 ?x1447) true)))))
(check-sat)
