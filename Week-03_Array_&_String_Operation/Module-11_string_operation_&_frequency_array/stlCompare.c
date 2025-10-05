#include <stdio.h>
#include <stdbool.h>

int main()
{
    char a[100];
    char b[100];
    scanf("%s %s", &a, &b);
    int val = strcmp (a, b);
    
    if(val == 0)
    {
        printf("Equal");
    }
    else if(val < 0)
    {
        printf("A is Smaller");
    }
    else{
        printf("B is Smaller");
    }
    return 0;
}