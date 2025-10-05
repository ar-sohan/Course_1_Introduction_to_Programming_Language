#include <stdio.h>

int main()
{
    int n, tank;
    scanf("%d %d", &n, &tank);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    
    for (int i = 0; i < n; i++) {
        for (int j = i+1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    int count = 0;
    int i = 0;
    int j = n-1;
    while(i < j)
    {
        if(arr[i] + arr[j] <= tank)
        {
            count++;
            i++;
            j--;
        }
        else{
            j--;
        }
    }

    printf("%d", count);
    return 0;
}