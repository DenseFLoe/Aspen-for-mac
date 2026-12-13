; benchmark generated from python API
(set-info :status unknown)
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x448 (bvadd eax (_ bv1 32))))
 (let ((?x2465 (bvadd (_ bv1 32) eax)))
 (and (distinct ?x2465 ?x448) true))))
(check-sat)
