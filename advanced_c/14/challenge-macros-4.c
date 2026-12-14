/* Challenge - Section 14 - Macros
Determine if char is upper or lowercase with macros
bonus: alphanumeric macro using alpha and digit macros
*/

#include <stdio.h>

#define IS_UPPER(c) (c >= 'A' && c <= 'Z')
#define IS_LOWER(c) (c >= 'a' && c <= 'z')
#define IS_ALPHA(c) (IS_UPPER(c) || IS_LOWER(c))
#define IS_DIGIT(c) (c >= '0' && c <= '9')
#define IS_ALPHANUMERIC(c) (IS_ALPHA(c) || IS_DIGIT(c))

int main()
{
    char ch = '\0';

    printf("Enter a character: ");
    scanf("%c", &ch);

    if (IS_UPPER(ch)) {
        printf("'%c' is uppercase.\n", ch);
    } else if (IS_LOWER(ch)) {
        printf("'%c' is lowercase.\n", ch);
    } else if (!IS_ALPHANUMERIC(ch)) {
        printf("'%c' isn't alphanumeric.\n", ch);
    } else if (IS_DIGIT(ch)) {
        printf("'%c' is a dang digit!\n", ch);
    }

    return 0;
}

/* Results:
Again went parentheses crazy.
Ternary unnecessary with comparisons returning 1 or 0.
Init input char to null char.
*/
