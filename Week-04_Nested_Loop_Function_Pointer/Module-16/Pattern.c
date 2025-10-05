#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for (int k = n-1; k > i; k--)
        {
            printf(" ");
        }
        
        for (int j = 0; j <= 2 * i ; j++)
        {
            if(i % 2 == 0)
            {
                printf("#");
            }
            else{
                printf("-");
            }
        }
        printf("\n");
    }
    for (int i = n-1; i > 0; i--)
    {
        for (int k = i; k <= n-1; k++)
        {
            printf(" ");
        }
        
        for (int j = (2 * i) - 1; j > 0; j--)
        {
            if(i % 2 == 1)
            {
                printf("#");
            }
            else{
                printf("-");
            }
        }
        printf("\n");
    }
    return 0;
}