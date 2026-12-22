#include <stdio.h>

int sumNatural(int n)
{
    if (n == 0)
    {
        return 0;
    }

    return n + sumNatural(n - 1);
}

int main()
{
    int N;

    scanf("%d", &N);

    printf("Sum = %d", sumNatural(N));

    return 0;
}