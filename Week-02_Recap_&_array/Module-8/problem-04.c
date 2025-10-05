#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];

    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
   
    int positiveSum = 0;
    int negativeSum = 0;

    for(int i=0; i<n; i++){
        if(arr[i] > 0){
            positiveSum += arr[i];
        }
        if(arr[i] < 0){
            negativeSum += arr[i];
        }
    }

    printf("%d %d", positiveSum , negativeSum);
    return 0;
}