/* Challenge - 12 - unions
Show how you can't assign and use more than one member at a time.
Did optional parts except union inside a structure
*/

#include <stdio.h>

union student {
    char letterGrade;
    int roundedGrade;
    float exactGrade;
} var1;

int main(void)
{
    union student *var2;
    union student var3 = {'A'};
    var2 = &var3;
    
    printf("Union size: %zu bytes\n\n", sizeof(var1));

    var1.letterGrade = 'B';
    var1.roundedGrade = 88;
    var1.exactGrade = 87.75234;

    printf("Union 1 values:\n");
    printf("Letter grade: %c\n", var1.letterGrade);
    printf("Rounded grade: %d\n", var1.roundedGrade);
    printf("Exact grade: %f\n", var1.exactGrade);
    
    printf("\nUnion 2 values:\n");
    //var2->letterGrade = 'B';
    printf("Letter grade: %c\n", var2->letterGrade);
    (*var2).roundedGrade = 99;
    printf("Rounded grade: %d\n", var2->roundedGrade);
    var2->exactGrade = 98.8;
    printf("Exact grade: %f\n", (*var2).exactGrade);

    return 0;
}

/* Results:
All correct. He didn't demonstrate the optional challenges
*/
