; benchmark generated from python API
(set-info :status unknown)
(declare-fun eax () (_ BitVec 32))
(declare-fun cf () (_ BitVec 1))
(assert
 (let ((?x3366 ((_ extract 0 0) (bvlshr eax (bvsub (bvand ((_ zero_extend 24) (_ bv31 8)) (_ bv31 32)) (_ bv1 32))))))
 (let ((?x3367 (ite (bvugt (bvand ((_ zero_extend 24) (_ bv31 8)) (_ bv31 32)) (_ bv32 32)) ((_ extract 0 0) (bvlshr eax (bvsub (_ bv32 32) (_ bv1 32)))) ?x3366)))
 (let ((?x3368 (ite (= (bvand ((_ zero_extend 24) (_ bv31 8)) (_ bv31 32)) (_ bv0 32)) cf ?x3367)))
 (let ((?x2995 (bvashr eax (_ bv30 32))))
 (let ((?x1147 ((_ extract 0 0) ?x2995)))
 (and (distinct ?x1147 ?x3368) true)))))))
(check-sat)
