; benchmark generated from python API
(set-info :status unknown)
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x2900 (ite (= (bvneg eax) (_ bv0 32)) (_ bv1 1) (_ bv0 1))))
 (let (($x1884 (= (_ bv0 32) eax)))
 (let ((?x2879 (ite $x1884 (_ bv1 1) (_ bv0 1))))
 (and (distinct ?x2879 ?x2900) true)))))
(check-sat)
