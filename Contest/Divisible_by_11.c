#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main()
{
    char arr[102];
    scanf("%s", &arr);
    int evenSum = 0;
    for (int i = strlen(arr)-1; i >= 0; i -= 2)
    {
        evenSum += (arr[i]-48);
    }
    int oddSum = 0;
    for (int i = strlen(arr)-2; i >= 0; i -= 2)
    {
        oddSum += (arr[i] - 48);
    }
    int difference = abs(evenSum - oddSum);
    if(difference % 11 == 0)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    } 
    return 0;
}