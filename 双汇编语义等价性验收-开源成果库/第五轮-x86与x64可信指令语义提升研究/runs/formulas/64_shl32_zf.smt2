; benchmark generated from python API
(set-info :status unknown)
(declare-fun rax () (_ BitVec 64))
(declare-fun zf () (_ BitVec 1))
(assert
 (let ((?x1532 ((_ extract 31 0) ((_ zero_extend 32) (bvshl ((_ extract 31 0) rax) (bvand ((_ zero_extend 24) (_ bv32 8)) (_ bv31 32)))))))
 (let ((?x1651 (ite (= (bvand ((_ zero_extend 24) (_ bv32 8)) (_ bv31 32)) (_ bv0 32)) zf (ite (= ?x1532 (_ bv0 32)) (_ bv1 1) (_ bv0 1)))))
 (and (distinct zf ?x1651) true))))
(check-sat)
