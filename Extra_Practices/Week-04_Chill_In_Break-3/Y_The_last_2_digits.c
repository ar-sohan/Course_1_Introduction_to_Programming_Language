#include <stdio.h>

int main()
{
    long long int a, b, c, d;
    scanf("%lld %lld %lld %lld", &a, &b, &c, &d);
    long long int product = a * b * c * d;
    long long int output = product % 100;
    printf("%lld", output);
    return 0;
}