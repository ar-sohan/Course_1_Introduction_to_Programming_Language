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
    int x;
    scanf("%d", &x);
    
    int found = 0;
    int index = 0;

    for (int i = 0; i < n; i++)
    {
        if(arr[i] == x)
        {
            index = i;
            found = 1;
            break;
        }
    }

    if(found)
    {
        printf("%d", index);
    }
    else{
        printf("-1");
    }
    
    return 0;
}