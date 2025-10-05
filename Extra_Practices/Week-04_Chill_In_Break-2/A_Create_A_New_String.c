#include <stdio.h>

int main()
{
    char s1[1000];
    char s2[1000];
    scanf("%s %s", s1, s2);
    int lengthS1 = strlen(s1);
    int lengthS2 = strlen(s2);
    printf("%d %d\n", lengthS1, lengthS2);
    printf("%s %s", s1, s2);
    return 0;
}