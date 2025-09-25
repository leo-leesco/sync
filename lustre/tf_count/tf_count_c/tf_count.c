/* --- Generated the 23/9/2025 at 9:56 --- */
/* --- heptagon compiler, version 1.05.00 (compiled tue. sep. 23 9:16:48 CET 2025) --- */
/* --- Command line: /Users/leo.leesco/.opam/default/bin/heptc -target c -s tf_count tf_count.lus --- */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "tf_count.h"

void Tf_count__redge_reset(Tf_count__redge_mem* self) {
  self->v = true;
}

void Tf_count__redge_step(int b, Tf_count__redge_out* _out,
                          Tf_count__redge_mem* self) {
  
  int v_3;
  int v_2;
  v_2 = !(self->v_1);
  v_3 = (b&&v_2);
  if (self->v) {
    _out->edge = false;
  } else {
    _out->edge = v_3;
  };
  self->v_1 = b;
  self->v = false;;
}

void Tf_count__mod_count_reset(Tf_count__mod_count_mem* self) {
  self->py = -1;
}

void Tf_count__mod_count_step(int m, Tf_count__mod_count_out* _out,
                              Tf_count__mod_count_mem* self) {
  
  int v;
  v = (self->py+1);
  _out->y = (v%m);
  self->py = _out->y;;
}

void Tf_count__tf_count_reset(Tf_count__tf_count_mem* self) {
  Tf_count__mod_count_reset(&self->mod_count_1);
  Tf_count__mod_count_reset(&self->mod_count);
}

void Tf_count__tf_count_step(int x, Tf_count__tf_count_out* _out,
                             Tf_count__tf_count_mem* self) {
  Tf_count__mod_count_out Tf_count__mod_count_out_st;
  
  int v_4;
  int v;
  _out->xb = x;
  if (x) {
    Tf_count__mod_count_step(512, &Tf_count__mod_count_out_st,
                             &self->mod_count);
    v = Tf_count__mod_count_out_st.y;
    _out->c = v;
  } else {
    Tf_count__mod_count_step(512, &Tf_count__mod_count_out_st,
                             &self->mod_count_1);
    v_4 = Tf_count__mod_count_out_st.y;
    _out->c = v_4;
  };;
}

