#include <stdio.h>

int main()
{
    int x = 100;

    int *p = &x;
    int **q = &p;

    **q = 200;

    printf("%d %d %d", x, *p, **q);

    return 0;
}