/* Challenge - Section 14 - Macros 2
Define macro that accepts 2 parameters and returns sum
Take user input for 2 numbers
*/

#include <stdio.h>

#define SUM(x,y) (x) + (y)

int main()
{
    int a, b;

    printf("First number: ");
    scanf("%d", &a);
    printf("Second number: ");
    scanf("%d", &b);

    printf("Sum: %d\n", SUM(a, b));

    return 0;
}
