#include <stdio.h>

int main()
{
    char f1[100];
    char l1[100];
    char f2[100];
    char l2[100];
    scanf("%s %s", &f1, &l1);
    scanf("%s %s", &f2, &l2);
    if(l1 == l2)
    {
        printf("ARE Brothers");
    }
    else{
        printf("NOT");
    }
    return 0;
}