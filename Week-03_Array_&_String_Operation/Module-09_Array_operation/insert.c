#include <stdio.h>

int main()
{
    int a;
    scanf("%d", &a);
    int arr[a+1];
    for (int i = 0; i < a; i++)
    {
        scanf("%d", &arr[i]);
    }
    int b, c;
    scanf("%d %d", &b, &c);
    
    for (int i = a; i > b; i--)
    {
        arr[i] = arr[i-1];
    }

    arr[b] = c;

    for (int i = 0; i <= a; i++)
    {
        printf("%d ", arr[i]);
    }
    
    
    return 0;
}