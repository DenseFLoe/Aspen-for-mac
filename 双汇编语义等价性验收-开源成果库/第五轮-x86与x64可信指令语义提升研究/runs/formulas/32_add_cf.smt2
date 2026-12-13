; benchmark generated from python API
(set-info :status unknown)
(declare-fun ecx () (_ BitVec 32))
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x2121 (bvxor eax ecx)))
 (let ((?x2139 (bvxor (bvand eax ecx) (bvand (bvxor ?x2121 (bvadd eax ecx)) ?x2121))))
 (let ((?x1570 ((_ extract 31 31) ?x2139)))
 (let ((?x1837 (bvadd eax ecx)))
 (let (($x1460 (bvule eax ?x1837)))
 (let ((?x2124 (ite $x1460 (_ bv0 1) (_ bv1 1))))
 (and (distinct ?x2124 ?x1570) true))))))))
(check-sat)
