; benchmark generated from python API
(set-info :status unknown)
(declare-fun rcx () (_ BitVec 64))
(declare-fun rax () (_ BitVec 64))
(assert
 (let (($x161 (= ((_ extract 31 0) ((_ zero_extend 32) (bvadd ((_ extract 31 0) rax) ((_ extract 31 0) rcx)))) (_ bv0 32))))
 (let ((?x162 (ite $x161 (_ bv1 1) (_ bv0 1))))
 (let ((?x25 ((_ extract 31 0) rcx)))
 (let ((?x82 (bvmul (_ bv4294967295 32) ?x25)))
 (let ((?x13 ((_ extract 31 0) rax)))
 (let (($x84 (= ?x13 ?x82)))
 (let ((?x85 (ite $x84 (_ bv1 1) (_ bv0 1))))
 (and (distinct ?x85 ?x162) true)))))))))
(check-sat)
