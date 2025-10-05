#include <stdio.h>

int main()
{
    char s[7] = "phitron\0";
    // scanf("%s", &s);
    int count = 0;
    for (int i = 0; s[i] != '\0'; i++)
    {
        count += 1;
    }
    printf("%d", count);
    return 0;
}