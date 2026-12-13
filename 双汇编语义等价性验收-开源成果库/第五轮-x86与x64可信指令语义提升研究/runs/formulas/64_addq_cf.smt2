; benchmark generated from python API
(set-info :status unknown)
(declare-fun rcx () (_ BitVec 64))
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x1680 (bvxor rax rcx)))
 (let ((?x1855 (bvxor (bvand rax rcx) (bvand (bvxor ?x1680 (bvadd rax rcx)) ?x1680))))
 (let ((?x1854 ((_ extract 63 63) ?x1855)))
 (let ((?x1536 (bvadd rax rcx)))
 (let (($x1679 (bvule rax ?x1536)))
 (let ((?x2198 (ite $x1679 (_ bv0 1) (_ bv1 1))))
 (and (distinct ?x2198 ?x1854) true))))))))
(check-sat)
