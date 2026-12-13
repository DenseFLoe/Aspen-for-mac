; benchmark generated from python API
(set-info :status unknown)
(assert
 (let ((?x155 ((_ extract 31 31) (_ bv4294967295 32))))
 (let ((?x126 (concat (concat (concat (concat (concat ?x155 ?x155) ?x155) ?x155) ?x155) ?x155)))
 (let ((?x131 (concat (concat (concat (concat (concat ?x126 ?x155) ?x155) ?x155) ?x155) ?x155)))
 (let ((?x136 (concat (concat (concat (concat (concat ?x131 ?x155) ?x155) ?x155) ?x155) ?x155)))
 (let ((?x141 (concat (concat (concat (concat (concat ?x136 ?x155) ?x155) ?x155) ?x155) ?x155)))
 (let ((?x146 (concat (concat (concat (concat (concat ?x141 ?x155) ?x155) ?x155) ?x155) ?x155)))
 (let ((?x151 (concat (concat (concat (concat (concat ?x146 ?x155) ?x155) ?x155) ?x155) ?x155)))
 (let ((?x119 ((_ extract 31 0) (bvsdiv (concat (_ bv4294967295 32) (_ bv2147483648 32)) (concat (concat ?x151 ?x155) (_ bv4294967295 32))))))
 (let (($x165 (and (distinct (_ bv0 32) (_ bv4294967295 32)) true)))
 (or (and $x165 (and (distinct ?x119 (_ bv0 32)) true)))))))))))))
(check-sat)
