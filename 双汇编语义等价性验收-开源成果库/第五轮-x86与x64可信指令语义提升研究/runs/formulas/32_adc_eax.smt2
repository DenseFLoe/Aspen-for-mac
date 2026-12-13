; benchmark generated from python API
(set-info :status unknown)
(declare-fun cf () (_ BitVec 1))
(declare-fun ecx () (_ BitVec 32))
(declare-fun eax () (_ BitVec 32))
(assert
 (let ((?x235 ((_ zero_extend 31) cf)))
 (let ((?x1837 (bvadd eax ecx)))
 (let ((?x1094 (bvadd ?x1837 ?x235)))
 (let ((?x260 (concat (_ bv0 31) cf)))
 (let ((?x2129 (bvadd ?x1837 ?x260)))
 (and (distinct ?x2129 ?x1094) true)))))))
(check-sat)
