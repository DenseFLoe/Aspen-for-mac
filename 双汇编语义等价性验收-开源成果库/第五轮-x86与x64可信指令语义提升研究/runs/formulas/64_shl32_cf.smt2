; benchmark generated from python API
(set-info :status unknown)
(declare-fun rax () (_ BitVec 64))
(declare-fun cf () (_ BitVec 1))
(assert
 (let ((?x1486 ((_ extract 0 0) (bvlshr ((_ extract 31 0) rax) (bvsub (_ bv32 32) (bvand ((_ zero_extend 24) (_ bv32 8)) (_ bv31 32)))))))
 (let ((?x1666 (ite (= (bvand ((_ zero_extend 24) (_ bv32 8)) (_ bv31 32)) (_ bv0 32)) cf ?x1486)))
 (and (distinct cf ?x1666) true))))
(check-sat)
