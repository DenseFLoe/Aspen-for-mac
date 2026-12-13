; benchmark generated from python API
(set-info :status unknown)
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x744 (bvneg eax)))
 (let ((?x3122 (bvmul (_ bv4294967295 32) eax)))
 (and (distinct ?x3122 ?x744) true))))
(check-sat)
