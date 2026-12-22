
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int N;
        scanf("%d", &N);

        int arr[N];

        for (int i = 0; i < N; i++) {
            scanf("%d", &arr[i]);
        }

        int K;
        scanf("%d", &K);

        int johnny = arr[K - 1];
        int count = 0;

        for (int i = 0; i < N; i++) {
            if (arr[i] < johnny) {
                count++;
            }
        }

        printf("%d\n", count + 1);
    }

    return 0;
}
