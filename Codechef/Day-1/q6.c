#include <stdio.h>

int main() {
    int T;
    int H;
    int TS;
    float C;

    scanf("%d", &T);

    while(T > 0)
    {
        scanf("%d %f %d", &H, &C, &TS);

        if(H > 50 && C < 0.7 && TS > 5600)
        {
            printf("10\n");
        }
        else if(H > 50 && C < 0.7)
        {
            printf("9\n");
        }
        else if(C < 0.7 && TS > 5600)
        {
            printf("8\n");
        }
        else if(H > 50 && TS > 5600)
        {
            printf("7\n");
        }
        else if((H > 50) + (C < 0.7) + (TS > 5600) == 1)
        {
            printf("6\n");
        }
        else
        {
            printf("5\n");
        }

        T--;
    }

    return 0;
}