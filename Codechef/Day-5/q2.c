
#include <stdio.h>

int main() {
    int T, X1, Y1, X2, Y2;

    scanf("%d", &T);

    while (T--) {

        scanf("%d %d %d %d", &X1, &Y1, &X2, &Y2);

        int xDiff = X1 - X2;
        int yDiff = Y1 - Y2;

        if (xDiff < 0) {
            xDiff = -xDiff;
        }

        if (yDiff < 0) {
            yDiff = -yDiff;
        }

        int result;

        if (xDiff > yDiff) {
            result = xDiff;
        } else {
            result = yDiff;
        }

        printf("%d\n", result);
    }

    return 0;
}
