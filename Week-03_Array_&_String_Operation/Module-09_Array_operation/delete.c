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
    int b, c;
    scanf("%d %d", &b, &c);
    for (int i = b; i < a-1; i++)
    {
        arr[i] = arr[i+1];
    }
    a--;
    for (int i = 0; i < a; i++)
    {
        printf("%d ", arr[i]);
    }
    
    return 0;
}