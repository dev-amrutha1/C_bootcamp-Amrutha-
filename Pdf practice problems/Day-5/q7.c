#include <stdio.h>

void arrayStats(int *arr, int n, int *sum, float *avg)
{
    *sum = 0;

    for (int i = 0; i < n; i++)
    {
        *sum = *sum + *(arr + i);
    }

    *avg = (float)*sum / n;
}

int main()
{
    int arr[100], n;
    int sum;
    float avg;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    arrayStats(arr, n, &sum, &avg);

    printf("Sum = %d\n", sum);
    printf("Average = %.2f", avg);

    return 0;
}