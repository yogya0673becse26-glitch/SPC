#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type Casting ---\n");
    int i = 65;
    float f = 7.89f;
    char ch = 'A';

    printf("int to float : (float)%d = %.2f\n", i, (float)i);
    printf("int to char   : (char)%d = %c\n", i, (char)i);
    printf("float to int : (int)%.2f = %d\n", f, (int)f);
    printf("char to int   : (int)'%c' = %d\n", ch, (int)ch);
    printf("char to float : (float)'%c' = %.2f\n", ch, (float)ch);
    printf("7 / 2 = %d, (float)7 / 2 = %.2f\n", 7 / 2, (float)7 / 2);
    return 0;
}
