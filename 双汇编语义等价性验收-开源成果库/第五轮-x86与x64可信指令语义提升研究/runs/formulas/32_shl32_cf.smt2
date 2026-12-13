; benchmark generated from python API
(set-info :status unknown)
(declare-fun eax () (_ BitVec 32))
(declare-fun cf () (_ BitVec 1))
(assert
 (let ((?x294 (ite (= (bvand ((_ zero_extend 24) (_ bv32 8)) (_ bv31 32)) (_ bv0 32)) cf ((_ extract 0 0) (bvlshr eax (bvsub (_ bv32 32) (bvand ((_ zero_extend 24) (_ bv32 8)) (_ bv31 32))))))))
 (and (distinct cf ?x294) true)))
(check-sat)
