/* --- Generated the 23/9/2025 at 11:30 --- */
/* --- heptagon compiler, version 1.05.00 (compiled tue. sep. 23 9:16:48 CET 2025) --- */
/* --- Command line: /Users/leo.leesco/.opam/default/bin/heptc -s equivalence -hepts -target c fulladder.lus --- */

#ifndef FULLADDER_H
#define FULLADDER_H

#include "fulladder_types.h"
typedef struct Fulladder__full_add_out {
  int s;
  int co;
} Fulladder__full_add_out;

void Fulladder__full_add_step(int a, int b, int c,
                              Fulladder__full_add_out* _out);

typedef struct Fulladder__half_add_out {
  int s;
  int co;
} Fulladder__half_add_out;

void Fulladder__half_add_step(int a, int b, Fulladder__half_add_out* _out);

typedef struct Fulladder__full_add_h_out {
  int s;
  int co;
} Fulladder__full_add_h_out;

void Fulladder__full_add_h_step(int a, int b, int c,
                                Fulladder__full_add_h_out* _out);

typedef struct Fulladder__equivalence_out {
  int ok;
} Fulladder__equivalence_out;

void Fulladder__equivalence_step(int a, int b, int c,
                                 Fulladder__equivalence_out* _out);

#endif // FULLADDER_H
