/* Challenge - Section 14 - Macros 3
Find square and cube of number with macros
*/

#include <stdio.h>

#define SQUARE(x) (x * x)
#define CUBE(x) (x * x * x)

int main()
{
    int a = 0;

    printf("Enter a number to square and cube: ");
    scanf("%d", &a);

    printf("SQUARE(%d) = %d\n", a, SQUARE(a));
    printf("CUBE(%d) = %d\n", a, CUBE(a));

    return 0;
}

/* Results
Again got parentheses wrong... no precedence within expression
but should protect from around expression.
Didn't zero out int, I guess that's good to do with input?
*/
