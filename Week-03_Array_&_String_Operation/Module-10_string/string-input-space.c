#include <stdio.h>

int main()
{
    char s[50];
    // type - 01
    // scanf("%s", &s);
    // printf("%s", s);

    // type - 02
    // gets(s);
    // printf("%s", s);

    // type - 03
    fgets(s, 51, stdin);
    printf("%s", s);
    return 0;
}