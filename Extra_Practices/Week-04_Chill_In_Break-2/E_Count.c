#include <stdio.h>

int main()
{
    char number[1000000];
    scanf("%s", number);
    int sum = 0;
    for (int i = 0; i < strlen(number); i++)
    {
        sum += number[i] - 48;
    }
    printf("%d", sum);
    return 0;
}