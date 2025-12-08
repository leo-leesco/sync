(define-fun init ((x Int) (y Int)) Bool
			(and
			  (= x 1)
			  (= y 1)
			  ))

(define-fun trans ((x Int) (y Int) (nx Int) (ny Int)) Bool
			(and
			  (= nx (+ x 1))
			  (= ny (+ y x))
			  ))

(define-fun prop ((x Int) (y Int)) Bool
			(>= y 1))

(push)
(assert (not (forall ((x Int) (y Int))
					 (=> (init x y) (prop x y))
					 )))
(check-sat)
(pop)

; ou, sans quantification :
(declare-const x0 Int)
(declare-const y0 Int)

(push)
(assert (init x0 y0))
(assert (not (prop x0 y0)))
(check-sat)
(pop)

(push)
(assert (not (forall ((x Int) (y Int) (nx Int) (ny Int))
					 (=> (and
						   (prop x y) (trans x y nx ny))
						 (prop nx ny))
					 )))
(check-sat)
(pop)

; sans quantification :
(declare-const x1 Int)
(declare-const y1 Int)

(push)
(assert (prop x0 y0))
(assert (trans x0 y0 x1 y1))
(assert (not (prop x1 y1)))
(check-sat)
(get-model) ; on montre le contre-exemple trouvé
(pop)

; meilleur invariant

(define-fun prop2 ((x Int) (y Int)) Bool
			(and
			  (>= x 0)
			  (>= y 1)))

(push)
(assert (init x0 y0))
(assert (not (prop2 x0 y0)))
(check-sat)
(pop)

(push)
(assert (prop x0 y0))
(assert (trans x0 y0 x1 y1))
(assert (not (prop2 x1 y1)))
(check-sat)
(get-model)
(pop)
