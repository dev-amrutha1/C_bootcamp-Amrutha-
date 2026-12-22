#include <stdio.h>

int myStrlen(const char *str)
{
    int count = 0;

    while (*str != '\0')
    {
        count++;

        str++;
    }

    return count;
}

int main()
{
    char str[100];

    scanf("%99s", str);

    printf("Length = %d", myStrlen(str));

    return 0;
}