; benchmark generated from python API
(set-info :status unknown)
(declare-fun rax () (_ BitVec 64))
(declare-fun rcx () (_ BitVec 64))
(assert
 (let ((?x1411 ((_ extract 63 16) rax)))
 (let ((?x1035 (concat ?x1411 (concat (bvadd ((_ extract 15 8) rax) ((_ extract 7 0) rcx)) ((_ extract 7 0) rax)))))
 (let ((?x934 ((_ extract 7 0) rax)))
 (let ((?x771 (concat (concat ?x1411 (bvadd ((_ extract 15 8) rax) ((_ extract 7 0) rcx))) ?x934)))
 (and (distinct ?x771 ?x1035) true))))))
(check-sat)
