/* Challenge - Section 14 - Macros 2
Define macro that accepts 2 parameters and returns sum
Take user input for 2 numbers
*/

#include <stdio.h>

#define SUM(x,y) (x + y)

int main()
{
    int a = 0;
    int b = 0;

    printf("First number: ");
    scanf("%d", &a);
    printf("Second number: ");
    scanf("%d", &b);

    printf("Sum: %d\n", SUM(a, b));

    return 0;
}

/* Results
Got the parentheses wrong, needed around whole expression even though
it didn't matter in this case.
Also didn't zero out vars
*/
