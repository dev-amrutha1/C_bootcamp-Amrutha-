#include <stdio.h>

int main()
{
    int N, temp, digit;
    int count = 0;
    int sum = 0;
    int power;

    scanf("%d", &N);

    temp = N;

    int num = N;

    while (temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = N;

    while (temp > 0)
    {
        digit = temp % 10;

        power = 1;

        for (int i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;

        temp = temp / 10;
    }

    if (sum == num)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }

    return 0;
}