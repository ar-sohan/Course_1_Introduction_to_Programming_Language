#include <stdio.h>
#include <string.h>

int main()
{
    char s[101];
    scanf("%s", &s);
    char s2[101];
    strcpy(s2, s);
    int lastIdx = strlen(s)-1;
    s2[0] = s[lastIdx];
    s2[lastIdx] = s[0];
    int compare = strcmp(s, s2);
    if(compare == 0)
    {
        printf("Yes");
    }
    else{
        printf("No");
    }
    return 0;
}