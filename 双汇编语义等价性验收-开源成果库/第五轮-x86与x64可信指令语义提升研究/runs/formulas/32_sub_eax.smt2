; benchmark generated from python API
(set-info :status unknown)
(declare-fun ecx () (_ BitVec 32))
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x2278 (bvsub eax ecx)))
 (let ((?x537 (bvmul (_ bv4294967295 32) ecx)))
 (let ((?x2366 (bvadd eax ?x537)))
 (and (distinct ?x2366 ?x2278) true)))))
(check-sat)
