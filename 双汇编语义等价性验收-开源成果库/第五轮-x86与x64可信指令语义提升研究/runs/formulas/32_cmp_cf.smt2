; benchmark generated from python API
(set-info :status unknown)
(declare-fun ecx () (_ BitVec 32))
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x2197 (bvxor (bvxor eax (bvxor ecx (bvsub eax ecx))) (bvand (bvxor eax (bvsub eax ecx)) (bvxor eax ecx)))))
 (let ((?x1843 ((_ extract 31 31) ?x2197)))
 (let (($x2344 (bvule ecx eax)))
 (let ((?x2239 (ite $x2344 (_ bv0 1) (_ bv1 1))))
 (and (distinct ?x2239 ?x1843) true))))))
(check-sat)
