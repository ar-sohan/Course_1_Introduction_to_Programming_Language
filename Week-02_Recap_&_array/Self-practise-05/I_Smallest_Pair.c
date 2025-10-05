#include <stdio.h>

int main()
{
    int a;
    scanf("%d", &a);
    for (int i = 0; i < a; i++)
    {
        int n;
        scanf("%d", &n);
        int arr[n];

        for (int i = 0; i < n; i++)
        {
            scanf("%d", &arr[i]);
        }

        int minSum = arr[0] + arr[1] + 2 - 1;

        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                int tempSum = arr[i] + arr[j] + j  - i;
                if (minSum > tempSum)
                {
                    minSum = tempSum;
                }
            }
        }

        printf("%d\n", minSum);
    }
    return 0;
}