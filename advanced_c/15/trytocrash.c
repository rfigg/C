/* Test core dump stuff */

#include <stdio.h>
#include <stdlib.h>

long long stack_over(long long);

int main()
{
    // trying to assign to read only, got bus error but no core file
//    char *str = "Hello";
//    *(str + 1) = 'i';

    // trying to assign to freed memory. Seemed to run fine?
    int *p = malloc(8);
    *p = 100;
    free(p);
    *p = 50;

    // try array out of bounds. It still made it to "Done" but then gave zsh:abort
    int arr[2];
    arr[2] = 10;

    // try to store in invalid memory "2". Gave segmentation fault but still no dump file
    int n = 2;
    //scanf("%d", n);
    
    // overflow stack with inifinite recursion. Segmentation fault.
    long long looong = stack_over(69LL);

    printf("Done!\n");
    return 0;
}

long long stack_over(long long l)
{
    stack_over(l);
    return l;
}

/* Eventually found out macos needs this to see core dumps:
1. the ulimit thing in the course: ulimit -c unlimited
2. permissions on /cores directory chmod 1777
3. codesigning the binary. not dealing with this at this time
*/
