#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, p;
    long sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp /= 10)
        count++;                       // count digits

    for (temp = num; temp != 0; temp /= 10) {
        digit = temp % 10;
        long power = 1;
        for (p = 1; p <= count; p++)
            power *= digit;
        sum += power;
    }

    if (sum == num)
         printf("%d is an Armstrong number.\n", num);
    else
         printf("%d is not an Armstrong number.\n", num);
    return 0;
}
