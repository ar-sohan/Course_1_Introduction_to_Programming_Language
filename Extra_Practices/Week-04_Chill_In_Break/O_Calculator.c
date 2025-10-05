#include <stdio.h>

int main()
{
    int a, b;
    char c;
    scanf("%d%c%d", &a, &c, &b);
    int result = 0;
    if(c == '+')
    {
        result = a + b;
    }
    else if(c == '-')
    {
        result = a - b;
    }
    else if(c == '*')
    {
        result = a * b;
    }
    else if(c == '/')
    {
        result = a / b;
    }
    printf("%d", result);
    return 0;
}