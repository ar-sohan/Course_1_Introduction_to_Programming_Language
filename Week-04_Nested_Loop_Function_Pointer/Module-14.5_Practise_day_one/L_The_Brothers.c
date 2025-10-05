#include <stdio.h>

int main()
{
    char c1[1000];
    char c2[1000];
    char d1[1000];
    char d2[1000];
    scanf("%s %s", c1, c2);
    scanf("%s %s", d1, d2);
    int check = strcmp(c2, d2);
    if (check == 0)
    {
        printf("ARE Brothers");
    }
    else{
        printf("NOT");
    }
    
    return 0;
}