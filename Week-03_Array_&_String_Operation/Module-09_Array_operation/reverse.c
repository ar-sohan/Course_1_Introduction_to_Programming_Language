#include <stdio.h>

int main()
{
    int a;
    scanf("%d", &a);
    int arr[a];
    for (int i = 0; i < a; i++)
    {
        scanf("%d", &arr[i]);
    }

    int start = 0;
    int end = a-1;

    while(start<=end)
    {
        int temp = arr[end];
        arr[end] = arr[start];
        arr[start] = temp;

        start++;
        end--;
    }

    for (int i = 0; i < a; i++)
    {
        printf("%d ", arr[i]);
    }
    
    
    return 0;
}