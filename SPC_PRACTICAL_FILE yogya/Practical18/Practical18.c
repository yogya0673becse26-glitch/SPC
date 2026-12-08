#include <stdio.h>

int main()
{
    int i, n, sum = 0, a = 0, b = 1, next;

    /* (a) First 10 Fibonacci numbers */
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    /* (b) Sum of even numbers till N */
    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("    Sum of even numbers till %d = %d\n", n, sum);

    /* (c) break / continue / goto */
    printf("\n(c) Using continue (skip 5): ");
    for (i = 1; i <= 8; i++) {
        if (i == 5) continue;
        printf("%d ", i);
    }

    printf("\n    Using break (stop at 5): ");
    for (i = 1; i <= 8; i++) {
        if (i == 5) break;
        printf("%d ", i);
    }

    printf("\n     Using goto: ");
    i = 1;
loop:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto loop;
    }
    printf("\n");
    return 0;
}
