/* Challenge - Section 14 - Macros 3
Find square and cube of number with macros
*/

#include <stdio.h>

#define SQUARE(x) (x) * (x)
#define CUBE(x) (x) * (x) * (x)

int main()
{
    int a;

    printf("Enter a number to square and cube: ");
    scanf("%d", &a);

    printf("SQUARE(%d) = %d\n", a, SQUARE(a));
    printf("CUBE(%d) = %d\n", a, CUBE(a));

    return 0;
}
    
