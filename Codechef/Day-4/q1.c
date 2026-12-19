#include <stdio.h>

int main() {
    int T, N, K;

    scanf("%d", &T);

    while (T--) {
        scanf("%d %d", &N, &K);

        int count = 0;

        for (int i = 0; i < N; i++) {
            int H;
            scanf("%d", &H);

            if (H > K) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}


