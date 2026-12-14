/* Challenge - Section 14 - Macros 1
Output value of a bunch of standard macros
line, file, date, time, stdc
*/

#include <stdio.h>

int main()
{
    printf("Line number: %d\n", __LINE__);
    printf("File name: %s\n", __FILE__);
    printf("Compilation date: %s\n", __DATE__);
    printf("Compilation time: %s\n", __TIME__);
    printf("Standard C: %d\n", __STDC__);

    return 0;
}

/* Results
Check, all good
*/
