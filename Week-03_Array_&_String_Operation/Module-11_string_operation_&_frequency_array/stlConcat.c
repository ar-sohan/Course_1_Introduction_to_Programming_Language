#include <stdio.h>

int main()
{
    char a[100];
    char b[100];
    scanf("%s %s", &a, &b);
    strcat(b, a);
    printf("%s %s", a, b);
    return 0;
}