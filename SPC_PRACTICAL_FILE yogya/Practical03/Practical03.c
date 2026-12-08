#include <stdio.h>

#define PI 3.14159            // symbolic constant
#define MAX 100               // symbolic constant
#define SQUARE(x) ((x) * (x)) // macro with argument

int main()
{
    float r = 5.0;
    float area;

    area = PI * SQUARE(r);        /* area = PI * r * r */

    printf("Value of PI          : %.5f\n", PI);
    printf("Value of MAX         : %d\n", MAX);
    printf("Radius               : %.2f\n", r);
    printf("Area of circle       : %.2f\n", area);

    // printf("This line is commented, so it will not be executed.\n");
    /* printf("This line is also ignored by the compiler.\n"); */

    return 0;
}
