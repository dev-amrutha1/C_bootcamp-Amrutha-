
#include <stdio.h>

int main() {
    int T, N;

    scanf("%d", &T);

    while (T--) {
        scanf("%d", &N);

        int sum = 0;

        while (N > 0) {
            int digit = N % 10;
            sum = sum + digit;
            N = N / 10;
        }

        printf("%d\n", sum);
    }

    return 0;
}
