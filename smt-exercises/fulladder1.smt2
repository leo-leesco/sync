
; node full_add(a, b, c : bool) returns (s, co : bool);
; let
;   s = (a <> b) <> c;
;   co = ((a and b) or (b and c)) or (a and c);
; tel;

(define-fun full_add ( (a Bool) (b Bool) (c Bool) (s Bool) (co Bool) ) Bool
			(
			 let ((x (xor a b))
				   (y (not b)) )
				  (and (= s x)
					   (= co false))
				  ))

(assert (full_add true true true true false))
(check-sat)

; node half_add(a, b : bool) returns (s, co : bool);
; let
;   s = a <> b;
;   co = a and b;
; tel;

; node full_add_h(a, b, c : bool) returns (s, co : bool);
; var s1, c1, c2 : bool;
; let
;   (s1, c1) = half_add(a,b);
;   (s, c2) = half_add(c, s1);
;   co = c1 or c2;
; tel;

; node equivalence(a, b, c : bool) returns (ok : bool);
; var s1, s2, co1, co2 : bool;
; let
;   (s1, co1) = full_add_h(a, b, c);
;   (s2, co2) = full_add(a, b, c);
;   ok = (s1 = s2) and (co1 = co2);
; tel;

