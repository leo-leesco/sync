/* --- Generated the 23/9/2025 at 9:56 --- */
/* --- heptagon compiler, version 1.05.00 (compiled tue. sep. 23 9:16:48 CET 2025) --- */
/* --- Command line: /Users/leo.leesco/.opam/default/bin/heptc -target c -s tf_count tf_count.lus --- */

#ifndef TF_COUNT_H
#define TF_COUNT_H

#include "tf_count_types.h"
typedef struct Tf_count__redge_mem {
  int v_1;
  int v;
} Tf_count__redge_mem;

typedef struct Tf_count__redge_out {
  int edge;
} Tf_count__redge_out;

void Tf_count__redge_reset(Tf_count__redge_mem* self);

void Tf_count__redge_step(int b, Tf_count__redge_out* _out,
                          Tf_count__redge_mem* self);

typedef struct Tf_count__mod_count_mem {
  int py;
} Tf_count__mod_count_mem;

typedef struct Tf_count__mod_count_out {
  int y;
} Tf_count__mod_count_out;

void Tf_count__mod_count_reset(Tf_count__mod_count_mem* self);

void Tf_count__mod_count_step(int m, Tf_count__mod_count_out* _out,
                              Tf_count__mod_count_mem* self);

typedef struct Tf_count__tf_count_mem {
  Tf_count__mod_count_mem mod_count;
  Tf_count__mod_count_mem mod_count_1;
} Tf_count__tf_count_mem;

typedef struct Tf_count__tf_count_out {
  int xb;
  int c;
} Tf_count__tf_count_out;

void Tf_count__tf_count_reset(Tf_count__tf_count_mem* self);

void Tf_count__tf_count_step(int x, Tf_count__tf_count_out* _out,
                             Tf_count__tf_count_mem* self);

#endif // TF_COUNT_H
