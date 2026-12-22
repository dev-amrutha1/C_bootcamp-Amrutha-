#include <stdio.h>

int main()
{
    int n, arr[100];
    int x, count = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &x);

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == x)
        {
            count++;
        }
    }

    printf("%d appears %d times", x, count);

    return 0;
}
