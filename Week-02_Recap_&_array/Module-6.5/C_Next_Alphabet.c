#include <stdio.h>

int main()
{
    char c;
    scanf("%c", &c);
    if(c == 'z')
    {
        printf("a");
        return;
    }
    printf("%c", c+1);
    return 0;
}