; benchmark generated from python API
(set-info :status unknown)
(declare-fun ecx () (_ BitVec 32))
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x1531 (ite (= (bvsub eax ecx) (_ bv0 32)) (_ bv1 1) (_ bv0 1))))
 (let (($x2126 (= eax ecx)))
 (let ((?x2238 (ite $x2126 (_ bv1 1) (_ bv0 1))))
 (and (distinct ?x2238 ?x1531) true)))))
(check-sat)
