#include <stdio.h>

int isPrime(int n);

int main()
{
    int low, high, i;

    printf("Enter lower and upper limit: ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d are: ", low, high);
    for (i = low; i <= high; i++)
        if (isPrime(i))
            printf("%d ", i);
    printf("\n");
    return 0;
}

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}
