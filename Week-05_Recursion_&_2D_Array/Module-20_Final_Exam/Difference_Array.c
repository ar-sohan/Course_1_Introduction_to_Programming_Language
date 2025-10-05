#include <stdio.h>
#include <stdlib.h>

void differenceArray()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int copy[n];
    for (int i = 0; i < n; i++)
    {
        copy[i] = arr[i];
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (copy[i] > copy[j])
            {
                int temp = copy[j];
                copy[j] = copy[i];
                copy[i] = temp;
            }
        }
    }

    int c[n];
    for (int i = 0; i < n; i++)
    {
        c[i] = abs(arr[i] - copy[i]);
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d ", c[i]);;
    }
    printf("\n");
}

int main()
{
    int t;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        differenceArray();
    }
    return 0;
}