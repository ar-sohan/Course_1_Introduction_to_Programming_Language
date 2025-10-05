#include <stdio.h>

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int fre[m];
    for (int k = 1; k <= m; k++)
    {
        fre[k] = 0;
    }
    for (int j = 0; j < n; j++)
    {
        fre[arr[j]]++;
    }

    for (int k = 1; k <= m; k++)
    {
        printf("%d\n", fre[k]);
    }
    
    
    return 0;
}