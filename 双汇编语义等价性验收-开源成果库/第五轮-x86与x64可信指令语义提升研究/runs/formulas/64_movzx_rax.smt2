; benchmark generated from python API
(set-info :status unknown)
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x1100 ((_ extract 15 8) rax)))
 (let ((?x2194 ((_ zero_extend 24) ?x1100)))
 (let ((?x2327 ((_ zero_extend 32) ?x2194)))
 (let ((?x1136 (concat (_ bv0 56) ?x1100)))
 (and (distinct ?x1136 ?x2327) true))))))
(check-sat)
