#include <stdio.h>

int main() {
    int n, k;
    int found = 0;

    scanf("%d %d", &n, &k);

    int arr[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        if (arr[i] == k) {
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