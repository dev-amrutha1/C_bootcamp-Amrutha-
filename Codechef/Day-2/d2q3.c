
#include <stdio.h>

int main() {
    int T, N;

    scanf("%d", &T);

    while (T--) {
        scanf("%d", &N);

        int reverse = 0;

        while (N > 0) {
            int digit = N % 10;
            reverse = reverse * 10 + digit;
            N = N / 10;
        }

        printf("%d\n", reverse);
    }

    return 0;
}
