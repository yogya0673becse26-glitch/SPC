#include <stdio.h>

#define COLLEGE "Chitkara University"          // symbolic constant

int globalVar = 100;                           // global variable

int main()
{
    int student_age = 18;                      // snake_case naming
    float percentage = 87.5;
    char grade = 'A';
    const float PI = 3.14159;                  // constant variable

    printf("College           : %s\n", COLLEGE);
    printf("Age               : %d\n", student_age);
    printf("Percentage        : %.2f\n", percentage);
    printf("Grade             : %c\n", grade);
    printf("PI                : %.5f\n", PI);

    printf("\nGlobal variable (before) : %d\n", globalVar);
    {
        int globalVar = 5;              // local variable hides the global one
        printf("Local variable (block)   : %d\n", globalVar);
    }
    printf("Global variable (after) : %d\n", globalVar);
    return 0;
}
