; benchmark generated from python API
(set-info :status unknown)
(assert
 (let ((?x32 ((_ fp.to_sbv 32) roundNearestTiesToEven ((_ to_fp 11 53) roundNearestTiesToEven ((_ to_fp 8 24) (_ bv2139095040 32))))))
 (or (and true (and (distinct ?x32 (_ bv2147483648 32)) true)))))
(check-sat)
