#include <stdio.h>

int main()
{
    int arr[] = {10, 20, 30, 40, 50};

    int *p = arr + 1;

    printf("%d %d", *p, *(p + 2));

    return 0;
}
