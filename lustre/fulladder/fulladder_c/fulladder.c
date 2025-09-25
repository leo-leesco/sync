/* --- Generated the 23/9/2025 at 11:30 --- */
/* --- heptagon compiler, version 1.05.00 (compiled tue. sep. 23 9:16:48 CET 2025) --- */
/* --- Command line: /Users/leo.leesco/.opam/default/bin/heptc -s equivalence -hepts -target c fulladder.lus --- */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "fulladder.h"

void Fulladder__full_add_step(int a, int b, int c,
                              Fulladder__full_add_out* _out) {
  
  int v_6;
  int v_5;
  int v_4;
  int v_3;
  int v_2;
  int v_1;
  int v;
  v_6 = (a&&c);
  v_4 = (b&&c);
  v_3 = (a&&b);
  v_5 = (v_3||v_4);
  _out->co = (v_5||v_6);
  v = (a==b);
  v_1 = !(v);
  v_2 = (c==v_1);
  _out->s = !(v_2);;
}

void Fulladder__half_add_step(int a, int b, Fulladder__half_add_out* _out) {
  
  int v;
  _out->co = (a&&b);
  v = (a==b);
  _out->s = !(v);;
}

void Fulladder__full_add_h_step(int a, int b, int c,
                                Fulladder__full_add_h_out* _out) {
  Fulladder__half_add_out Fulladder__half_add_out_st;
  
  int s1;
  int c1;
  int c2;
  Fulladder__half_add_step(a, b, &Fulladder__half_add_out_st);
  s1 = Fulladder__half_add_out_st.s;
  c1 = Fulladder__half_add_out_st.co;
  Fulladder__half_add_step(c, s1, &Fulladder__half_add_out_st);
  _out->s = Fulladder__half_add_out_st.s;
  c2 = Fulladder__half_add_out_st.co;
  _out->co = (c1||c2);;
}

void Fulladder__equivalence_step(int a, int b, int c,
                                 Fulladder__equivalence_out* _out) {
  Fulladder__full_add_out Fulladder__full_add_out_st;
  Fulladder__full_add_h_out Fulladder__full_add_h_out_st;
  
  int v_7;
  int v;
  int s1;
  int s2;
  int co1;
  int co2;
  Fulladder__full_add_h_step(a, b, c, &Fulladder__full_add_h_out_st);
  s2 = Fulladder__full_add_h_out_st.s;
  co2 = Fulladder__full_add_h_out_st.co;
  Fulladder__full_add_step(a, b, c, &Fulladder__full_add_out_st);
  s1 = Fulladder__full_add_out_st.s;
  co1 = Fulladder__full_add_out_st.co;
  v_7 = (co1==co2);
  v = (s1==s2);
  _out->ok = (v&&v_7);;
}

