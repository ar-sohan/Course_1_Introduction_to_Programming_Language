#include <stdio.h>

int main()
{
    char c[1000000];
    fgets(c, 1000000, stdin);
    for (int i = 0; i < strlen(c); i++)
    {
        if(c[i] == '\\')
        {
            break;
        }
        printf("%c", c[i]);
    }
    
    return 0;
}