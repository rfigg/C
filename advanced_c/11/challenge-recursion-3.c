/* Challenge - section 11 - recursion 3
Reverse a string using recursion
Suggests static, char pointer, pointer arithmetic and array to index
*/

#include <stdio.h>
#include <stdlib.h>

#define MAXSIZE 255

char result[MAXSIZE];

char * reverse(char *s) {
    // algorithm idea
    // call reverse on rest of string (char + 1)
    // add current char to end of reversed string
    
    static int i = 0;       // static counter for result index

    if (*s != '\0') {       // until we reach the end
        reverse(s + 1);     // call on rest of string
        //printf("%d %s\n", i, s);    // temp test output
        result[i] = *s;     // add char to result
        //printf("%s\n", result);
        i++;                // increment result char 
    } else {
        i = 0;              // start result at index 0
    }

    // works, but not sure why without null char at end
    return result;
}

int main(void) {
    //char s[MAXSIZE] = "studytonight";
    char *s = NULL;

    s = malloc(MAXSIZE * sizeof(s));
    if (s == NULL) {
        puts("Memory problems!");
        exit(0);
    }

    scanf("%s", s);

    printf("Original: %s\n", s);
    printf("Reversed: %s\n", reverse(s));

    free(s);

    return 0;
}

