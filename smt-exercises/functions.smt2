
(declare-fun f (Bool Bool) Bool)
(assert (and (= (f false false) false)
             (= (f false true)  true)
             (= (f true  false) true)
             (= (f true  true)  false)))

(declare-const a Bool)
(declare-const b Bool)
(assert (not (= (f a b) (xor a b))))
(check-sat)

