#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
   
    if(n>0)
    {
        for (int i = 1; i <= n; i++)
        {
            printf("%d ", i);
        }
        
    }

    if(n<=0){
        int m = -n;
        for (int j = m; j>=0 ; j--)
        {
            if( j == 0){
                printf("0");
                break;
            }
            printf("-%d ", j);
        }
    }
    return 0;
}