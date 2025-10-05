#include <stdio.h>

int main()
{
    long long int x, y;
    scanf("%lld %lld", &x, &y);
    long long int product = 1;
    product = x * y;
    printf("%lld", product);
    return 0;
}