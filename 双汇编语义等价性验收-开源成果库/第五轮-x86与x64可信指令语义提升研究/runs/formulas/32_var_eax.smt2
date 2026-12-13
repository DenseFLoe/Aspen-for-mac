; benchmark generated from python API
(set-info :status unknown)
(declare-fun ecx () (_ BitVec 32))
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x2462 (bvlshr eax (bvand ((_ zero_extend 24) ((_ extract 7 0) ecx)) (_ bv31 32)))))
 (let ((?x3267 ((_ extract 4 0) ecx)))
 (let ((?x860 (concat (_ bv0 27) ?x3267)))
 (let ((?x3357 (bvlshr eax ?x860)))
 (and (distinct ?x3357 ?x2462) true))))))
(check-sat)
