; benchmark generated from python API
(set-info :status unknown)
(declare-fun eax () (_ BitVec 32))
(assert
 (let (($x2936 (= eax (_ bv0 32))))
 (let ((?x782 (ite $x2936 (_ bv0 1) (_ bv1 1))))
 (let (($x1884 (= (_ bv0 32) eax)))
 (let ((?x2899 (ite $x1884 (_ bv0 1) (_ bv1 1))))
 (and (distinct ?x2899 ?x782) true))))))
(check-sat)
