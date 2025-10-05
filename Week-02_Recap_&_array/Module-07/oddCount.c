#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];

    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    printf("Odd count: ");
    int odds = 0;
    for(int i=0; i<n; i++){
        if(arr[i] % 2 != 0)
        {
            odds++;
        }
    }
    printf("%d", odds);


    return 0;
}