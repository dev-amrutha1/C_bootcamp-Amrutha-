
#include <stdio.h>

int main() {
    int n, a, b;
    int x, y;
    int found = 0;

    scanf("%d", &n);

    int arr[n][2];

    for (int i = 0; i < n; i++) {
        scanf("%d %d", &arr[i][0], &arr[i][1]);
    }

    scanf("%d %d", &a, &b);

    for (int i = 0; i < n; i++) {
        x = arr[i][0];
        y = arr[i][1];

        if ((x == a && y == b) || (x == b && y == a)) {
            found = 1;
            break;
        }
    }

    if (found == 1) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }

    return 0;
}
