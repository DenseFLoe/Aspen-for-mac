; benchmark generated from python API
(set-info :status unknown)
(declare-fun ecx () (_ BitVec 32))
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x2368 (ite (= (bvadd eax ecx) (_ bv0 32)) (_ bv1 1) (_ bv0 1))))
 (let ((?x537 (bvmul (_ bv4294967295 32) ecx)))
 (let (($x1651 (= eax ?x537)))
 (let ((?x2336 (ite $x1651 (_ bv1 1) (_ bv0 1))))
 (and (distinct ?x2336 ?x2368) true))))))
(check-sat)
