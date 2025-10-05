#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    char arr[n];
    scanf("%s", &arr);

    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    sum = sum - (48 * n);
    if(sum % 3 == 0)
    {
        printf("YES");
    }
    else{
        printf("NO");
    }
    return 0;
}