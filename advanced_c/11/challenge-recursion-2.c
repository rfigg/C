/* Challenge - section 11 - recurson 2
Find the greatest common denominator of 2 numbers using recursion
Researched Euclid's algorithm:
Replace larger value with larger mod smaller
Repeat until you get 0, return previous value
*/

#include <stdio.h>

int geeCeeDee(int a, int b) {
    // make a the larger of the two
    if (b > a) {
        int t = a;
        a = b;
        b = t;
    }
    
    // if smaller is zero, return larger as GCD
    // else call again with larger mod smaller and smaller
    if (b == 0)
        return a;
    else
        return geeCeeDee(b, a % b);     // order optimized to avoid above if next time
}

int main(void) {
    printf("Greatest common divisor of %d and %d: %d\n", 10, 50, geeCeeDee(10, 50));
    printf("Greatest common divisor of %d and %d: %d\n", 50, 10, geeCeeDee(50, 10));
    printf("Greatest common divisor of %d and %d: %d\n", 48, 18, geeCeeDee(48, 18));
    printf("Greatest common divisor of %d and %d: %d\n", 18, 48, geeCeeDee(18, 48));

    return 0;
}

