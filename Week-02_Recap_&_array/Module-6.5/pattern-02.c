#include <stdio.h>

int main()
{
    int a;
    scanf("%d", &a);
    for(int i=0; i<5; i++)
    {
        for(int j=a-i; j>=1; j--)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}