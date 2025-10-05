#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int arr[n][n];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &arr[i][j]);
        }
        
    }

    int primDiagonal = 0;
    int secondaryDiagonal = 0;
    int total = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if(i == j){
                primDiagonal += arr[i][j];
            }
            if(i+j == n-1){
                secondaryDiagonal += arr[i][j];
            }
        }
        
    }

    total = primDiagonal - secondaryDiagonal;

    if(total < 0){
        total = -total;
    }
    
    printf("%d", total);
    return 0;
}