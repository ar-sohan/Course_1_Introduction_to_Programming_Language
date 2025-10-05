#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];

    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    int iterator = 0;
    if(n%2 == 0){
        iterator = n-1;
    }
    else{
        iterator = n-2;
    }
    
    for(int i=iterator; i>0; i-=2){
        printf("%d ", arr[i]);
    }
    return 0;
}