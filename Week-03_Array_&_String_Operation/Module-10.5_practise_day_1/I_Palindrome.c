#include <stdio.h>
#include <string.h>
int main()
{
    char s[1001];
    scanf("%s", s);
    int size = strlen(s);
    int check = 1;
    for (int i = 0, j=size-1; i < size, j>=0; i++, j--)
    {
        if(s[i] != s[j])
        {
            check = 0;
            break;
        }
    }

    if(check)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    
    return 0;
}