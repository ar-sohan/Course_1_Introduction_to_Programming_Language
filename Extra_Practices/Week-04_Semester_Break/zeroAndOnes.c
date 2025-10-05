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
    int countZero = 0;
    int countOne = 0;

    for (int i = 0; i < n; i++)
    {
        if(arr[i] == 0)
        {
            countZero++;
        }
        else if(arr[i] == 1)
        {
            countOne++;
        }
    }
    printf("%d %d", countZero, countOne);
    
    return 0;
}