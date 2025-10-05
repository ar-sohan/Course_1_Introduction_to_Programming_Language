#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    long long int fibonacci[50];
    fibonacci[1] = 0;
    fibonacci[2] = 1;
    for (int i = 3; i <= 50; i++)
    {
        fibonacci[i] = fibonacci[i-1] + fibonacci[i-2];
    }

    printf("%lld", fibonacci[n]);
    
    return 0;
}