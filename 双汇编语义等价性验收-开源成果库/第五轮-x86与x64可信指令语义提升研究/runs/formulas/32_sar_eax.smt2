; benchmark generated from python API
(set-info :status unknown)
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x768 (bvashr eax (bvand ((_ zero_extend 24) (_ bv31 8)) (_ bv31 32)))))
 (let ((?x3348 (bvashr eax (_ bv31 32))))
 (and (distinct ?x3348 ?x768) true))))
(check-sat)
