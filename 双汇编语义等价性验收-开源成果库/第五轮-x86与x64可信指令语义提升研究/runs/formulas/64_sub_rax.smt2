; benchmark generated from python API
(set-info :status unknown)
(declare-fun rcx () (_ BitVec 64))
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x25 ((_ extract 31 0) rcx)))
 (let ((?x13 ((_ extract 31 0) rax)))
 (let ((?x154 (bvsub ?x13 ?x25)))
 (let ((?x155 ((_ zero_extend 32) ?x154)))
 (let ((?x82 (bvmul (_ bv4294967295 32) ?x25)))
 (let ((?x122 (bvadd ?x13 ?x82)))
 (let ((?x137 (concat (_ bv0 32) ?x122)))
 (and (distinct ?x137 ?x155) true)))))))))
(check-sat)
