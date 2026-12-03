#include <stdio.h>
#include <limits.h>

int main()
{
    short int a = 10;
    unsigned int b = 4000000000U;
    long int c = 123456789L;
    long long int d = 9876543210LL;
    float e = 3.14f;
    double f = 2.718281828;
    long double g = 1.41421356237L;
    char h = 'Z';

    printf("Size of char         : %zu byte(s)\n", sizeof(char));
    printf("Size of short int    : %zu byte(s)\n", sizeof(short int));
    printf("Size of int          : %zu byte(s)\n", sizeof(int));
    printf("Size of unsigned int : %zu byte(s)\n", sizeof(unsigned int));
    printf("Size of long int     : %zu byte(s)\n", sizeof(long int));
    printf("Size of long long    : %zu byte(s)\n", sizeof(long long int));
    printf("Size of float        : %zu byte(s)\n", sizeof(float));
    printf("Size of double       : %zu byte(s)\n", sizeof(double));
    printf("Size of long double : %zu byte(s)\n", sizeof(long double));

    printf("\nINT_MAX = %d, INT_MIN = %d\n", INT_MAX, INT_MIN);
    printf("a=%hd b=%u c=%ld d=%lld\n", a, b, c, d);
    printf("e=%.2f f=%.5f g=%.8Lf h=%c\n", e, f, g, h);

    int x = 17, y = 5;
    printf("\nArithmetic on x=%d, y=%d\n", x, y);
    printf("x + y = %d\n", x + y);
    printf("x - y = %d\n", x - y);
    printf("x * y = %d\n", x * y);
    printf("x / y = %d\n", x / y);
    printf("x %% y = %d\n", x % y);
    printf("x / y (float) = %.2f\n", (float)x / y);
    return 0;
}
