#include <stdio.h>

void modify(int *x, int y)
{
    *x = *x + 10;
    y = y + 10;
}

int main()
{
    int a = 5, b = 5;

    modify(&a, b);

    printf("%d %d", a, b);

    return 0;
}
