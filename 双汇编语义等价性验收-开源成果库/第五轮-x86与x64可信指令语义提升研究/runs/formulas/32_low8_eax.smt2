; benchmark generated from python API
(set-info :status unknown)
(declare-fun eax () (_ BitVec 32))
(declare-fun ecx () (_ BitVec 32))
(assert
 (let ((?x356 ((_ extract 31 16) eax)))
 (let ((?x340 (concat ?x356 (concat (bvadd ((_ extract 15 8) eax) ((_ extract 7 0) ecx)) ((_ extract 7 0) eax)))))
 (let ((?x3079 ((_ extract 7 0) eax)))
 (let ((?x925 (concat (concat ?x356 (bvadd ((_ extract 15 8) eax) ((_ extract 7 0) ecx))) ?x3079)))
 (and (distinct ?x925 ?x340) true))))))
(check-sat)
