; benchmark generated from python API
(set-info :status unknown)
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x2001 (ite (= (bvadd eax (_ bv1 32)) (_ bv0 32)) (_ bv1 1) (_ bv0 1))))
 (let (($x1094 (= (_ bv4294967295 32) eax)))
 (let ((?x1571 (ite $x1094 (_ bv1 1) (_ bv0 1))))
 (and (distinct ?x1571 ?x2001) true)))))
(check-sat)
