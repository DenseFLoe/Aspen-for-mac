; benchmark generated from python API
(set-info :status unknown)
(declare-fun rcx () (_ BitVec 64))
(declare-fun rax () (_ BitVec 64))
(assert
 (let ((?x935 ((_ extract 15 0) rcx)))
 (let ((?x158 ((_ extract 15 0) rax)))
 (let ((?x566 (bvadd ?x158 ?x935)))
 (let ((?x1411 ((_ extract 63 16) rax)))
 (let ((?x670 (concat ?x1411 ?x566)))
 (and (distinct ?x670 ?x670) true)))))))
(check-sat)
