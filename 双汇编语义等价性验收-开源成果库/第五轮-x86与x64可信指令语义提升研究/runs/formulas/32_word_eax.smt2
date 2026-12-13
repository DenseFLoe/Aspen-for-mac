; benchmark generated from python API
(set-info :status unknown)
(declare-fun ecx () (_ BitVec 32))
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x3283 ((_ extract 15 0) ecx)))
 (let ((?x2130 ((_ extract 15 0) eax)))
 (let ((?x1043 (bvadd ?x2130 ?x3283)))
 (let ((?x356 ((_ extract 31 16) eax)))
 (let ((?x3250 (concat ?x356 ?x1043)))
 (and (distinct ?x3250 ?x3250) true)))))))
(check-sat)
