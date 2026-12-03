/* Challenge - section 11 - recursion 3
Reverse a string using recursion
Suggests static, char pointer, pointer arithmetic and array to index
*/

#include <stdio.h>

#define MAXSIZE 255

char * reverse(char *s) {
    // algorithm idea
    // call reverse on rest of string (char + 1)
    // add current char to end of reversed string
    
    static int i = 0;       // static counter for result index
    static char result[MAXSIZE];

    if (*s) {       // until we reach the end
        reverse(s + 1);     // call on rest of string
        result[i++] = *s;     // add char to result and increment results char
    } 

    // works, but not sure why without null char at end
    return result;
}

int main(void) {
    char s[MAXSIZE];

    scanf("%s", s);

    printf("Original: %s\n", s);
    printf("Reversed: %s\n", reverse(s));

    return 0;
}

/* Results:
His is cleaner but the basic algorithm is the same.
He avoids global var with 2 statics
if condition doesn't need the != \0
icrements i within results assignment (using post increment)
Doesn't need malloc
Still not sure why you don't need to add null char at end of string
Also don't need i = 0 in else, that condition already exists with static initialization
*/
