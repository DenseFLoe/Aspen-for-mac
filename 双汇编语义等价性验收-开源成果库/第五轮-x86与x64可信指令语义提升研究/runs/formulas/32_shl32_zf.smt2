; benchmark generated from python API
(set-info :status unknown)
(declare-fun eax () (_ BitVec 32))
(declare-fun zf () (_ BitVec 1))
(assert
 (let ((?x3302 (ite (= (bvand ((_ zero_extend 24) (_ bv32 8)) (_ bv31 32)) (_ bv0 32)) zf (ite (= (bvshl eax (bvand ((_ zero_extend 24) (_ bv32 8)) (_ bv31 32))) (_ bv0 32)) (_ bv1 1) (_ bv0 1)))))
 (and (distinct zf ?x3302) true)))
(check-sat)
