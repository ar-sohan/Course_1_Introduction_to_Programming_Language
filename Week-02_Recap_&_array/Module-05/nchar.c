#include <stdio.h>

int main()
{
    char a;
    scanf("%c", &a);
    int b = a;
    if(b > 96)
    {
        b -= 32;
    }
    else{
        b += 32;
    }
    printf("%c", b);
    return 0;
}