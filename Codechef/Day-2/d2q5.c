#include <stdio.h>

int main()
{
    int t, i;
    long long n, k;

    scanf("%d", &t);

    for(i = 1; i <= t; i++)
    {
        scanf("%lld %lld", &n, &k);

        if(k == 0)
        {
            printf("0 %lld\n", n);
        }
        else
        {
            printf("%lld %lld\n", n / k, n % k);
        }
    }

    return 0;
}