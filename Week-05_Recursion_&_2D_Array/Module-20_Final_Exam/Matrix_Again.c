#include <stdio.h>

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int arr[a][b];
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            scanf("%d", &arr[i][j]);
        }
        
    }
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            if( i == a-1)
            {
                printf("%d ", arr[i][j]);
            }
        }
        
    }
    printf("\n");
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < b; j++)
        {
            if( j == b-1)
            {
                printf("%d ", arr[i][j]);
            }
        }
        
    }
    

    return 0;
}