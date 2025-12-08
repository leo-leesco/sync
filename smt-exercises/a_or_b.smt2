

(declare-fun a () Bool) ; uninterpreted function with zero arguments
(declare-const b Bool)  ; similar effect, easier to read

(assert (or a b))
(assert (= a false))

(echo "Is (a or b) and (a = false) satisfiable?")
(check-sat)
(get-model)

