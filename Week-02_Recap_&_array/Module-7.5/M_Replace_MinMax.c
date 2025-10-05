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

    int lowest = arr[0];
    int minIdx = 0;

    int highest = arr[0];
    int maxIdx = 0;

    for (int i = 0; i < n; i++)
    {
        if(lowest > arr[i]){
            lowest = arr[i];
            minIdx = i;
        }
        if(highest < arr[i]){
            highest = arr[i];
            maxIdx = i;
        }
    }
    arr[minIdx] = highest;
    arr[maxIdx] = lowest;
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}