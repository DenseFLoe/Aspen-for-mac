; benchmark generated from python API
(set-info :status unknown)
(declare-fun eax () (_ BitVec 32))
(declare-fun zf () (_ BitVec 1))
(assert
 (let ((?x3101 (ite (= (bvashr eax (bvand ((_ zero_extend 24) (_ bv31 8)) (_ bv31 32))) (_ bv0 32)) (_ bv1 1) (_ bv0 1))))
 (let ((?x2091 (ite (= (bvand ((_ zero_extend 24) (_ bv31 8)) (_ bv31 32)) (_ bv0 32)) zf ?x3101)))
 (let ((?x3348 (bvashr eax (_ bv31 32))))
 (let (($x1288 (= (_ bv0 32) ?x3348)))
 (let ((?x3346 (ite $x1288 (_ bv1 1) (_ bv0 1))))
 (and (distinct ?x3346 ?x2091) true)))))))
(check-sat)
