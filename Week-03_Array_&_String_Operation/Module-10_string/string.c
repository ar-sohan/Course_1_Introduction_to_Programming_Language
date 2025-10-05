#include <stdio.h>

int main()
{
    int c[11];

    for (int i = 0; i < 11; i++)
    {
        scanf("%c", &c[i]);
    }
    for (int i = 0; i < 11; i++)
    {
        printf("%c", c[i]);
    }
    
    return 0;
}