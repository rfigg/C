/* Challenge 15 - 2: Debug with preprocessor directives */
/* Starting code below has bugs, add debugging statements */
/* Add preprocessor debug setting if DEBUG is defined */

#include <stdlib.h>
#include <stdio.h>


int sum(int x, int y, int z) {
  char c = 2;
  int *a = malloc(sizeof(int));

#ifdef DEBUG
  fprintf(stderr, "x=%d\n", x);
  fprintf(stderr, "y=%d\n", y);
  fprintf(stderr, "z=%d\n", z);
  fprintf(stderr, "a=%ld\n", (long)a);
#endif

  *a = 5;
  
#ifdef DEBUG
  fprintf(stderr, "*a=%d\n", *a);
#endif

  return (c + x + y + z + *a) / 3;
}

int main(int argc, char *argv[]) {
  int i, j, k;
  int result;

#ifdef DEBUG
  fprintf(stderr, "Number of parameters = %d\n", argc);
#endif

  if (argc == 1) {
     printf("Please specify three numbers as parameters.\n");
     exit(1);
  }

  i = atoi(argv[1]);

#ifdef DEBUG
  fprintf(stderr, "i=%d\n", i);
#endif

  j = atoi(argv[2]);

#ifdef DEBUG
  fprintf(stderr, "j=%d\n", j);
#endif

  k = atoi(argv[3]);

#ifdef DEBUG
  fprintf(stderr, "k=%d\n", k);
#endif

  result = sum(i,j,12) + sum(j,k,19) + sum(i,k,13);

  printf("%d\n", result);

  return 0;
}

/* Results - used for challenges 2 and 3
cool macro for optional... replace fprintf with
#define DEBUG(fmt, ...) fprintf(stderr, fmt, __VA_ARGS__)
Fixed the sum function as per course solution, I think it introduces a memory leak :)
Nothing to see for 3 and skipped 4
*/
