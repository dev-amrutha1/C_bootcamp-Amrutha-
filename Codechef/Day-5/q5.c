#include <stdio.h>

int findMaxStreak(int N) {
    
    int current = 0;
    int max = 0;
    int value;

    for (int i = 0; i < N; i++) {
        
        scanf("%d", &value);

        if (value > 0) {
            current++;
        }
        else {
            current = 0;
        }

        if (current > max) {
            max = current;
        }
    }

    return max;
}

int main() {
    
    int T, N;

    scanf("%d", &T);

    while (T--) {

        scanf("%d", &N);

        int maxOm = findMaxStreak(N);
        int maxAddy = findMaxStreak(N);

        if (maxOm > maxAddy) {
            printf("Om\n");
        }
        else if (maxAddy > maxOm) {
            printf("Addy\n");
        }
        else {
            printf("Draw\n");
        }
    }

    return 0;
}