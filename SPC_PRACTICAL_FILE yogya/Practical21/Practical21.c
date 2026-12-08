#include <stdio.h>

int count = 10;                       // global variable (extern linkage)

void counter()
{
    auto int a = 0;             // auto: re-initialised on every call
    static int s = 0;           // static: retains its value between calls
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    extern int count;                 // refers to the global variable
    register int i;                   // hint to store in CPU register

    printf("Extern variable count = %d\n\n", count);

    for (i = 1; i <= 3; i++) {
        printf("Call %d -> ", i);
        counter();
    }

    printf("\nregister variable i = %d\n", i);
    return 0;
}
