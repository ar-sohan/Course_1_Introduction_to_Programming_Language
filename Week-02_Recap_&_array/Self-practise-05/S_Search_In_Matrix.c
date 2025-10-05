#include <stdio.h>

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);
    int arr[n][m];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &arr[i][j]);
        }
        
    }
    int x;
    scanf("%d", &x);
    int check = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if(arr[i][j] == x)
            {
                check = 1;
                break;
            }
        }
        
    }
    
    if(check == 1){
        printf("will not take number");
    }
    else{
        printf("will take number");
    }
    return 0;
} 