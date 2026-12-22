#include <stdio.h>

int fib(int n)
{
    if (n == 0)
    {
        return 0;
    }

    if (n == 1)
    {
        return 1;
    }

    return fib(n - 1) + fib(n - 2);
}

int main()
{
    int N;

    scanf("%d", &N);

    for (int i = 0; i < N; i++)
    {
        printf("%d", fib(i));

        if (i < N - 1)
        {
            printf(", ");
        }
    }

    return 0;
}