; benchmark generated from python API
(set-info :status unknown)
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x3119 (bvshl eax (bvand ((_ zero_extend 24) (_ bv32 8)) (_ bv31 32)))))
 (and (distinct eax ?x3119) true)))
(check-sat)
