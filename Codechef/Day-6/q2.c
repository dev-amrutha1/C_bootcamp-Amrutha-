
#include <stdio.h>

int main() {
    char str[100];
    char ch;
    int found = 0;

    scanf("%s", str);
    scanf(" %c", &ch);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            printf("%d\n", i);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("-1\n");
    }

    return 0;
}

