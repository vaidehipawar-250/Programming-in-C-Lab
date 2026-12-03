#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a < b)
        printf("%d < %d: True\n", a, b);
    else
        printf("%d < %d: False\n", a, b);

    if (a <= b)
        printf("%d <= %d: True\n", a, b);
    else
        printf("%d <= %d: False\n", a, b);

    if (a > b)
        printf("%d > %d: True\n", a, b);
    else
        printf("%d > %d: False\n", a, b);

    if (a >= b)
        printf("%d >= %d: True\n", a, b);
    else
        printf("%d >= %d: False\n", a, b);

    if (a == b)
        printf("%d == %d: True\n", a, b);
    else
        printf("%d == %d: False\n", a, b);

    if (a != b)
        printf("%d != %d: True\n", a, b);
    else
        printf("%d != %d: False\n", a, b);

    return 0;
}
