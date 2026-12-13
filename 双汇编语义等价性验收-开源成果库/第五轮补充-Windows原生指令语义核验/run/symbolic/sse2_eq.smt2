; benchmark generated from python API
(set-info :status unknown)
(assert
 (let ((?x54 (fp.to_ieee_bv (fp.add roundNearestTiesToEven ((_ to_fp 8 24) (_ bv1065353216 32)) ((_ to_fp 8 24) (_ bv864026624 32))))))
 (or (and true (= ?x54 (_ bv1065353217 32))))))
(check-sat)
