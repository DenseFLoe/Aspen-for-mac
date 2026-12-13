; benchmark generated from python API
(set-info :status unknown)
(declare-fun ecx () (_ BitVec 32))
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x1837 (bvadd eax ecx)))
 (and (distinct ?x1837 ?x1837) true)))
(check-sat)
