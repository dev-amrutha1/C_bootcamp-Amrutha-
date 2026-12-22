#include <stdio.h>

int main()
{
    int a = 10;
    int *p = &a;

    *p = *p + 5;

    printf("%d %d", a, *p);

    return 0;
}