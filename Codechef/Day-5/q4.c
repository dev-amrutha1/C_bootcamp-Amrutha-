#include <stdio.h>

int main() {
    int T, N;

    scanf("%d", &T);

    while (T--) {

        scanf("%d", &N);

        int A[N];
        int sum = 0;
        int min = 10001;

        for (int i = 0; i < N; i++) {

            scanf("%d", &A[i]);

            sum = sum + A[i];

            if (A[i] < min) {
                min = A[i];
            }
        }

        int result = sum - min;

        printf("%d\n", result);
    }

    return 0;
}




