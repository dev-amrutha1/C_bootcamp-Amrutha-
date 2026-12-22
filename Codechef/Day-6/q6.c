
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        long long N;
        scanf("%lld", &N);

        int height = 0;
        long long coins = 0;

        while (coins + height + 1 <= N) {
            height++;
            coins = coins + height;
        }

        printf("%d\n", height);
    }

    return 0;
}
