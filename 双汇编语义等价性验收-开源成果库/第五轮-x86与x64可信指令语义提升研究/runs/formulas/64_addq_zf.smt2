; benchmark generated from python API
(set-info :status unknown)
(declare-fun rcx () (_ BitVec 64))
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x2370 (ite (= (bvadd rax rcx) (_ bv0 64)) (_ bv1 1) (_ bv0 1))))
 (let ((?x1771 (bvmul (_ bv18446744073709551615 64) rcx)))
 (let (($x804 (= rax ?x1771)))
 (let ((?x2335 (ite $x804 (_ bv1 1) (_ bv0 1))))
 (and (distinct ?x2335 ?x2370) true))))))
(check-sat)
