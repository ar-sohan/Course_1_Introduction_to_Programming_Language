#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int maxNum = arr[0];
    for (int i = 0; i < n; i++)
    {
        if(maxNum < arr[i])
        {
            maxNum = arr[i];
        }
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d ", maxNum- arr[i]);
    }
    
    
    return 0;
}