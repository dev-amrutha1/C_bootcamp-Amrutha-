
#include <stdio.h>

int main() {
    int n, k;
    scanf("%d %d", &n, &k);

    int arr[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int answer = arr[0];
    int minDiff = answer - k;

    if (minDiff < 0) {
        minDiff = -minDiff;
    }

    for (int i = 1; i < n; i++) {
        int diff = arr[i] - k;

        if (diff < 0) {
            diff = -diff;
        }

        if (diff < minDiff) {
            minDiff = diff;
            answer = arr[i];
        }
        else if (diff == minDiff && arr[i] < answer) {
            answer = arr[i];
        }
    }

    printf("%d\n", answer);

    return 0;
}
