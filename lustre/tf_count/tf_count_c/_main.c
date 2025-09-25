/* --- Generated the 23/9/2025 at 9:56 --- */
/* --- heptagon compiler, version 1.05.00 (compiled tue. sep. 23 9:16:48 CET 2025) --- */
/* --- Command line: /Users/leo.leesco/.opam/default/bin/heptc -target c -s tf_count tf_count.lus --- */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "_main.h"

Tf_count__tf_count_mem mem;
int main(int argc, char** argv) {
  int step_c;
  int step_max;
  int x;
  Tf_count__tf_count_out _res;
  step_c = 0;
  step_max = 0;
  if ((argc==2)) {
    step_max = atoi(argv[1]);
  };
  Tf_count__tf_count_reset(&mem);
  while ((!(step_max)||(step_c<step_max))) {
    step_c = (step_c+1);
    
    printf("x ? ");
    scanf("%d", &x);;
    Tf_count__tf_count_step(x, &_res, &mem);
    printf("=> ");
    printf("%d ", _res.xb);
    printf("=> ");
    printf("%d ", _res.c);
    puts("");
    fflush(stdout);
  };
  return 0;
}

