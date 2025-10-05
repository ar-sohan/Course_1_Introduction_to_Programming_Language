#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int arr1[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
    }

    int n1;
    scanf("%d", &n1);
    int arr2[n1];
    for (int i = 0; i < n1; i++)
    {
        scanf("%d", &arr2[i]);
    }

    int mergedArray[n+n1];
    for (int i = 0; i < n; i++)
    {
        mergedArray[i] = arr1[i];
    }

    for (int j = n, k=0; j < n+n1, k<n1; j++, k++)
    {
        mergedArray[j] = arr2[k];
    }
    
    for (int i = 0; i < n+n1; i++)
    {
        printf("%d ", mergedArray[i]);
    }
    
    return 0;
}