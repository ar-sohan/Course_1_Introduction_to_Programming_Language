#include <stdio.h>

int main()
{
    char s[101];
    // scanf("%s", &s);
    fgets(s, 101, stdin);
    int count = strlen(s);
    printf("%d", count);
    return 0;
}