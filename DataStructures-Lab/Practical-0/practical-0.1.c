#include <stdio.h>

void callByValue(int x)
{
    x = x + 10;
    printf("Call by value: %d\n", x);
}

void callByReference(int *x)
{
    *x = *x + 10;
    printf("Call by Reference: %d\n", *x);
}

int main()
{
    int a = 5, b = 5;
    callByValue(a);
    printf("Value of a: %d\n", a);
    callByReference(&b);
    printf("Value of b: %d\n", b);
    return 0;
}
